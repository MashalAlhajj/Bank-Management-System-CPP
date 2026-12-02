#pragma once
#include<iostream>
#include<string>
#include"clsPerson.h";
#include"clsString.h";
#include"Global.h";
#include<fstream>
#include<vector>
using namespace std;

class clsBankClient:public clsPerson
{
private:

	struct sTransferLog;
	enum enMode{eEmptyMode=1,eUpdateMode=2,eAddClientMode=3};
	enMode _Mode;
	string _AccountNumber;
	string _Pincode;
	float _AccountBalance;
	bool _MarkDeleteClient = false;

	static clsBankClient _convertLineToObject(string word, string dem = "#//#") {

		vector<string>Vstring = clsString::Split(word, dem);

	
		
			return clsBankClient(enMode::eUpdateMode, 
				Vstring[0],
				Vstring[1],
				Vstring[2],
				Vstring[3],
				Vstring[4],
				Vstring[5],
				stof(Vstring[6]));
		}
	
	static string _ConvertObjectToLine(clsBankClient client,string dem="#//#") {

		string line = "";

		line += client.FirstName + dem;
		line += client.LastName + dem;
		line += client.Email + dem;
		line += client.Phone + dem;
		line += client.GetAccountNumber() + dem;
		line += client.Pincode + dem;
		line += to_string(client.GetAccountBalance());

		return line;
	}

	static vector<clsBankClient>_LoadDataFromFail() {


		vector<clsBankClient>Vstring;
		fstream myfail;
		myfail.open("Clients.txt", ios::in);

		if (myfail.is_open()) {

			string Line;
			while (getline(myfail, Line)) {

				clsBankClient client = _convertLineToObject(Line);
				Vstring.push_back(client);
			}
			myfail.close();

		}


		return Vstring;
	}


	static void _SaveDataToFail(vector<clsBankClient>Vstring) {

		fstream myfail;
		
		myfail.open("Clients.txt", ios::out);

		string Line;
		for (clsBankClient& C : Vstring) {

			if (C._MarkDeleteClient == false) {
				Line = _ConvertObjectToLine(C);


				myfail << Line << endl;
			}
		}
		myfail.close();

	}

	void _Save() {
	
		vector<clsBankClient>Vstring = _LoadDataFromFail();

		for (clsBankClient& c : Vstring) {

			if (c.GetAccountNumber() == GetAccountNumber()) {

				c = *this;
			}


		}

		_SaveDataToFail(Vstring);

	}
	static clsBankClient _GetObjectEmpty() {

		return clsBankClient(enMode::eEmptyMode, "", "", "", "", "", "", 0);
	}


	 void _Update() {

		 vector<clsBankClient>Vstring = _LoadDataFromFail();
     
		for (clsBankClient& c : Vstring) {

			if (c.GetAccountNumber() == GetAccountNumber()) {

				c = *this;
			}
			

		}

		_SaveDataToFail(Vstring);
		
	}

	 void _Add() {

		 _AddClientToFail(_ConvertObjectToLine(*this));

	 }

	 void _AddClientToFail(string line) {

		 fstream myfail;

		 myfail.open("Clients.txt", ios::app);

		 if (myfail.is_open()) {
			 myfail << line << endl;


			 myfail.close();
		 }
	 }

	  string _PerferLogTransfer(int amount,clsBankClient clientto) {

		 string line = "";
		 string dem = "#//#";

		 line += clsDate::GetSystemDateTimeToString() + dem;
		 line += _AccountNumber + dem;
		 line += clientto.GetAccountNumber() + dem;
		 line += to_string(amount) + dem;
		 line += to_string(AccountBalance) + dem;
		 line +=to_string( clientto.AccountBalance )+ dem;
		 line += currentUser.UserName;
		 return line;


	 }

	  void _RegisterLogTransfer(int amount, clsBankClient clientto) {


		  string line = _PerferLogTransfer(amount, clientto);
		  fstream myfaile;
		  myfaile.open("LogTransfer.txt", ios::out | ios::app);

		  if (myfaile.is_open()) {

			  myfaile << line << endl;
			  myfaile.close();
		  }
	  }


	static   sTransferLog _ConverToTransFerLoge(string Line, string dem = "#//#") {


		  vector<string>Vstring = clsString::Split(Line, dem);
		  sTransferLog Transfer;

		  Transfer.DateTime = Vstring[0];
		  Transfer.FAccoounNumber = Vstring[1];
		  Transfer.TAccoountNumber = Vstring[2];
		  Transfer.Amount = stoi(Vstring[3]);
		  Transfer.FAccountBalance = stof(Vstring[4]);
		  Transfer.TAccountBalance = stof(Vstring[5]);
		  Transfer.UserName = Vstring[6];

		  return Transfer;


	  }

public:


	struct sTransferLog {

		string DateTime;
		string FAccoounNumber;
		string TAccoountNumber;
		int Amount;
		float FAccountBalance;
		float TAccountBalance;
		string UserName;
	};

	clsBankClient(enMode Mode, string firstName, string lastName, string email, string phone, string accountNumber, string pincode, float accountBalance)
		:clsPerson(firstName, lastName, phone, email) {
		_Mode = Mode;
		_AccountNumber = accountNumber;
		_Pincode = pincode;
		_AccountBalance = accountBalance;
	}

	void SetPincode(string pin) {

		_Pincode = pin;
	}
	string GetPincode() {
		return _Pincode;
	}

	__declspec(property(get = GetPincode, put = SetPincode))string Pincode;

	string GetAccountNumber() {

		return _AccountNumber;
	}

	void SetAccountBalance(float Accountbalance) {

		_AccountBalance = Accountbalance;
	}

	float GetAccountBalance() {

		return _AccountBalance;
	}

	__declspec(property(get = GetAccountBalance, put = SetAccountBalance))float AccountBalance;

	  bool IsEmpty() {

		return (_Mode == enMode::eEmptyMode);
	}

	static clsBankClient Find(string AccountNumber) {

		fstream myfaile;
		
		myfaile.open("Clients.txt", ios::in);

		string Line;


		if (myfaile.is_open()) {


			while (getline(myfaile, Line)) {
				clsBankClient client =_convertLineToObject(Line);

				if (client.GetAccountNumber() == AccountNumber) {

					myfaile.close();
					return client;
			}
			}	
		}
		myfaile.close();

		return _GetObjectEmpty();

	}



	static clsBankClient Find(string AccountNumber,string Pincode) {

		fstream myfaile;
		vector<clsBankClient>Vstring;

		myfaile.open("Clients.txt", ios::in);

		string Line;


		if (myfaile.is_open()) {


			while (getline(myfaile, Line)) {
				clsBankClient client = _convertLineToObject(Line);

				if (client.GetAccountNumber() == AccountNumber&&client.Pincode==Pincode) {

					myfaile.close();
					return client;
				}
				Vstring.push_back(client);
			}
		}
		myfaile.close();

		return _GetObjectEmpty();

	}


	static bool IsclientExit(string AccountNumber) {

		clsBankClient client = Find(AccountNumber);

		return (!client.IsEmpty());
	}


	static clsBankClient GetAddClientObject(string AccountNumber) {


		return clsBankClient(enMode::eAddClientMode, "", "", "", "", AccountNumber, "", 0);
	 }


	enum eResultsSava{ItsNotSava=1,SavaSuccessfluy=2,TheAccountNumberisFound=3};

	eResultsSava Save() {


		switch (_Mode) {

		case enMode::eEmptyMode:
		{
			if (IsEmpty()) 
				return eResultsSava::ItsNotSava;
			}
		case enMode::eUpdateMode:
		{
			_Update();
			return eResultsSava::SavaSuccessfluy;
		}

		case enMode::eAddClientMode:
		{

			if (clsBankClient::IsclientExit(_AccountNumber)) {

				return eResultsSava::TheAccountNumberisFound;
			}
			else {
				_Add();
				_Mode = enMode::eUpdateMode;
				return eResultsSava::SavaSuccessfluy;
			}
		}
		}


	}


	bool Delete() {
		vector<clsBankClient>Vstring = _LoadDataFromFail();

		for (clsBankClient& c : Vstring) {

			if (c.GetAccountNumber()==GetAccountNumber()) {
				c._MarkDeleteClient = true;
				break;
			}


		}

		_SaveDataToFail(Vstring);
		*this = _GetObjectEmpty();
		return true;


	}


	static vector<clsBankClient>GetClientsList() {

		return _LoadDataFromFail();
	}

	static float GetTotalBalance() {

		vector<clsBankClient>Vclient = _LoadDataFromFail();

		float TotalBlance = 0;
		for (clsBankClient C : Vclient) {


			TotalBlance += C.AccountBalance;
		}

		return TotalBlance;
	}
	


	 void Deposit(int depoist) {
		 _AccountBalance += depoist;
		 _Save();
		

	}
	 bool WithDraw(int depoist) {

		 if (depoist > _AccountBalance) {

			 return false;
		 }
		 else
		 {
			 _AccountBalance -= depoist;
			 _Save();
			 return true;
		 }


	 }

	

	 bool Transfer(int Amout, clsBankClient& clientto) {

		 if (Amout > AccountBalance) {
			 return false;
		 }

		 WithDraw(Amout);
		 clientto.Deposit(Amout);
		 _RegisterLogTransfer(Amout,clientto);
		 return true;

	 }


	static vector<sTransferLog>GetTransferLoge() {


		 vector<sTransferLog>Vstring;
		 sTransferLog Transfer;
		 fstream myfaile;
		 myfaile.open("LogTransfer.txt", ios::in);

		 if (myfaile.is_open()) {


			 string line;
			 while (getline(myfaile, line)) {

				 Transfer = _ConverToTransFerLoge(line,"#//#");
				 Vstring.push_back(Transfer);
			 }

			 myfaile.close();
		 }

		 return Vstring;
	 }

};

