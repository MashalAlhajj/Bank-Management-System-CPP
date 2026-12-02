#pragma once
#include"clsScreen.h";
#include"clsInputValidate.h";
#include"clsUsers.h";
class clsDeleteUser:protected clsScreen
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

	static void DeleteUser() {

		_DrawScreenHeader("Delete User Screen");

		cout << "Pleaes Enter UserName :";
		string UserName = clsInputValidate::ReadString();

		while (!clsUsers::IsUserExit(UserName)) {
			cout << "\nUserName Is Alread Used,Choose another one :";
			UserName = clsInputValidate::ReadString();
		}

		clsUsers deleteuser = clsUsers::Find(UserName);
		_PrintOneUserLine(deleteuser);


		char c = 'n';
		cout << "\nAre you sure you want to delete ths User Y/N ? ";
		cin >> c;

		if (c == 'Y' || c == 'y') {


			if (deleteuser.DeleteUser()) {

				cout << "\nUser Deleted SuccessFully:-) \n";
				_PrintOneUserLine(deleteuser);
			}

		}
		else {
			cout << "\nYou is'nt Delete this User ..";
		}




	}




};

