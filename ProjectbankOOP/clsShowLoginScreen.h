#pragma once
#include"clsScreen.h";
#include"clsUsers.h";
#include"clsInputValidate.h";
#include"clsShowMainMeuneScreen.h";
#include"Global.h";
#include"clsLoginFaile.h";
class clsShowLoginScreen:protected clsScreen
{

	static bool _Login() {

		bool LoginFaild = false;
		short Fildcounter = 0;

		string userName, password;

		do {


			if (LoginFaild) {

				Fildcounter++;
				cout << "\n\nInvalid UserName/Password ";
				cout << "You have " <<(3-Fildcounter )<< " Trial(s) to login";
			}
			if (Fildcounter == 3) {
					cout << "\n\nYour are Locked after (3) faild trailes\n\n";
					return false;
				}

			cout << "\n\nEnter UserName ? ";
			userName = clsInputValidate::ReadString();
			cout << "\nEnter Password ? ";
			password = clsInputValidate::ReadString();

			currentUser = clsUsers::Find(userName, password);

			LoginFaild = currentUser.IsEmpty();

			

		} while (LoginFaild);


		currentUser.ResisterLine();
		clsShowMainMeuneScreen::ShowMainMeuneScreen();

		return true;
	}

public:

	static bool ShowLoginScreen() {



		system("cls");
		_DrawScreenHeader("Login Screen");
		return _Login();
		
	}

};

