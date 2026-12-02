#pragma once
#include<string>
#include<iomanip>
#include"clsScreen.h";
#include"clsUsers.h";
class clsRegisterLogin :protected clsScreen
{



private:

	static void _PrintOneUserLine(clsUsers::sRegisterLoing User) {


		cout << setw(8) << left << "" << "|" << setw(30) << User.DateTime;
		cout << "|" << setw(25) << left << User.UserName;
		cout << "|" << setw(15) << left << User.Password;
		cout << "|" << setw(20) << left << User.Permission;
	}
public:


	static void ShowListUserScreen() {


		if (!CheckAccessRight(clsUsers::enPeromissino::RegisterLogin)) {

			return;
		}
		vector<clsUsers::sRegisterLoing>Vstring = clsUsers::GetRegisterLogin();

		string title = "Login Register List Screen";
		string subtitle = "(" + to_string(Vstring.size()) + ") Record(s).";
		_DrawScreenHeader(title, subtitle);

		cout << setw(8) << left << "" << "___________________________________________________________________________________________________\n\n";
		cout << setw(8) << left << "" << "|" << setw(30) << "Date/Time ";
		cout << "|" << setw(25) << "UserName ";
		cout << "|" << setw(15) << "Password ";
		cout << "|" << setw(20) << "Permission\n";
		cout << setw(8) << left << "____________________________________________________________________________________________________\n\n";

		if (Vstring.size() == 0) {

			cout << "\nThe Vecotr is'nt User.";
		}
		else {
			for (clsUsers::sRegisterLoing& C : Vstring) {

				_PrintOneUserLine(C);
				cout << "\n";
			}
			cout << setw(8) << left << "" << "____________________________________________________________________________________________________\n\n";

		}
	}

};
