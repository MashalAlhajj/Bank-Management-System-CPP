#pragma once
#include<string>
#include"clsScreen.h";
#include"clsBankClient.h";
#include"clsInputValidate.h";
using namespace std;
class clsDeposit:protected clsScreen
{
private:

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

    static int _ReadNumberDeposit() {
        cout << "\nPlease enter Deposit amout? ";
        int Number = clsInputValidate::ReadIntNumber("Pleae Enter Just Number ");

        return Number;
    }



public:

    static void ShowDeposit() {

        _DrawScreenHeader("Deposit Screen");
        cout << "Please Enter The Account Number ... ? ";
       string AccountNumber= _ReadAccountNumber();

        while (!clsBankClient::IsclientExit(AccountNumber)) {

            cout << "\nClient with ["<< AccountNumber <<"] does not exit.";
            AccountNumber = clsInputValidate::ReadString();

        }

        clsBankClient Client = clsBankClient::Find(AccountNumber);
        _Printclient(Client);

       int Deepoist= _ReadNumberDeposit();

        char c = 'n';

        cout << "\nAre you sure want to perform ths stransaction Y/N ? ";
        cin >> c;
        if (c == 'Y' || c == 'y') {


            Client.Deposit(Deepoist);
            cout << "\nAmount Deposited Successfully ";
            cout << "New Balance Is : " <<Client.AccountBalance;
        }
        else {
            cout << "\nYou Do'nt need Depoist ..";
        }

    }

};


