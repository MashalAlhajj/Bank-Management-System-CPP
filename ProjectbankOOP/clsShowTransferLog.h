#pragma once
#include<string>
#include<iomanip>
#include"clsScreen.h";
#include"clsBankClient.h";
#include<vector>
class clsShowTransferLog :protected clsScreen
{

	static void _PrintOneUserLine(clsBankClient::sTransferLog Client) {


		cout << setw(8) << left << "" << "|" << setw(20) << Client.DateTime;
		cout << "|" << setw(15) << left << Client.FAccoounNumber;
		cout << "|" << setw(15) << left << Client.TAccoountNumber;
		cout << "|" << setw(10) << left << Client.Amount;
		cout << "|" << setw(15) << left << Client.FAccountBalance;
		cout << "|" << setw(15) << left << Client.TAccountBalance;
		cout << "|" << setw(15) << left << Client.UserName;

	}

public:


	static void ShowTransferLog() {

		vector<clsBankClient::sTransferLog>Vstring = clsBankClient::GetTransferLoge();

		string title = "Transfer log List Screen";
		string subtitle = "(" + to_string(Vstring.size()) + ") Record(s).";
		_DrawScreenHeader(title, subtitle);

		cout << setw(8) << left << "" << "___________________________________________________________________________________________________\n\n";
		cout << setw(8) << left << "" << "|" << setw(20) << "Date/Time ";
		cout << "|" << setw(15) << "F.AccountNumber ";
		cout << "|" << setw(15) << "T.AccountNumber ";
		cout << "|" << setw(10) << "Amount ";
		cout << "|" << setw(15) << "F.AccountBalance ";
		cout << "|" << setw(15) << "T.AccountBalance ";
		cout << "|" << setw(15) << "User\n";
		cout << setw(8) << left << "____________________________________________________________________________________________________\n\n";

		if (Vstring.size() == 0) {

			cout << "\nThe Vecotr is'nt User.";
		}
		else {
			for (clsBankClient::sTransferLog C : Vstring) {

				_PrintOneUserLine(C);
				cout << "\n";
			}
			cout << setw(8) << left << "" << "____________________________________________________________________________________________________\n\n";

		}
	}
};

