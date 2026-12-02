#pragma once
#include<iostream>
#include<string>
#include<vector>
#include<fstream>
#include"clsString.h";
using namespace std;
class clsCurrent
{

private:

	enum eMode{eEmptyMode=1,eUpdateMode=2};
	eMode _Mode;
	string _Countery;
	string _CurrenCode;
	string _CurrenName;
	float _Rate;


	static clsCurrent _ConvertLineToObject(string line, string dem = "#//#") {

		vector<string>Vstring = clsString::Split(line, dem);

		return clsCurrent(eMode::eUpdateMode, Vstring[0], Vstring[1], Vstring[2], stof(Vstring[3]));
	}

	static string _ConvertObjectToLine(clsCurrent current,string dem="#//#") {


		string line = "";
		line += current._Countery + dem;
		line += current._CurrenCode + dem;
		line += current._CurrenName + dem;
		line += to_string(current._Rate);
		return line;
	}

  static  vector<clsCurrent> _LoadDateFromFaile() {

		fstream myfaile;
		myfaile.open("Currencies.txt", ios::in);

		string line;
		vector<clsCurrent>Vstring;
		if (myfaile.is_open()) {

			while (getline(myfaile, line)) {
				clsCurrent current = _ConvertLineToObject(line);
				Vstring.push_back(current);

			}

			myfaile.close();
		}

		return Vstring;

	}


void _SavaData(vector<clsCurrent> current) {

	fstream myfaile;
	myfaile.open("Currencies.txt", ios::out);

	if (myfaile.is_open()) {

		string line;
		
		for (clsCurrent& C : current) {
			line = _ConvertObjectToLine(C);
			myfaile << line << endl;
			
		}

		myfaile.close();
	}


}
	void _Update() {

		vector<clsCurrent>Vsring = _LoadDateFromFaile();

		for (clsCurrent& C : Vsring) {

			if (C.Currentcode() == _CurrenCode) {

				C = *this;
				break;
			}
		}


		_SavaData(Vsring);
	}

	static clsCurrent _GetObjectEmpty() {

		return clsCurrent(eMode::eEmptyMode, "", "", "", 0);
	}

public:

	clsCurrent(eMode Mode, string country, string currencode, string currentname, float rate) {


		_Mode = Mode;
		_Countery = country;
		_CurrenCode = currencode;
		_CurrenName = currentname;
		_Rate = rate;
	}

	bool IsEmpty() {

		return (_Mode == eMode::eEmptyMode);
	}

	string Countery() {

		return _Countery;
	}

	string Currentcode() {

		return _CurrenCode;
	}

	string CurrentName() {

		return _CurrenName;
	}

	void UpdateRate(float NewRate) {

		_Rate = NewRate;
		_Update();
	}

	float Rate() {
		return _Rate;
	}

	static clsCurrent FindbyCountery(string countrey) {
		countrey = clsString::UpperAllString(countrey);

		fstream myfaile;
		myfaile.open("Currencies.txt", ios::in);

		if (myfaile.is_open()) {
			string line;
			while (getline(myfaile, line)) {

				clsCurrent current = _ConvertLineToObject(line,"#//#");
				if (clsString::UpperAllString( current.Countery()) == countrey) {
					myfaile.close();
					return current;
					
				}
			}
		}

			myfaile.close();

			return _GetObjectEmpty();
	}


	static clsCurrent FindbyCurrentCode(string CurrentCode) {


		CurrentCode = clsString::UpperAllString(CurrentCode);
		fstream myfaile;
		myfaile.open("Currencies.txt", ios::in);

		if (myfaile.is_open()) {
			string line;
			while (getline(myfaile, line)) {

				clsCurrent current = _ConvertLineToObject(line, "#//#");
				if (current.Currentcode() == CurrentCode) {
					myfaile.close();
					return current;

				}
			}
		}

		myfaile.close();

		return _GetObjectEmpty();
	}


	static bool IsCurrentCodeExit(string CurrentCode) {

		clsCurrent current = clsCurrent::FindbyCurrentCode(CurrentCode);

		return (!current.IsEmpty());
	}

	static  vector<clsCurrent>GetListFromFaile() {

		return _LoadDateFromFaile();
	}

	
	float convertToUSD(float Amount) {

		return (float(Amount / Rate()));
	}

	float convertAnotherCountry(clsCurrent currencyTo, float Amount) {

		float AmountUSD = convertToUSD(Amount);
		if (currencyTo.Currentcode() == "USD") {
			return AmountUSD;
		}

		return (AmountUSD * currencyTo.Rate());
	}

	

};

