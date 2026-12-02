#pragma once
#include<string>
using namespace std;

class clsPerson
{
private:

	string _FirstName;
	string _LastName;
	string _Phone;
	string _Email;

public:

	clsPerson(string FN, string LN, string Ph, string Em) {

		_FirstName = FN;
		_LastName = LN;
		_Phone = Ph;
		_Email = Em;
	}

	void SetFirstName(string FN) {
		_FirstName = FN;

	}

	string GetFirstName() {
		return _FirstName;
	}

	__declspec(property(get = GetFirstName, put = SetFirstName))string FirstName;

	void SetLastName(string LS) {
		_LastName = LS;

	}

	string GetLastName() {
		return _LastName;
	}

	__declspec(property(get = GetLastName, put = SetLastName))string LastName;



	void SetPhone(string Ph) {
		_Phone = Ph;

	}

	string GetPhone() {
		return _Phone;
	}

	__declspec(property(get = GetPhone, put = SetPhone))string Phone;


	void SetEmail(string Em) {
		_Email = Em;

	}

	string GetEmail() {
		return _Email;
	}

	__declspec(property(get = GetEmail, put = SetEmail))string Email;


	string FullName() {

		return _FirstName + " " + _LastName;
	}

};

