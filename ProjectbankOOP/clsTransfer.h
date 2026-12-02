#pragma once
#include"clsScreen.h";
#include"clsBankClient.h";
#include"clsInputValidate.h";
class clsTransfer:protected clsScreen
{


    static  void _PrindClientRecordLine(clsBankClient client) {

        cout << "\nClient Card :\n\n";
        cout << "______________________________________\n";
        cout <<"Full Name : " << client.FullName() << endl;
        cout <<"Acc.Number:" << client.GetAccountNumber() << endl;
        cout <<"Balances  : " << client.AccountBalance << endl;
        cout << "______________________________________\n";

    }
    static string _ReadAccountNumber(string messag) {


        string AccountNumber = "";
        cout << messag;
        AccountNumber = clsInputValidate::ReadString();
        while (!clsBankClient::IsclientExit(AccountNumber)) {

            cout << "\nClient with [" << AccountNumber << "] does not exit.";
            AccountNumber = clsInputValidate::ReadString();

        }

        return AccountNumber;
    }

    static int _ReadNumberWithDraw(clsBankClient clientfrom) {
        cout << "\nPlease enter Transfer amout? ";
        int Number = clsInputValidate::ReadIntNumber("Pleae Enter Just Number ");
        while (Number > clientfrom.AccountBalance) {

            cout << "Amount Exceeds the availbel Balance ,Enter another amount ";
            Number = clsInputValidate::ReadIntNumber("Pleae Enter Just Number ");
        }
        return Number;
    }

public:


    static void TransFer() {


        _DrawScreenHeader("Transfer Screen");
         

        clsBankClient clientFrom = clsBankClient::Find(_ReadAccountNumber("Please Enter Account Number to Tranfer From : "));
            _PrindClientRecordLine(clientFrom);

       
        clsBankClient ClientTo = clsBankClient::Find(_ReadAccountNumber("Please Enter Account Number to Tranfer To : "));
        _PrindClientRecordLine(ClientTo);

        int acfrom = _ReadNumberWithDraw(clientFrom);
        

  
        

            char c = 'n';

            cout << "\nAre you sure want to perform ths stransaction Y/N ? ";
            cin >> c;
            if (c == 'Y' || c == 'y') {


                if (clientFrom.Transfer(acfrom,ClientTo)) {
                    cout << "\nTransfer Done Successfully \n";
                    _PrindClientRecordLine(clientFrom);
                    _PrindClientRecordLine(ClientTo);


                }
                else {

                    cout << "\nCan't withdraw,Balance!\n";
                }
            }
            else {
                cout << "\nYou Do'nt need WithDraw ..";
            }



           



    }


};

