#pragma once
#include<iostream>;
#include<string>
#include"clsScreen.h";
#include"clsInputValidate.h";
#include"clsBankClient.h";
class clsAddNewClient:protected clsScreen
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

  static   void AddNewClient() {


      if(!CheckAccessRight(clsUsers::enPeromissino::eAddclient)) {

          return;
      }
        string AccountNumber;

        _DrawScreenHeader("Add New Client Screen");
        cout << "Please Enter The Account Number ... ? ";
        AccountNumber = clsInputValidate::ReadString();

        while (clsBankClient::IsclientExit(AccountNumber)) {

            cout << "\nPlease Choose Anather Client Becouse the client is found.... ";
            AccountNumber = clsInputValidate::ReadString();

        }

        clsBankClient AddNewClient = clsBankClient::GetAddClientObject(AccountNumber);

        _ReadClient(AddNewClient);



        clsBankClient::eResultsSava Result;

        Result = AddNewClient.Save();
        switch (Result) {

        case clsBankClient::eResultsSava::SavaSuccessfluy:
        {
            cout << "\n Account AddClient Successfully :-)\n";
            _Printclient(AddNewClient);
            break;
        }
        case clsBankClient::eResultsSava::ItsNotSava:
        {
            cout << "\nError Account Was Not Saved Becaoue it's Empty \n";
        }
        case clsBankClient::eResultsSava::TheAccountNumberisFound:
        {
            cout << "\nError AccountNumber is Founds";
        }
        
        }
    }
};

