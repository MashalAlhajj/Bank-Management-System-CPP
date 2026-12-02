#pragma once
#include"clsCurrent.h";
#include"clsScreen.h";
#include"clsInputValidate.h";
#include<iomanip>
#include<string>
class clsCalculaorCurrency :protected clsScreen
{

	static float _ReadRate() {

		float NewRate;
		cout << "\nEnter New Rate : ";
		cin >> NewRate;

		return NewRate;

	}
	static void _PrintListCurrency(clsCurrent current,string title) {


		cout << "\n"<< title<<"\n";
		cout << "___________________________________________\n";
		cout << "Country : " << current.Countery() << endl;
		cout << "Code     :" << current.Currentcode() << endl;
		cout << "Name     :" << current.CurrentName() << endl;
		cout << "Rate(1$) :" << current.Rate() << endl;
		cout << "___________________________________________\n\n";


	}
	static string _ReadCurrentCode(string message) {

		string codee;
		cout << message<<endl ;
		codee = clsInputValidate::ReadString();

		while (!clsCurrent::IsCurrentCodeExit(codee)) {

			cout << "\nPlease chooes Anathor currentCode ";
			codee = clsInputValidate::ReadString();

		}
		return codee;

	}

	static void _PrintAllResults(clsCurrent currentform, clsCurrent currentto, float Amount) {

		_PrintListCurrency(currentform,"Convert From:");
		cout << Amount << " " << currentform.Currentcode() << " = " << currentform.convertToUSD(Amount) << " USD \n\n";

		if (currentto.Currentcode() == "USD") {

			return;
		}


		_PrintListCurrency(currentto, "Convert To:");
		cout << Amount << " " << currentform.Currentcode() << " = " << currentform.convertAnotherCountry(currentto,Amount) << currentto.Currentcode()<<"\n\n";



	}

public:


	
		static void CalculatorCurrency() {
			char c = 'n';
			do {
			system("cls");
			_DrawScreenHeader("Update Currrency Screen");



			clsCurrent Currentfrom = clsCurrent::FindbyCurrentCode(_ReadCurrentCode("Please Enter CurrecnyFrom : "));
			clsCurrent CurrentTo = clsCurrent::FindbyCurrentCode(_ReadCurrentCode("Please Enter CurrecnyTo : "));
			float Amount = _ReadRate();
			_PrintAllResults(Currentfrom, CurrentTo,Amount);

			cout << "Do you want to perform anothr calculatoion? Y/N ? ";
			cin >> c;
		} while (c=='Y'||c=='y');


	} 

};

