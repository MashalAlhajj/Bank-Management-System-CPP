#pragma once
#include<string>
#include"clsScreen.h";
#include"clsBankClient.h";
#include"clsInputValidate.h";
#include"clsUtily.h";
using namespace std;
class clsTotalBalance:protected clsScreen
{


    static  void _PrindClientRecordLine(clsBankClient client) {

        cout << "| " << left << setw(25) << client.GetAccountNumber();
        cout << "| " << left << setw(30) << client.FullName();
        cout << "| " << left << setw(25) << client.AccountBalance;
    }

public:


	static void ShowTotalBalacnes() {
        vector<clsBankClient>Vstring = clsBankClient::GetClientsList();


        string Title = "Total Balacnes Screen";
        string Subject = "(" + to_string(Vstring.size()) + ") Client(s).";
        _DrawScreenHeader(Title, Subject);
        cout << "_________________________________________________________________";
        cout << "____________________________________________\n\n";

        cout << "| " << left << setw(25) << "Account Number ";
        cout << "| " << left << setw(30) << "Client Name ";
        cout << "| " << left << setw(25) << "Balance ";
        cout << "\n_________________________________________________________________";
        cout << "____________________________________________\n";

        float TotalBalance = clsBankClient::GetTotalBalance();
        if (Vstring.size() == 0) {

            cout << "\nThe Vector Is Empty..";
        }
        else {

            for (clsBankClient& C : Vstring) {

                _PrindClientRecordLine(C);
                cout << endl;
            }
        }

        cout << "\n_________________________________________________________________";
        cout << "__________________________________________\n";

        cout << "\n\t\t\t\tTotal Balance is " << TotalBalance << endl;
        cout << "\n\t\t\t(" << clsUtilty::NumberToText(TotalBalance) << ")" << endl;
    }
	
};

