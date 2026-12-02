#pragma once
#include<iostream>
#include<string>
#include"clsBankClient.h";
#include"clsInputValidate.h";
#include"clsScreen.h";
using namespace std;
class clsFindClientScreen:protected clsScreen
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

public:

	static void FindClientScreen() {


        if (!CheckAccessRight(clsUsers::enPeromissino::efindcliet)) {

            return;
        }
        _DrawScreenHeader("Find Client Screen");
        string AccountNumber;

        cout << "Please Enter The Account Number ... ? ";
        AccountNumber = clsInputValidate::ReadString();

        while (!clsBankClient::IsclientExit(AccountNumber)) {

            cout << "\nPlease Choose Anather Client Becouse the client Not found.... ";
            AccountNumber = clsInputValidate::ReadString();

        }

        clsBankClient Client = clsBankClient::Find(AccountNumber);
        _Printclient(Client);


   }
};

