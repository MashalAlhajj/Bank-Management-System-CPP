#pragma once

#include<iostream>
#include<string>
#include<iomanip>
#include"clsUsers.h";
#include"Global.h";
#include"clsDate.h";
using namespace std;

class clsScreen
{

protected:

	static void _DrawScreenHeader(string Title,string Subject="") {

		cout << setw(37) <<"" << "\t\t____________________________________\n\n";
		cout << setw(37) <<"" << "\t\t\t " << Title << endl;
		cout << setw(37) << "" << "\t\t\t " << Subject << endl;
		cout << setw(37) <<"" << "\t\t____________________________________\n\n";

		cout << setw(37) << "" << "\t\tUser:" << currentUser.UserName << endl;
		cout << setw(37) << "" << "\t\tDate:" << clsDate::DateToString(clsDate()) << endl;


	}


	static  bool CheckAccessRight(clsUsers::enPeromissino permissin) {



		 if (!currentUser.CheckAccessPermission(permissin)) {

			 cout << "\t\t\t\t\t________________________________________________\n";
			 cout << "\n\n\t\t\t\t\tAccess Dended! Cantact your Accerss\n";
			 cout << "\t\t\t\t\t________________________________________________\n";
			 return false;
		 }
		 else {

			 return true;
		 }

	}

};

