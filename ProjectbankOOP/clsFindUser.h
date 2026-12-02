#pragma once
#include"clsScreen.h";
#include"clsUsers.h";
#include"clsInputValidate.h";
class clsFindUser :protected clsScreen
{
private:


	static void _PrintOneUserLine(clsUsers User) {


		cout << "\nClient Card:";
		cout << "\n___________________________________\n";
		cout << "First Name :" << User.FirstName << endl;
		cout << "Last Name  :" << User.LastName << endl;
		cout << "Full Name  :" << User.FullName() << endl;
		cout << "Email      : " << User.Email << endl;
		cout << "Phone      :" << User.Phone << endl;
		cout << "UserName   :" << User.UserName << endl;
		cout << "Password   :" << User.Password << endl;
		cout << "Permission :" << User.Permission << endl;
		cout << "\n___________________________________\n";
	}



public:


	static void FindUser() {

		_DrawScreenHeader("Find User Screen");

		cout << "Pleaes Enter UserName :";
		string UserName = clsInputValidate::ReadString();

		while (!clsUsers::IsUserExit(UserName)) {
			cout << "\nUserName Is Alread Used,Choose another one :";
			UserName = clsInputValidate::ReadString();
		}

		clsUsers updateuser = clsUsers::Find(UserName);
		cout << "\nUser Found :-)\n";
		_PrintOneUserLine(updateuser);
	}
};

