#pragma once
#include"clsUsers.h";
#include"Global.h";
class clsLoginFaile
{





	static string _convertObjectToLine(clsUsers user) {
		string dem = "#//#";
		string Lien = "";
		Lien += user.UserName  + dem;
		Lien += user.Password + dem;
		Lien += to_string(user.Permission) + dem;
		return Lien;





	}

public:
	static void _AddLiensToFaile(clsUsers user) {


		fstream myfaile;
		myfaile.open("LoginFail.txt", ios::app);

		if (myfaile.is_open()) {

			string lien;
			lien = _convertObjectToLine(user);
			myfaile << lien << endl;
			myfaile.close();

		}

	}
};

