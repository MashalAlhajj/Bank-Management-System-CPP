#pragma once
#include<iostream>
#include<string.h>
#include"clsDate.h";
#include"clsString.h";
using namespace std;

class clsInputValidate
{

public:

    static bool IsNumberBetween(int checkNumber, int from, int to) {

        return (checkNumber <= to && checkNumber >= from);
    }
    static bool IsNumberBetween(double checkNumber, double from, double to) {

        return (checkNumber <= to && checkNumber >= from);
    }
    static bool IsNumberBetween(short checkNumber, short from, short to) {

        return (checkNumber <= to && checkNumber >= from);
    }
    static bool IsNumberBetween(float checkNumber, float from, float to) {

        return (checkNumber <= to && checkNumber >= from);
    }



    static bool IsDateBetween(clsDate checkDate, clsDate from, clsDate to) {

        if (clsDate::Date1LessTheanDate2(to, from)) {
            clsDate::SwapDate(from, to);

        }
        return (clsDate::Date1LessTheanDate2(checkDate, to) && clsDate::Date1LessTheanDate2(from, checkDate));

    }





    static int ReadIntNumber(string message) {
        int Number;
        cin >> Number;
        while (cin.fail()) {

            cin.clear();
            cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            cout << message << endl;
            cin >> Number;
        }

        return Number;
    }
    static double ReadDoubleNumber(string message) {
        double Number;
        cin >> Number;
        while (cin.fail()) {

            cin.clear();
            cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            cout << message << endl;
            cin >> Number;
        }

        return Number;
    }


    static int ReadIntNumberBetwenn(int from, int to, string message) {


        int Number = 0;
        Number = ReadIntNumber("Invalid Number,Enter again:\n");

        while (!IsNumberBetween(Number, from, to)) {

            cout << message << endl;
            Number = ReadIntNumber("Invalid Number,Enter again:\n");

        }

        return Number;
    }

    static bool IsValideDate(clsDate Date) {

        return clsDate::ValidatethisDate(Date);
    }


    static string ReadString() {

        string Line;

        getline(cin >> ws, Line);

        return Line;
    }


};

