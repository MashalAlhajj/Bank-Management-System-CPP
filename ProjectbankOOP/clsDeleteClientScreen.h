#pragma once
#include<iostream>
#include"clsBankClient.h";
#include"clsInputValidate.h";
#include"clsScreen.h";
class clsDeleteClientScreen:protected clsScreen
{

    static void _Printclient(clsBankClient Client) {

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

public:
   static  void ShowDeleteClient() {


       if (!CheckAccessRight(clsUsers::enPeromissino::edeletclinet)) {

           return;
       }
        _DrawScreenHeader("Delete Client Screen");

        string AccountNumber;
        cout << "Please Enter The Account Number ... ? ";
        AccountNumber = clsInputValidate::ReadString();

        while (!clsBankClient::IsclientExit(AccountNumber)) {

            cout << "\nPlease Choose Anather Client Becouse the client Not found.... ";
            AccountNumber = clsInputValidate::ReadString();

        }

        clsBankClient Client = clsBankClient::Find(AccountNumber);
        /*  Client.Print();*/
        _Printclient(Client);
        char c = 'N';

        cout << "\nDo You Want Delete Client ? ";
        cin >> c;
        if (c == 'Y' || c == 'y') {

            if (Client.Delete()) {
                cout << "\nAccount Deleted Client Successfully :-)\n";
                /*Client.Print();*/
                _Printclient(Client);


            }

        }
        else {
            cout << "\n you want't delete client .";
        }

    }

};

