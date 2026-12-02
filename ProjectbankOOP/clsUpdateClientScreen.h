#pragma once
#include<iostream>
#include"clsBankClient.h";
#include"clsInputValidate.h";
#include"clsScreen.h";
class clsUpdateClientScreen:protected clsScreen
{


private:


   static  void _ReadClient(clsBankClient& Client) {


        cout << "\nEnter FirstName ..? ";
        Client.FirstName = clsInputValidate::ReadString();

        cout << "\nEnter LastName ..? ";
        Client.LastName = clsInputValidate::ReadString();

        cout << "\nEnter Email ...? ";
        Client.Email = clsInputValidate::ReadString();

        cout << "\nEnter Phone ..? ";
        Client.Phone = clsInputValidate::ReadString();

        cout << "\nEnter PinCode..? ";
        Client.Pincode = clsInputValidate::ReadString();

        cout << "\nEnter AccountBalance..? ";
        Client.AccountBalance = clsInputValidate::ReadDoubleNumber("Please Enter Just Number...");

    }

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



    static  void UpdateClient() {


        if (!CheckAccessRight(clsUsers::enPeromissino::eupdadclient)) {

            return;
        }

        _DrawScreenHeader("Update Client Screen");
        string AccountNumber;

        cout << "Please Enter The Account Number ... ? ";
        AccountNumber = clsInputValidate::ReadString();

        while (!clsBankClient::IsclientExit(AccountNumber)) {

            cout << "\nPlease Choose Anather Client Becouse the client Not found.... ";
            AccountNumber = clsInputValidate::ReadString();

        }

        clsBankClient Client = clsBankClient::Find(AccountNumber);
        _Printclient(Client);



        char c = 'N';

        cout << "\nDo You Want Delete Client Y/N ? ";
        cin >> c;

        if (c == 'Y' || c == 'y') {
            _ReadClient(Client);

            cout << "\n----------------------------\n";
            cout << "\t\tClient Ater Update \n";
            cout << "\n----------------------------\n";


            clsBankClient::eResultsSava Reults;
            Reults = Client.Save();

            switch (Reults) {

            case clsBankClient::eResultsSava::SavaSuccessfluy: {
                cout << "\n Account Updated Successfully :-)\n";
                _Printclient(Client);
                break;
            }
            case clsBankClient::eResultsSava::ItsNotSava:
            {
                cout << "\nError Account Was Not Saved Becaoue it's Empty \n";
            }
            }



        }
        else {
            cout << "\n you want't Update client .";
        }
    }
    


};

