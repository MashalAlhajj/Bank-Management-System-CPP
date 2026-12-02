#pragma once
#include"clsCurrent.h";
#include"clsScreen.h";
#include"clsInputValidate.h";
#include<iomanip>
#include<string>
class clsCurrentUpdate :protected clsScreen
{


	static float _ReadRate() {

		float NewRate;
		cout << "Enter New Rate : ";
		cin >> NewRate;

		return NewRate;

	}
	static void _PrintListCurrency(clsCurrent current) {


		cout << "\n\nCurrency Card\n";
		cout << "________________________________________________\n";
		cout << "Country : " << current.Countery() << endl;
		cout << "Code     :" << current.Currentcode() << endl;
		cout << "Name     :" << current.CurrentName() << endl;
		cout << "Rate(1$) :" << current.Rate() << endl;
		cout << "\n________________________________________________\n";


	}

public:

	static void UPdateCurrency() {


		system("cls");
		_DrawScreenHeader("Update Currrency Screen");

		string codee;
		cout << "\nPlease Enter CurrentCode ? ";
		codee = clsInputValidate::ReadString();

		while (!clsCurrent::IsCurrentCodeExit(codee)) {

			cout << "Please chooes Anathor currentCode ";
			codee = clsInputValidate::ReadString();

		}

		clsCurrent Current = clsCurrent::FindbyCurrentCode(codee);

		_PrintListCurrency(Current);

		char c = 'n';
		cout << "\nAre you sure you want to update the rate of this Currency Y/N ? ";
		cin >> c;

		if (c == 'Y' || c == 'y') {


			cout << "Update Currency Rate : \n";
			cout << "______________________________\n";
			
			Current.UpdateRate(_ReadRate());
			_PrintListCurrency(Current);


		}
		else {

			cout << "You Want't Need chanage Rate ...";
		}
	}

};

