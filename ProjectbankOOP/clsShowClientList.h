#pragma once
#include<iostream>
#include<string>
#include<vector>
#include"clsScreen.h";
#include"clsBankClient.h";
#include"clsUtily.h";
class clsShowClientList:protected clsScreen
{


private:
  static  void _PrindClientRecordLine(clsBankClient client) {

        cout << "| " << left << setw(15) << client.GetAccountNumber();
        cout << "| " << left << setw(20) << client.FullName();
        cout << "| " << left << setw(25) << client.Email;
        cout << "| " << left << setw(15) << client.Phone;
        cout << "| " << left << setw(15) << client.Pincode;
        cout << "| " << left << setw(15) << client.AccountBalance;
    }

public:


  
  static   void ShowClientsList() {

      if (!CheckAccessRight(clsUsers::enPeromissino::eshowList)) {

          return;
      }

        vector<clsBankClient>Vstring = clsBankClient::GetClientsList();


        string Title = "Client Lilst Screen";
        string Subject = "(" + to_string(Vstring.size()) + ") Client(s).";
            _DrawScreenHeader(Title,Subject);
        cout << "_________________________________________________________________";
        cout << "____________________________________________\n\n";

        cout << "| " << left << setw(15) << "Account Number ";
        cout << "| " << left << setw(20) << "Client Name ";
        cout << "| " << left << setw(25) << "Email ";
        cout << "| " << left << setw(15) << "Phone ";
        cout << "| " << left << setw(15) << "Pin Code ";
        cout << "| " << left << setw(15) << "Balance ";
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

