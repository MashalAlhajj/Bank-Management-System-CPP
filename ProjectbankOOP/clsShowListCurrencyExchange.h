#pragma once
#include"clsCurrent.h";
#include"clsScreen.h";
#include<iomanip>
#include<string>

class clsShowListCurrencyExchange:protected clsScreen
{
private:

	static void _PrintListCurrency(clsCurrent current) {


		cout  << "|" << setw(40)<<left << current.Countery();
		cout  << "|" << setw(10)<<left << current.Currentcode();
		cout  << "|" << setw(40)<<left << current.CurrentName();
		cout  << "|" << setw(10)<<left << current.Rate();


	}



public:


	static void showListCurrencyExchange() {

		vector<clsCurrent>Vstring = clsCurrent::GetListFromFaile();
		system("cls");
		string title = "Currency Exchange Scrren";
		string subtitle = to_string(Vstring.size()) + "Currenct.";
		_DrawScreenHeader(title, subtitle);

		cout << "\n_____________________________________________________________________________________________________________________\n\n";
		cout  << "|" << setw(40)<<left<< "Country";
		cout  << "|" << setw(10)<<left<< "Code";
		cout  << "|" << setw(40)<<left<< "Name";
		cout  << "|" << setw(10)<<left<< "Rate(1$)";
		cout << "\n_____________________________________________________________________________________________________________________\n";


		if (Vstring.size() == 0) {

			cout << "Errror The Faile is'nt element\n";
		}
		for (clsCurrent C : Vstring) {
			_PrintListCurrency(C);
			cout << "\n";

		}
		cout << "\n_____________________________________________________________________________________________________________________\n";


	}

};

