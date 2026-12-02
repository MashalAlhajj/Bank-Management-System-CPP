#pragma once
#include<iostream>
#include<string>
#include<vector>
using namespace std;

class clsString
{

private:
	string _Value;
	char _ch;

public:

	clsString() {
		_Value = "";

	}

	clsString(string value) {

		_Value = value;
	}

	void Setvalue(string value) {
		_Value = value;
	}
	string Getvalue() {
		return _Value;
	}

	__declspec(property(get = Getvalue, put = Setvalue))string value;


	//counterString--------------------------------------------

	static short length(string s1) {

		return s1.length();
	}

	short lenght() {
		return _Value.length();
	}

	static short countword(string s1) {

		string delim = " ";
		short counter = 0;
		short pos = 0;
		string word = "";

		while ((pos = s1.find(delim)) != std::string::npos) {

			word = s1.substr(0, pos);
			if (word != "") {
				counter++;
			}

			s1.erase(0, pos + delim.length());
		}
		if (s1 != "") {
			counter++;
		}

		return counter;
	}

	short countword() {
		return countword(_Value);
	}

	static string  LowerFirstString(string word) {

		bool firstspace = true;
		for (int i = 0; i <= word.length(); i++) {


			if (word[i] != ' ' && firstspace) {
				word[i] = toupper(word[i]);
			}

			firstspace = (word[i] == ' ') ? true : false;
		}

		return word;
	}

	void LowerFirstString() {
		_Value = LowerFirstString(_Value);
	}


	static string  UpperFirstString(string word) {

		bool firstspace = true;
		for (int i = 0; i <= word.length(); i++) {


			if (word[i] != ' ' && firstspace) {
				word[i] = towupper(word[i]);
			}

			firstspace = (word[i] == ' ') ? true : false;
		}

		return word;
	}

	static string  UpperAllString(string word) {

		
		for (int i = 0; i < word.length(); i++) {
			
		word[i] = towupper(word[i]);
			
		}

		return word;
	}

	void UpperFirstString() {
		_Value = UpperFirstString(_Value);
	}


	static char InvertAllLetter(char word) {
		cout << "\nChar After inverting case\n";
		return(isupper(word)) ? tolower(word) : toupper(word);

	}





	enum enWhattocount { small = 1, capital = 2, AllLetter = 3, punction = 4 };
	static	short countCapitalletters(string word) {
		short counter = 0;
		for (short i = 0; i < word.length(); i++) {

			if (isupper(word[i])) {

				counter++;
			}

		}

		return counter;
	}
	short countCapitalletters() {
		return countCapitalletters(_Value);
	}
	static	short countsmallLetter(string word) {
		short counter = 0;;
		for (short i = 0; i < word.length(); i++) {



			if (islower(word[i])) {

				counter++;
			}
		}

		return counter;
	}
	short countsmallLetter() {
		return countsmallLetter(_Value);
	}
	static	short encountAllletter(string word, enWhattocount whatcount = enWhattocount::AllLetter) {


		if (whatcount == enWhattocount::AllLetter) {

			return word.length();
		}

		short counter = 0;;
		for (short i = 0; i < word.length(); i++) {



			if (whatcount == enWhattocount::small && islower(word[i])) {

				counter++;
			}
			if (whatcount == enWhattocount::capital && isupper(word[i]))
			{
				counter++;
			}
			if (whatcount == enWhattocount::punction && ispunct(word[i])) {
				counter++;
			}


		}

		return counter;
	}



	static bool IsVowel(char c) {

		c = tolower(c);

		return(c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u');
	}
	static short countVowels(string word) {


		short counter = 0;

		for (int i = 0; i < word.length(); i++) {

			if (IsVowel(word[i])) {
				counter++;

			}
		}

		return counter;

	}
	short countVowels() {
		return countVowels(_Value);
	}





	static vector<string>Split(string word, string dem="#//#") {


		vector<string>Vstring;
		int pos = 0;
		string Newword;

		while ((pos = word.find(dem)) != std::string::npos) {
			Newword = word.substr(0, pos);

			if (Newword != "") {

				Vstring.push_back(Newword);
			}

			word.erase(0, pos + dem.length());

		}
		if (word != "") {

			Vstring.push_back(word);
		}



		return Vstring;


	}
	vector<string>Split(string dem) {

		return Split(_Value, dem);
	}
	static string ReversedString(string word) {


		vector<string>Vstring = Split(word, " ");

		string Newword = "";
		vector<string>::iterator iter = Vstring.end();

		while (iter != Vstring.begin()) {

			--iter;
			Newword += *iter + " ";
		}

		return Newword;


	}
	string ReversedString() {

		return ReversedString(_Value);
	}



	static string RemoveAllpunctuationfromstring(string word) {


		string Newword = "";
		for (short i = 0; i < word.length(); i++) {


			if (!ispunct(word[i])) {
				Newword += word[i];
			}
		}

		return Newword;
	}









};

