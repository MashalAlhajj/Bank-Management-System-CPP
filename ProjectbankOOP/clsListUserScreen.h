#pragma once
#include<string>
#include<iomanip>
#include"clsScreen.h";
#include"clsUsers.h";
class clsListUserScreen:protected clsScreen
{



private:

	static void _PrintOneUserLine(clsUsers User) {


		cout << setw(8) << left << "" << "|" << setw(10) <<User.UserName;
		cout << "|" << setw(25)<<left << User.FullName();
		cout << "|" << setw(15)<<left << User.Phone;
		cout << "|" << setw(20)<<left << User.Email;
		cout << "|" << setw(10)<<left << User.Password;
		cout << "|" << setw(5)<<left << User.Permission;
	}


public:


	static void ShowListUserScreen() {

		vector<clsUsers>Vstring = clsUsers::GetListUser();

		string title = "User List Screen";
		string subtitle = "(" + to_string(Vstring.size()) + ") User(s).";
		_DrawScreenHeader(title, subtitle);

		cout << setw(8) << left << "" << "___________________________________________________________________________________________________\n\n";
		cout << setw(8) << left << "" << "|" <<setw(10)<< "UserName ";
		cout <<"|" <<setw(25)<< "Full Name ";
		cout <<"|" <<setw(15)<< "Phone ";
		cout <<"|" <<setw(20)<< "Email";
		cout <<"|" <<setw(10)<< "Password ";
		cout <<"|" << setw(5) <<"Permissions\n";
		cout << setw(8) << left << "" << "____________________________________________________________________________________________________\n\n";

		if (Vstring.size() == 0) {

			cout << "\nThe Vecotr is'nt User.";
		}
		else {
			for (clsUsers& C : Vstring) {

				_PrintOneUserLine(C);
				cout << "\n";
			}
			cout << setw(8) << left << "" << "____________________________________________________________________________________________________\n\n";

		}
	}



};

