
#include <iostream>
#include"clsShowLoginScreen.h";
#include"clsCurrent.h";
#include"clsString.h";

void print(clsCurrent current) {

    cout << "___________________________\n";
    cout << "Countery : " << current.Countery() << endl;
    cout << "CurrentCode :" << current.Currentcode() << endl;
    cout << "CurrentName :" << current.CurrentName() << endl;
    cout << "Rate :" << current.Rate() << endl;
    cout << "___________________________\n";

}

int main()
{

    //clsCurrent current = current.FindbyCurrentCode("jod");
    //print(current);
    //current.UpdateRate(.9);
    //print(current);

    
    while (true)
    {
        if (!clsShowLoginScreen::ShowLoginScreen()) {

            break;

        }



    }


    
    system("pause>0");

    return 0;
}

