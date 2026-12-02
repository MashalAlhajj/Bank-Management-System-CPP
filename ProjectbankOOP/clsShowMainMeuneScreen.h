#pragma once
#include<iostream>
#include<string>
#include<iomanip>
#include"clsInputValidate.h";
#include"clsScreen.h";
#include"clsShowClientList.h";
#include"clsAddNewClient.h";
#include"clsDeleteClientScreen.h";
#include"clsUpdateClientScreen.h";
#include"clsFindClientScreen.h";
#include"clsShowTransactionScreen.h";
#include"clsManageUserScreen.h";
#include"Global.h";
#include"clsRegisterLogin.h";
#include"clsShowCurrencyExchange.h";
using namespace std;
class clsShowMainMeuneScreen:protected clsScreen
{

	enum eOpration{eShowClient=1,eAddClient=2,eDeleteClient=3,
	               eUpdateClient=4,eFindClietn=5,eTransction=6,eManageUser=7,eRegisterLongin=8,
		           eCurrencyExchange=9, eExit=10};


	static int _ReadNumberOfOpation() {


		cout <<setw(37)<<"" << "Please Enter Number between 1 to 10 ? ";
		int Number = clsInputValidate::ReadIntNumberBetwenn(1, 10, "Pleas Enter Number 1 to 10 ");
		return Number;
	}


	static void _ShowMainMeuneScreen() {

		/*cout << "This ShowMainMenueScreen..";*/
		clsShowClientList::ShowClientsList();
	}

	static void _AddClientMeuneScreen() {

		/*cout << "This _AddClientMeuneScreen..";*/
		clsAddNewClient::AddNewClient();
	}
	static void _DeleteMainMeuneScreen() {

		/*cout << "This _DeleteMainMeuneScreen..";*/
		clsDeleteClientScreen::ShowDeleteClient();
	}
	static void _UpdateMainMeuneScreen() {

		/*cout << "This _UpdateMainMeuneScreen..";*/

		clsUpdateClientScreen::UpdateClient();
	}
	static void _FainMainMeuneScreen() {

		/*cout << "This _FainMainMeuneScreen..";*/

		clsFindClientScreen::FindClientScreen();
	}
	static void _Tranactions() {

		/*cout << "This _Tranactions..";*/

		clsShowTransactionScreen::ShowTransactionMeune();
		
	}
	static void _ManageUsers() {

		/*cout << "This _ManageUsers..";*/
		clsManageUserScreen::ShowManageUserScreen();
	}

	static void _Logout() {

		currentUser = clsUsers::Find("", "");
		/*cout << "This _Logout..";*/
		
	}

	static void _RegisterLogin() {
		/*cout << "This RegisterLogin..";*/

		clsRegisterLogin::ShowListUserScreen();


	}

	static void _CurrencyExchange() {
		/*cout << "This _CurrencyExchange..";*/

		clsShowCurrencyExchange::ShowMainMenueCurrency();
		


	}

	static void _GoBackMainMeuneScreen() {

		cout << "\n\nPlease Enter Any Keys....";
		system("pause>0");

		ShowMainMeuneScreen();


	}
	static void _PerformsMainMeuneOpation(eOpration Opation) {


		switch (Opation) {

		case eOpration::eShowClient:
		{
			system("cls");
			_ShowMainMeuneScreen();
			_GoBackMainMeuneScreen();
			break;
		}
		case eOpration::eAddClient:
		{
			system("cls");
			_AddClientMeuneScreen();
			_GoBackMainMeuneScreen();
			break;
		}
		case eOpration::eDeleteClient:
		{
			system("cls");
			_DeleteMainMeuneScreen();
			_GoBackMainMeuneScreen();
			break;
		}
		case eOpration::eUpdateClient:
		{
			system("cls");
			_UpdateMainMeuneScreen();
			_GoBackMainMeuneScreen();
			break;
		}

		case eOpration::eFindClietn:
		{
			system("cls");
			_FainMainMeuneScreen();
			_GoBackMainMeuneScreen();
			break;
		}

		case eOpration::eTransction:
		{
			system("cls");
			_Tranactions();
			_GoBackMainMeuneScreen();
			break;
		}

		case eOpration::eManageUser:
		{
			system("cls");
			_ManageUsers();
			_GoBackMainMeuneScreen();
			break;
		}


		case eOpration::eRegisterLongin:
		{
			system("cls");
			_RegisterLogin();
			_GoBackMainMeuneScreen();
			break;
		}

		case eOpration::eCurrencyExchange:
		{
			system("cls");
			_CurrencyExchange();
			_GoBackMainMeuneScreen();
			break;
		}
		case eOpration::eExit:
		{
			system("cls");
			_Logout();
			break;
		}



		}
	}





public:


	static void ShowMainMeuneScreen() {

		system("cls");
		_DrawScreenHeader("Main Screen");

		cout << setw(37)<<"" << "=====================================================\n";
		cout << setw(37) << "" << "\t\t\t Main Meune\n";
		cout << setw(37)<<"" << "=====================================================\n";

		cout << setw(37)<<""<< "\t [1] Show Client List.\n";
		cout << setw(37)<<""<< "\t [2] Add  Client .\n";
		cout << setw(37)<<""<< "\t [3] Delete Client .\n";
		cout << setw(37)<<""<< "\t [4] Update Client Info.\n";
		cout << setw(37)<<""<< "\t [5] Find Client .\n";
		cout << setw(37)<<""<< "\t [6] Transactions.\n";
		cout << setw(37)<<""<< "\t [7] Manage Users.\n";
		cout << setw(37)<<""<< "\t [8] Register Login.\n";
		cout << setw(37)<<""<<" \t [9] Currency Exhange.\n";
		cout << setw(37)<<""<< "\t [10] Logout.\n";
		cout << setw(37)<<""<< "=====================================================\n";
		_PerformsMainMeuneOpation((eOpration)_ReadNumberOfOpation());
	}



};

