#pragma once
#include<iostream>
#include<string>
#include<iomanip>
#include"clsInputValidate.h";
#include"clsShowMainMeuneScreen.h";
#include"clsScreen.h"
#include"clsDeposit.h";
#include"clsWithDraw.h";
#include"clsTotalBalance.h";
#include"clsTransfer.h";
#include"clsShowTransferLog.h";
class clsShowTransactionScreen:protected clsScreen
{

	enum enTransactionMenueOptions
	{
		eDeposit = 1, eWithDraw = 2, eTotalBalans = 3, eTransfer = 4,eTransferLog=5,eMainMenue=6
	};
	
		
	


	static int _ReadTransationMenueOptions() {


		cout << setw(37) << "" << "Please Enter Number between 1 to 6 ? ";
		int Number = clsInputValidate::ReadIntNumberBetwenn(1, 6, "Pleas Enter Number 1 to 6 ");
		return Number;
	}


	static void _ShowDeposit() {

		/*cout << "This _ShowDeposit..";*/
		clsDeposit::ShowDeposit();
		
	}

	static void _ShowWithDraw() {

		/*cout << "This _ShowWithDraw..";*/
		clsWithDraw::ShowWithDraw();
		
	}
	static void _ShowTotalBalance() {

		/*cout << "This _ShowTotalBalance..";*/
		clsTotalBalance::ShowTotalBalacnes();
		
	}
	
	
	static void _TransFer() {

		/*cout << "This _TransFer..";*/
		clsTransfer::TransFer();


	}

	static void _TransFerLog() {

		/*cout << "This _TransFerLog..";*/
		
		clsShowTransferLog::ShowTransferLog();

	}

	static void _ShowMainMenue() {

		/*cout << "This _ShowMainMenue..";*/


	}

	static void _GoBackTransactionMenue() {

		cout << "\n\nPlease Enter Any Keys....";
		system("pause>0");

		ShowTransactionMeune();


	}
	static void _PerformsMainMeuneOpation(enTransactionMenueOptions Opation) {


		switch (Opation) {

		case enTransactionMenueOptions::eDeposit:
		{
			system("cls");
			_ShowDeposit();
			_GoBackTransactionMenue();
			break;
		}
		case enTransactionMenueOptions::eWithDraw:
		{
			system("cls");
			_ShowWithDraw();
			_GoBackTransactionMenue();
			break;
		}
		case enTransactionMenueOptions::eTotalBalans:
		{
			system("cls");
			_ShowTotalBalance();
			_GoBackTransactionMenue();
			break;
		}

		case enTransactionMenueOptions::eTransfer:
		{
			system("cls");
			_TransFer();
			_GoBackTransactionMenue();
			break;
		}
		case enTransactionMenueOptions::eTransferLog:
		{
			system("cls");
			_TransFerLog();
			_GoBackTransactionMenue();
			break;
		}
		case enTransactionMenueOptions::eMainMenue:
		{
			//No thing Writ here beacue go to MainMenue
			break;
		}

		}
	}





public:


	static void ShowTransactionMeune() {


		if (!CheckAccessRight(clsUsers::enPeromissino::etransaction)) {

			return;
		}
		system("cls");
		_DrawScreenHeader("Transaction Screen");

		cout << setw(37) << "" << "=====================================================\n";
		cout << setw(37) << "" << "\t\t\t Transaction Meune\n";
		cout << setw(37) << "" << "=====================================================\n";

		cout << setw(37) << "" << "\t [1] Deposit.\n";
		cout << setw(37) << "" << "\t [2] WithDraw.\n";
		cout << setw(37) << "" << "\t [3] TotalBalance .\n";
		cout << setw(37) << "" << "\t [4] Transfer\n";
		cout << setw(37) << "" << "\t [5] Transfer Log\n";
		cout << setw(37) << "" << "\t [6] Main Meune\n";
		cout << setw(37) << "" << "=====================================================\n";
		_PerformsMainMeuneOpation((enTransactionMenueOptions)_ReadTransationMenueOptions());
	}

};

