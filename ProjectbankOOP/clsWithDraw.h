#pragma once
#include<string>
#include"clsScreen.h";
#include"clsBankClient.h";
#include"clsInputValidate.h";
using namespace std;
class clsWithDraw:protected clsScreen
{

    static void _Printclient(clsBankClient Client) {
        cout << "\nClient Found :-)\n";
        cout << "\nClient Card:";
        cout << "\n___________________________________\n";
        cout << "First Name :" << Client.FirstName << endl;
        cout << "Last Name  :" << Client.LastName << endl;
        cout << "Full Name  :" << Client.FullName() << endl;
        cout << "Email      : " << Client.Email << endl;
        cout << "Phone      :" << Client.Phone << endl;
        cout << "Acc Number :" << Client.GetAccountNumber() << endl;
        cout << "Pincode    :" << Client.Pincode << endl;
        cout << "Acc Balcne :" << Client.AccountBalance << endl;
        cout << "\n___________________________________\n";

    }

    static string _ReadAccountNumber() {


        string AccountNumber = "";

        AccountNumber = clsInputValidate::ReadString();

        return AccountNumber;
    }

    static int _ReadNumberWithDraw() {
        cout << "\nPlease enter WithDraw amout? ";
        int Number = clsInputValidate::ReadIntNumber("Pleae Enter Just Number ");

        return Number;
    }



public:

    static void ShowWithDraw() {

        _DrawScreenHeader("WithDraw Screen");
        cout << "Please Enter The Account Number ... ? ";
        string AccountNumber = _ReadAccountNumber();

        while (!clsBankClient::IsclientExit(AccountNumber)) {

            cout << "\nClient with [" << AccountNumber << "] does not exit.";
            AccountNumber = clsInputValidate::ReadString();

        }

        clsBankClient Client = clsBankClient::Find(AccountNumber);
        _Printclient(Client);

        int Deepoist = _ReadNumberWithDraw();


        char c = 'n';

        cout << "\nAre you sure want to perform ths stransaction Y/N ? ";
        cin >> c;
        if (c == 'Y' || c == 'y') {


            if (Client.WithDraw(Deepoist)) {
               
                cout << "\nAmount WithDraw Successfully ";
                cout << "New Balance Is : " << Client.AccountBalance;
            }
            else {

                cout << "\nCan't withdraw,Balance!\n";
                cout << "\nAmout to withdraw is : " << Deepoist;
                cout << "\nyour Balance is : " << Client.AccountBalance;
            }
        }
        else {
            cout << "\nYou Do'nt need WithDraw ..";
        }

    }

};

