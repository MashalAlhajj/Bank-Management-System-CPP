#pragma once
#include"clsScreen.h";
#include"clsUsers.h";
#include"clsInputValidate.h";
class clsUpdateUser:protected clsScreen
{


private:

	static int _ReadPermissions() {

		int Permisstion = 0;
		char c = 'n';
		cout << "\nDo you want to give Full access to ? Y/N:";
		cin >> c;
		if (c == 'Y' || c == 'y') {

			Permisstion = -1;

		}
		else {

			cout << "\nDo you want to give show client ? Y/N:";
			cin >> c;
			if (c == 'Y' || c == 'y') {

				Permisstion += clsUsers::enPeromissino::eshowList;

			}

			cout << "\nDo you want to give Add New client ? Y/N:";
			cin >> c;
			if (c == 'Y' || c == 'y') {

				Permisstion += clsUsers::enPeromissino::eAddclient;

			}


			cout << "\nDo you want to give Delete client ? Y/N:";
			cin >> c;
			if (c == 'Y' || c == 'y') {

				Permisstion += clsUsers::enPeromissino::edeletclinet;

			}

			cout << "\nDo you want to give Update client ? Y/N:";
			cin >> c;
			if (c == 'Y' || c == 'y') {

				Permisstion += clsUsers::enPeromissino::eupdadclient;

			}

			cout << "\nDo you want to give Find client ? Y/N:";
			cin >> c;
			if (c == 'Y' || c == 'y') {

				Permisstion += clsUsers::enPeromissino::efindcliet;

			}

			cout << "\nDo you want to give Transaction  ? Y/N:";
			cin >> c;
			if (c == 'Y' || c == 'y') {

				Permisstion += clsUsers::enPeromissino::etransaction;

			}

			cout << "\nDo you want to give Mangage User ? Y/N:";
			cin >> c;
			if (c == 'Y' || c == 'y') {

				Permisstion += clsUsers::enPeromissino::manageuser;

			}
		}

		return Permisstion;

	}
	static void _ReadAddNewUser(clsUsers& user)
	{


		cout << "\nEnter FirstName :";
		user.FirstName = clsInputValidate::ReadString();
		cout << "\nEnter LastName :";
		user.LastName = clsInputValidate::ReadString();
		cout << "\nEnter Email :";
		user.Email = clsInputValidate::ReadString();
		cout << "\nEnter Phone :";
		user.Phone = clsInputValidate::ReadString();
		cout << "\nEnter Password :";
		user.Password = clsInputValidate::ReadString();
		user.Permission = _ReadPermissions();



	}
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



	static void UpdateUser() {
		_DrawScreenHeader("Update User Screen");

		cout << "Pleaes Enter UserName :";
		string UserName = clsInputValidate::ReadString();

		while (!clsUsers::IsUserExit(UserName)) {
			cout << "\nUserName Is Alread Used,Choose another one :";
			UserName = clsInputValidate::ReadString();
		}

		clsUsers updateuser = clsUsers::Find(UserName);
		_PrintOneUserLine(updateuser);


		cout << "\n Are you sure you want to update this User Y/N ? ";
		char c = 'n';
		cin >> c;
		if (c == 'Y' || c == 'y') {

			cout << "\nUpdate User Info\n";
			cout << "\n_______________________\n";
			_ReadAddNewUser(updateuser);

			clsUsers::eResultSave Result;
			Result = updateuser.Save();
			switch (Result) {

			case clsUsers::eResultSave::eSuccessFulyOpration:
			{

				cout << "\nAdd New User SuccessFully :-)\n";
				_PrintOneUserLine(updateuser);
				break;
			}
			case clsUsers::eResultSave::eFaildEmptyObject:
			{
				cout << "\nError UnserName Was Not Saved Becaoue it's Empty \n";
				break;

			}
			case clsUsers::eResultSave::eExitUserName:
			{
				cout << "\nError UserName is Founds";
				break;

			}

			}


		}
	}
};

