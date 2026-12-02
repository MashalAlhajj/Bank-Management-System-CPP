#pragma once
#include<iostream>
#include<string>
#include<iomanip>
#include"clsInputValidate.h";
#include"clsScreen.h";
#include"clsShowListCurrencyExchange.h";
#include"clsFindCurrencyExchange.h";
#include"clsCurrentUpdate.h";
#include"clsCalculaorCurrency.h";
class clsShowCurrencyExchange:protected clsScreen
{
	enum enCurrencyExchanage
	{
		eListCurrency = 1, eFindCurrency = 2, eUpdatCurrency = 3, eCurrencyExchange = 4, eMainMenue = 5
	};

	static int _ReadCurrencyExchange() {


		cout << setw(37) << "" << "Choose what do you watn to do ? [1 to 5] ? ";
		int Number = clsInputValidate::ReadIntNumberBetwenn(1, 5, "Pleas Enter Number 1 to 6 ");
		return Number;
	}

	static void _ShowList() {

		/*cout << "This _ShowList..";*/
		clsShowListCurrencyExchange::showListCurrencyExchange();

	}
	static void _ShowFind() {

		clsFindCurrencyExchange::FindCurrency();
		/*cout << "This _ShowFind..";*/
		

	}


	static void _showUpdate() {

		/*cout << "This _showUpdate..";*/
		
		clsCurrentUpdate::UPdateCurrency();

	}

	static void _showCurrencyExchange() {

		/*cout << "This _showCurrencyExchange..";*/
		clsCalculaorCurrency::CalculatorCurrency();
	}

	static void _ShowMainMenue() {

		/*cout << "This _ShowMainMenue..";*/


	}
	static void _GoBackMainMenueCurrencyExchange() {

		cout << "\n\nPlease Enter Any Keys....";
		system("pause>0");

		ShowMainMenueCurrency();


	}
	static void _PerformsMainMeuneOpation(enCurrencyExchanage Currency) {


		switch (Currency) {

		case enCurrencyExchanage::eListCurrency:
		{
			system("cls");
			_ShowList();
			_GoBackMainMenueCurrencyExchange();
			break;
		}
		case enCurrencyExchanage::eFindCurrency:
		{
			system("cls");
			_ShowFind();
			_GoBackMainMenueCurrencyExchange();
			break;
		}

		case enCurrencyExchanage::eUpdatCurrency:
		{
			system("cls");
			_showUpdate();
			_GoBackMainMenueCurrencyExchange();
			break;
		}

		case enCurrencyExchanage::eCurrencyExchange:
		{
			system("cls");
			_showCurrencyExchange();
			_GoBackMainMenueCurrencyExchange();
			break;
		}
		case enCurrencyExchanage::eMainMenue:
		{
			
			break;
		}

		}
	}
	
	public:


	static void ShowMainMenueCurrency() {

		system("cls");
		_DrawScreenHeader("Currency Exchange Scrren");

		cout << setw(37) << "" << "=====================================================\n";
		cout << setw(37) << "" << "\t\t Currency Exchange Meune\n";
		cout << setw(37) << "" << "=====================================================\n";

		cout << setw(37) << "" << "\t [1] List Currencies.\n";
		cout << setw(37) << "" << "\t [2] Find  Currencies .\n";
		cout << setw(37) << "" << "\t [3] Update Rate .\n";
		cout << setw(37) << "" << "\t [4] Currency Calculator.\n";
		cout << setw(37) << "" << "\t [5] Main Menue.\n";
		cout << setw(37) << "" << "=====================================================\n";
		_PerformsMainMeuneOpation((enCurrencyExchanage)_ReadCurrencyExchange());
	}



};

