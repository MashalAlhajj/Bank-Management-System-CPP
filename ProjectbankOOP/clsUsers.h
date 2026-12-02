#pragma once
#include<iostream>
#include<string>
#include"clsPerson.h";
#include"clsString.h";
#include<fstream>
#include<vector>
#include"clsDate.h";
#include"clsUtily.h";
using namespace std;
class clsUsers:public clsPerson
{
private:

	struct sRegisterLoing;
	enum enMode{eEmptyMode=1,eAddUserMode=2,eUpdataUserMode=3};

	enMode _Mode;
	string _UserName;
	string _Password;
	int _Permissoin;
	bool _MarkedForDelete = false;



	
	

	static clsUsers _convertLineToObject(string line, string dem = "#//#") {

		vector<string>Vstring = clsString::Split(line, dem);

		return clsUsers(enMode::eUpdataUserMode,
			Vstring[0],
		clsUtilty::DecrtptText(	Vstring[1]),
			stoi(Vstring[2]),
			Vstring[3],
			Vstring[4],
			Vstring[5],
			Vstring[6]);

	}
	static string _convertObjectToLine(clsUsers user,string dem="#//#") {

		string Lien = "";
		Lien += user.UserName + dem;
		Lien +=clsUtilty::EncrpytText( user.Password)+ dem;
		Lien += to_string(user.Permission) + dem;
		Lien += user.FirstName + dem;
		Lien += user.LastName + dem;
		Lien += user.Email + dem;
		Lien += user.Phone;

		return Lien;





	}

	static vector< clsUsers>  _LoadDataFromFaile() {

		fstream myfaile;
		vector<clsUsers>Vstring;
		
		myfaile.open("Users.txt", ios::in);

		if (myfaile.is_open()) {

			string Line;
			while (getline(myfaile, Line)) {

				clsUsers User = _convertLineToObject(Line);
				Vstring.push_back(User);	
			}

		}
		myfaile.close();
		return Vstring;


	}
	static void _SavaDatainFaile(vector<clsUsers> Vstring) {


		fstream myfaile;
		myfaile.open("Users.txt", ios::out);

		if (myfaile.is_open()) {

			string lien;
			for (clsUsers& C : Vstring) {

				if (C._MarkedForDelete == false) {
					lien = _convertObjectToLine(C);
					myfaile << lien << endl;
				}
			}

			myfaile.close();
		}



	}
	static void _AddOneLienToFaile(clsUsers user) {


		fstream myfaile;
		myfaile.open("Users.txt", ios::app);

		if (myfaile.is_open()) {

			string lien;
			lien = _convertObjectToLine(user);
			myfaile << lien << endl;
			myfaile.close();
				
		}

	}

	static clsUsers _GetObjectEmpty() {

		return clsUsers(enMode::eEmptyMode, "", "", 0, "", "", "", "");
	}

	void _Update() {

		vector<clsUsers>Vstring = _LoadDataFromFaile();

		for (clsUsers& user : Vstring) {

			if (user.UserName == _UserName) {
				user = *this;
			}
		}

		_SavaDatainFaile(Vstring);
	}

	void _AddUser() {

		_AddOneLienToFaile(*this);
	}

	string _RegisterLinee(string dem = "#//#") {

		string line = "";
		line += clsDate::GetSystemDateTimeToString() + dem;
		line += UserName + dem;
		line += clsUtilty::EncrpytText(Password) + dem;
		line += to_string(Permission);
		return line;
	}

	static  sRegisterLoing _convertRegisterLogin(string line, string dem = "#//#") {

		vector<string>Vstring = clsString::Split(line, dem);
		sRegisterLoing RegisterLogin;

		RegisterLogin.DateTime = Vstring[0];
		RegisterLogin.UserName = Vstring[1];	
		RegisterLogin.Password =clsUtilty::DecrtptText( Vstring[2]);
		RegisterLogin.Permission = stoi(Vstring[3]);

		return RegisterLogin;

	}

public:

	enum enPeromissino{eAccessAll=-1,eshowList=1,eAddclient=2,edeletclinet=4,eupdadclient=8,
	                   efindcliet=16,etransaction=32,manageuser=64,RegisterLogin=128};

 	struct sRegisterLoing {

		string DateTime;
		string UserName;
		string Password;
		int Permission;

	};
  
	clsUsers(enMode Mode, string username, string password, int permissoin, string FirName, string LasName, string email, string phone)
		:clsPerson(FirName, LasName, phone, email) {

		_Mode = Mode;
		_UserName = username;
		_Password = password;
		_Permissoin = permissoin;

	}

	void SetUserName(string username) {
		_UserName = username;
	}

	string GetUserName() {

		return _UserName;
	}

	__declspec(property(get = GetUserName, put = SetUserName))string UserName;

	void SetPassword(string paassword) {
		_Password = paassword;
	}

	string GetPassword() {

		return _Password;
	}

	__declspec(property(get = GetPassword, put = SetPassword))string Password;

	void SetPermission(int  permission) {
		_Permissoin = permission;
	}

	int GetPermission() {

		return _Permissoin;
	}

	__declspec(property(get = GetPermission, put = SetPermission))int Permission;

	 bool IsEmpty() {

		return (_Mode == enMode::eEmptyMode);
	}


	 static clsUsers Find(string UserName) {

		 fstream myfaile;
		 
		 myfaile.open("Users.txt", ios::in);

		 string line;

		 if (myfaile.is_open()) {

			 while (getline(myfaile, line)) {
				 clsUsers user = _convertLineToObject(line);
				 if (user.UserName == UserName) {

					 myfaile.close();
					 return user;
				 }

			 }
			 myfaile.close();
			 return _GetObjectEmpty();
		 }



	 }
	 static clsUsers Find(string UserName, string paassword) {

		 fstream myfaile;
		 myfaile.open("Users.txt", ios::in);

		 if (myfaile.is_open()) {
			 string line;
			 while (getline(myfaile, line)) {

				 clsUsers user = _convertLineToObject(line);

				 if (user.UserName == UserName && user.Password == paassword) {

					 myfaile.close();
					 return user;
				 }
			 }
		 }
			 myfaile.close();
			 return _GetObjectEmpty();
	 }

	 static bool IsUserExit(string UserName) {

		 clsUsers user = Find(UserName);

		 return (!user.IsEmpty());
	 }

	 static clsUsers GetAddNewUserObject(string username) {

		 return  clsUsers(enMode::eAddUserMode, username, "", 0, "", "", "", "");
	 }

	 enum eResultSave{eFaildEmptyObject=1,eSuccessFulyOpration=2,eExitUserName=3};

	 eResultSave Save() {


		 switch (_Mode) {

		 case enMode::eEmptyMode:
		 {
			 return eResultSave::eFaildEmptyObject;
		 }
		 case enMode::eUpdataUserMode:
		 {
			 _Update();
			 return eResultSave::eSuccessFulyOpration;
		 }
		 case enMode::eAddUserMode:
		 {
			 if (clsUsers::IsUserExit(_UserName)) {

				 return eResultSave::eExitUserName;
			 }
			 else {
				 _AddUser();
				 _Mode = enMode::eUpdataUserMode;
				 return eResultSave::eSuccessFulyOpration;
			 }
		 }
		 }
	 }

	 bool DeleteUser() {


		 vector<clsUsers>Vstring = _LoadDataFromFaile();

		 for (clsUsers& user : Vstring) {

			 if (user.UserName == _UserName) {
				 
				 user._MarkedForDelete = true;
				 break;
			 }
		 }

		 _SavaDatainFaile(Vstring);
		 *this = _GetObjectEmpty();
		 return true;
	 }

	 static vector<clsUsers>GetListUser() {

		 return _LoadDataFromFaile();
	 }


	  bool CheckAccessPermission(enPeromissino permission) {


		 if (this->Permission == enPeromissino::eAccessAll) {

			 return true;
		 }

		 if ((permission & this->Permission) == permission) {

			 return true;
		 }
		 else {
			 return false;
		 }




	 }



	  void ResisterLine() {

		  string line = _RegisterLinee();

		  fstream myfaile;
		  myfaile.open("LoginFil.txt", ios::out | ios::app);

		  if (myfaile.is_open()) {

			  myfaile << line << endl;
			  myfaile.close();
		  }


	  }

	  static vector<sRegisterLoing> GetRegisterLogin() {

		  vector<sRegisterLoing>VRegister;
		  sRegisterLoing Register;


		  fstream myfaile;
		  myfaile.open("LoginFil.txt", ios::in);


		  if (myfaile.is_open()) {

			  string line;
			  while (getline (myfaile, line)) {

				  Register = _convertRegisterLogin( line);
				  VRegister.push_back(Register);

				 

			  }

			  myfaile.close();
		  }

		  return VRegister;

	  }
	
};
