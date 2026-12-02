#pragma once
#include<iostream>
#include<string>
using namespace std;
class clsUtilty
{

public:

    static enum encarcter { smallLetter = 1, CapitalLetter = 2, specioalCaracter = 3, digital = 4 };

    static void Srand() {
        srand((unsigned)time(NULL));
    }
    static int RadnowmNumber(int from, int to) {

        return rand() % (to - from + 1) + from;
    }

    static int   ReversedNumber(int number) {

        int remminder = 0, Number2 = 0;
        while (number > 0)
        {
            remminder = number % 10;
            number = number / 10;

            Number2 = Number2 * 10 + remminder;

        }

        return Number2;

    }


    static string EncrpytText(string text, short EncryptionKey=2) {


        for (int i = 0; i <= text.length(); i++) {

            text[i] = char((int)text[i] + EncryptionKey);

        }
        return text;
    }

    static  string DecrtptText(string text, short EncryptionKey=2) {


        for (int i = 0; i <= text.length(); i++) {

            text[i] = char((int)text[i] - EncryptionKey);

        }
        return text;
    }



    static    char GetRandomCharacter(encarcter charType) {

        switch (charType) {

        case encarcter::smallLetter:
            return (char)RadnowmNumber(97, 122);
            break;
        case encarcter::CapitalLetter:
            return (char)RadnowmNumber(65, 90);
            break;
        case encarcter::specioalCaracter:
            return (char)RadnowmNumber(33, 47);
            break;
        case encarcter::digital:
            return (char)RadnowmNumber(48, 57);
            break;



        }



    }

    static string GeneralteWord(encarcter Type, short length) {

        string word;

        for (int i = 1; i <= length; i++) {

            word = word + GetRandomCharacter(Type);

        }

        return word;


    }

    static string GetKes(encarcter Type = encarcter::CapitalLetter, short Lenghtwrod = 0) {




        string key = "";

        key = GeneralteWord(Type, Lenghtwrod) + "-";
        key += GeneralteWord(Type, Lenghtwrod) + "-";
        key += GeneralteWord(Type, Lenghtwrod) + "-";
        key += GeneralteWord(Type, Lenghtwrod);

        return key;

    }
    static void printAllKeys(int length1 = 0, encarcter Type = encarcter::CapitalLetter) {


        for (int i = 1; i <= length1; i++) {

            cout << "[" << i << "]";
            cout << GetKes(Type, length1) << endl;
        }
    }



    static void FillArrayWithRandomNumber(int arr[100], int size) {




        for (int i = 0; i < size; i++) {

            arr[i] = RadnowmNumber(1, 100);
        }
    }


    static void Swap(int& a, int& b) {


        int temp;
        temp = a;
        a = b;
        b = temp;
    }
    static void Swap(float& a, float& b) {


        float temp;
        temp = a;
        a = b;
        b = temp;
    }
    static void Swap(string& a, string& b) {


        string temp;
        temp = a;
        a = b;
        b = temp;
    }


    static void ShuffleArray(int arry[100], int size) {

        for (int i = 0; i <= size; i++) {

            Swap(arry[RadnowmNumber(1, size) - 1], arry[RadnowmNumber(1, size) - 1]);
        }
    }

    static void FillArrayWithRandomWords(string  arry[100], int size = 0, encarcter Type = encarcter::CapitalLetter) {

        for (int i = 0; i < size; i++) {

            arry[i] = GeneralteWord(Type, size);


        }


    }


    static void FillArrayWithRandomWoKeys(string  arry[100], int size = 0, encarcter Type = encarcter::CapitalLetter) {

        for (int i = 0; i < size; i++) {

            arry[i] = GetKes(Type, size);


        }


    }


    static string  Tabs(short NumberOfTabs)
    {
        string t = "";

        for (int i = 1; i < NumberOfTabs; i++)
        {
            t = t + "\t";
            cout << t;
        }
        return t;

    }

    static  string NumberToText(int Number) {

        if (Number == 0) {

            return "";
        }
        else if (Number >= 1 && 19 >= Number) {

            string arr[] = { "","One","Two","Three","Four","Five","Six","Seven",
            "Eight","Nine","Ten","Eleven","Twelve","Thirteen","Fouryreen",
            "Fifteen","Sixteen","Seventeen","Eighteen","Ninteen" };

            return arr[Number] + " ";
        }
        else if (Number >= 20 && Number <= 99) {

            string arr[] = { "","","Twenty","Thirsty","Forty","Fifty","Sixty","Seventy","Eighty","Ninty" };
            return arr[Number / 10] + " " + NumberToText(Number % 10);
        }
        else if (Number >= 100 && Number <= 199) {

            return ("One hundred ") + NumberToText(Number % 100);
        }

        else if (Number >= 200 && Number <= 999) {


            return (NumberToText(Number / 100)) + "hundreds " + (NumberToText(Number % 100));

        }
        else if (Number >= 1000 && Number <= 1999) {

            return ("One thousand ") + NumberToText(Number % 1000);
        }
        else if (Number >= 2000 && Number <= 999999) {

            return (NumberToText(Number / 1000)) + "thousands " + (NumberToText(Number % 1000));
        }
        else if (Number >= 1000000 && Number <= 1999999) {

            return "One Million " + (NumberToText(Number % 1000000));
        }
        else if (Number >= 2000000 && Number <= 999999999) {

            (NumberToText(Number / 1000000)) + "Millions " + (NumberToText(Number % 1000000));
        }

    }
};

