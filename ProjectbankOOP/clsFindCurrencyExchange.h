#pragma once
#include"clsCurrent.h";
#include"clsScreen.h";
#include"clsInputValidate.h";
#include<iomanip>
#include<string>

class clsFindCurrencyExchange :protected clsScreen
{


	static void _PrintListCurrency(clsCurrent current) {


		cout << "\n\nCurrency Card\n";
		cout << "________________________________________________\n";
		cout << "Country : " << current.Countery() << endl;
		cout << "Code     :" << current.Currentcode() << endl;
		cout << "Name     :" << current.CurrentName() << endl;
		cout << "Rate(1$) :" << current.Rate() << endl;
		cout << "\n________________________________________________\n";


	}

	static void _Reultes(clsCurrent current) {


		if (!current.IsEmpty()) {


			cout << "Find Found :-) \n";
			_PrintListCurrency(current);
		}
		else {

			cout << "is Empty";
		}
	}

public:

	static void FindCurrency() {


		system("cls");
		_DrawScreenHeader("Find Currrency Screen");

		cout << "\nFind By: [1] Code OR [2] Country ? ";
		short Answer = 0;

		cin >> Answer;
	
		if (Answer == 1) {

			string codee;
			cout << "\nPlease Enter CurrentCode ? ";
			codee = clsInputValidate::ReadString();
			clsCurrent Current = clsCurrent::FindbyCurrentCode(codee);

			_Reultes(Current);
		}
		else {

			string country;
			cout << "\nPlease Enter Country ? ";
			country = clsInputValidate::ReadString();
			clsCurrent Current = clsCurrent::FindbyCountery(country);

			_Reultes(Current);

		}

	
	}
};

