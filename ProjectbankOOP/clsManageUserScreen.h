#pragma once
#include"clsScreen.h"
#include"clsInputValidate.h";
#include"clsListUserScreen.h";
#include"clsAddNewUser.h";
#include"clsDeleteUser.h";
#include"clsUpdateUser.h";
#include"clsFindUser.h";

using namespace std;
class clsManageUserScreen:protected clsScreen
{
	enum eOpration {
		eListUser = 1, eAddUser = 2, eDeleteUser = 3,
		eUpdateUser = 4, eFindUser = 5, eMainMenue = 6
	};


	static int _ReadNumberOfOpation() {


		cout << setw(37) << "" << "Please Enter Number between 1 to 6 ? ";
		int Number = clsInputValidate::ReadIntNumberBetwenn(1, 6, "Pleas Enter Number 1 to 6 ");
		return Number;
	}

	static void _ListUserMeuneScreen() {

		/*cout << "This _ListUserMeuneScreen..";*/
		clsListUserScreen::ShowListUserScreen();

	}

	static void _AddUserMeuneScreen() {

		/*cout << "This _AddUserMeuneScreen..";*/
		clsAddNewUser::AddNewUserScreen();


	}
	static void _DeleteUserMeuneScreen() {

		/*cout << "This _DeleteUserMeuneScreen..";*/
		clsDeleteUser::DeleteUser();
		
	}
	static void _UpdateUserMeuneScreen() {

		/*cout << "This _UpdateUserMeuneScreen..";*/
		clsUpdateUser::UpdateUser();
		


	}
	static void _FindUserMeuneScreen() {

		/*cout << "This _FindUserMeuneScreen..";*/
		clsFindUser::FindUser();

	}
	static void _MainMenueUserScreen() {

		/*cout << "This _MainMenueUserScreen..";*/


	}
	static void _GoBackMainMeuneScreen() {

		cout << "\n\nPlease Enter Any Keys....";
		system("pause>0");

		ShowManageUserScreen();


	}
	static void _PerformsMainMeuneOpation(eOpration Opation) {


		switch (Opation) {

		case eOpration::eListUser:
		{
			system("cls");
			_ListUserMeuneScreen();
			_GoBackMainMeuneScreen();
			break;
		}
		case eOpration::eAddUser:
		{
			system("cls");
			_AddUserMeuneScreen();
			_GoBackMainMeuneScreen();
			break;
		}
		case eOpration::eDeleteUser:
		{
			system("cls");
			_DeleteUserMeuneScreen();
			_GoBackMainMeuneScreen();
			break;
		}
		case eOpration::eUpdateUser:
		{
			system("cls");
			_UpdateUserMeuneScreen();
			_GoBackMainMeuneScreen();
			break;
		}

		case eOpration::eFindUser:
		{
			system("cls");
			_FindUserMeuneScreen();
			_GoBackMainMeuneScreen();
			break;
		}

		case eOpration::eMainMenue:
		{
			break;
			
		}
		}
	}


	public:


		static void ShowManageUserScreen() {

			if (!CheckAccessRight(clsUsers::enPeromissino::manageuser)) {

				return;
			}

			system("cls");
			_DrawScreenHeader("Manage Users Screen");

			cout << setw(37) << "" << "=====================================================\n";
			cout << setw(37) << "" << "\t\t\t Manage Users Meune\n";
			cout << setw(37) << "" << "=====================================================\n";

			cout << setw(37) << "" << "\t [1] List User.\n";
			cout << setw(37) << "" << "\t [2] Add New User .\n";
			cout << setw(37) << "" << "\t [3] Delete User .\n";
			cout << setw(37) << "" << "\t [4] Update User Info.\n";
			cout << setw(37) << "" << "\t [5] Find User .\n";
			cout << setw(37) << "" << "\t [6] Main Menue.\n";
			cout << setw(37) << "" << "=====================================================\n";
			_PerformsMainMeuneOpation((eOpration)_ReadNumberOfOpation());
		}






};

