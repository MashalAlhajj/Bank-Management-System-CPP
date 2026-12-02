#pragma once
#pragma warning(disable:4996)
#include<iostream>
#include<string>
#include<vector>
#include<ctime>
#include"clsString.h";
using namespace std;
class clsDate
{
	short _Day;
	short _Month;
	short _Year;
	short _NumberOfDays;


public:

	clsDate() {
		time_t t = time(0);
		tm* now = localtime(&t);
		_Day = now->tm_mday;
		_Month = now->tm_mon + 1;
		_Year = now->tm_year + 1900;

	}

	clsDate(string sDate) {

		vector<string>vDate = clsString::Split(sDate, "/");

		_Day = stoi(vDate[0]);
		_Month = stoi(vDate[1]);
		_Year = stoi(vDate[2]);
	}

	clsDate(short Day, short Month, short Year) {
		_Day = Day;
		_Month = Month;
		_Year = Year;
	}

	clsDate(short NumberofDays, short Year) {
		_NumberOfDays = NumberofDays;
		_Year = Year;
	}


	static string DateToString(clsDate date) {

		return to_string(date._Day)+"/"+to_string(date._Month)+"/"+ to_string(date._Year);
	}

	static string GetSystemDateTimeToString() {
		time_t t = time(0);
		tm* now = localtime(&t);
		short Day, Month, Year, Hour, Minute, Second;
		Day = now->tm_mday;
		Month = now->tm_mon + 1;
		Year = now->tm_year + 1900;
		Hour = now->tm_hour;
		Minute = now->tm_min;
		Second = now->tm_sec;
		return (to_string(Day) + "/" + to_string(Month) + "/" + to_string(Year) + "-"
			+ to_string(Hour) + ":" + to_string(Minute) + ":" + to_string(Second));
	}
	void SetDay(short day) {
		_Day = day;
	}
	short GetDay() {
		return _Day;
	}
	__declspec(property(get = GetDay, put = SetDay))short  Day;

	void SetMonth(short Month) {
		_Month = Month;
	}
	short GetMonth() {
		return _Month;
	}
	__declspec(property(get = GetMonth, put = SetMonth))short Month;

	void SetYear(short Year) {
		_Year = Year;
	}
	short GetYear() {
		return _Year;
	}
	__declspec(property(get = GetYear, put = SetYear))short Year;


	void Print() {
		cout << _Day << "/" << _Month << "/" << _Year << endl;
	}


	static	bool IsLeapYear(int Number) {

		if (Number % 400 == 0) {
			return true;
		}
		else if (Number % 4 == 0 && Number % 100 != 0) {
			return true;
		}

		return false;
	}
	bool IsLeapYear() {
		return IsLeapYear(_Year);
	}


	static	int  NumberOfDaysInYear(int Number) {

		return IsLeapYear(Number) ? 366 : 356;
	}
	int NumberOfDaysInYear() {
		return NumberOfDaysInYear(_Year);
	}
	static	int  NumberOfHoursInYear(int Number) {

		return NumberOfDaysInYear(Number) * 24;
	}
	static	int NumberOfMinutsInYeasr(int Number) {

		return NumberOfHoursInYear(Number) * 60;
	}
	static	int NumberofSecondsInYear(int Number) {

		return NumberOfMinutsInYeasr(Number) * 60;
	}
	static int GetNumberofMonthInYear(short month, int year) {


		if (month < 1 || month>12)

			return 0;

		if (month == 2) {
			return IsLeapYear(year) ? 29 : 28;
		}


		short arr31Days[7] = { 1,3,5,7,8,10,12 };

		for (short i = 1; i <= 7; i++) {

			if (arr31Days[i - 1] == month) {
				return 31;
			}
		}

		return 30;


	}



	static short GetNumberDayINWeek(short Month, short Year, short day) {


		int  a = (14 - Month) / 12;
		int y = Year - a;
		int m = Month + 12 * a - 2;
		int d = (day + y + (y / 4) - (y / 100) + (y / 400) + (31 * m / 12)) % 7;

		return d;

	}
	static string PrintNumberDay(short Month, short Year, short day) {


		string arrOfNimeDays[] = { "Sunday ","Monday ","Tusday ","Wendusday ","Thersday ","Friday ","Satarday " };

		return arrOfNimeDays[GetNumberDayINWeek(Month, Year, day)];

	}
	string PrintNumberDay() {
		return PrintNumberDay(_Month, _Year, _Day);
	}



	static string PirnNumberMonth(short Month) {

		string ArrNameMonth[12] = { "January","February","March","April","May","June",
		"July","August","September","October","November","December" };

		return ArrNameMonth[Month - 1];
	}
	static void PrintMonthCalendar(short Month, int Year) {


		int NumberOfMonth = GetNumberofMonthInYear(Month, Year);
		int orderStratDay = GetNumberDayINWeek(Month, Year, 1);

		printf("\n\n_______________%s_______________\n", PirnNumberMonth(Month).c_str());

		printf("\n Sun Mon Tus Wns Thrs Fri Sat \n");

		int i = 0;
		for (i = 0; i < orderStratDay; i++) {

			printf("    ");
		}

		for (int j = 1; j <= NumberOfMonth; j++) {

			printf("%4d", j);
			if (++i == 7) {
				i = 0;
				printf("\n");

			}
		}
	}
	void PrintMonthCalendar() {
		PrintMonthCalendar(_Month, _Year);
	}
	static void PrintAllMonthCalendarInYear(int Year) {


		printf("\n______________________________________\n");
		printf("\n         Calender-%d        \n", Year);
		printf("\n______________________________________\n");

		for (int i = 1; i <= 12; i++) {

			PrintMonthCalendar(i, Year);
			printf("\n______________________________________\n");

		}

	}



	static int  GetOrderDayInYear(short Month, short Day, int Year) {


		int counter = 0;

		for (int j = 1; j <= Month - 1; j++) {


			counter += GetNumberofMonthInYear(j, Year);

		}
		counter += Day;



		return counter;

	}
	int GetOrderDayInYear() {

		return GetOrderDayInYear(_Month, _Day, _Year);
	}




	static clsDate AddDays(int NumberofbeginginofYear, clsDate date) {
		int NumberremmindingDay = NumberofbeginginofYear + GetOrderDayInYear(date._Month, date._Day, date._Year);
		int Monthly = 0;
		date._Month = 1;

		while (true) {

			Monthly = GetNumberofMonthInYear(date._Month, date._Year);


			if (NumberremmindingDay > Monthly) {
				NumberremmindingDay -= Monthly;
				date._Month++;

				if (date._Month > 12) {
					date._Month = 0;
					date._Year++;
				}

			}

			else {
				date._Day = NumberremmindingDay;
				break;
			}

		}
		return date;


	}
	void AddDays(int NumberofbeginginofYear) {

		*this = AddDays(NumberofbeginginofYear, *this);

	}



	static bool IsLastDayInMonth(clsDate date2) {

		int GetNumberDayinMonth = GetNumberofMonthInYear(date2._Month, date2._Year);

		return GetNumberDayinMonth == date2._Day;
	}



	static bool IsLastMonthInYear(int date2) {
		return 12 == date2;
	}



	static bool checkthenbetweendate1anddate2(clsDate date1, clsDate date2) {




		return(date1._Year < date2._Year) ? true : ((date1._Year == date2._Year) ? (date1._Month < date2._Month ? true : (date1._Month == date2._Month ? date1._Day < date2._Day : false)) : false);
	}
	static clsDate increasedatebyoneday(clsDate date) {


		if (IsLastDayInMonth(date)) {


			if (IsLastMonthInYear(date._Month)) {

				date._Day = 1;
				date._Month = 1;
				date._Year++;
			}
			else {

				date._Day = 1;
				date._Month++;
			}
		}
		else {
			date._Day++;
		}


		return date;


	}
	static int  CalculatDaysDifferance(clsDate date1, clsDate date2, bool IncludeingEndDay = false) {

		int day = 0;

		while (checkthenbetweendate1anddate2(date1, date2)) {

			day++;
			date1 = increasedatebyoneday(date1);
		}


		return IncludeingEndDay ? ++day : day;



	}

	int CalculatDaysDifferance() {

		return (CalculatDaysDifferance(*this, clsDate()));
	}




	static int PleaseCheckNumberMonthIsLeapYesarYesOrNOt(int Year, int Month) {


		if (Month > 12 || Month < 1) {
			return 0;
		}

		if (Month == 2) {

			return(IsLeapYear(Year)) ? 29 : 28;
		}

		return(Month == 4 || Month == 6 || Month == 9 || Month == 11) ? 30 : 31;
	}
	static clsDate DecreaseDateByOneDay(clsDate date) {


		if (date._Day == 1) {


			if (date._Month == 1)
			{
				date._Day = 31;
				date._Month = 12;
				date._Year--;
			}
			else {
				date._Month--;
				date._Day = PleaseCheckNumberMonthIsLeapYesarYesOrNOt(date._Year, date._Month);

			}


		}
		else
		{
			date.Day--;
		}



		return date;

	}
	void DecreaseDateByOneDay() {

		*this = DecreaseDateByOneDay(*this);

	}







	static bool Date1LessTheanDate2(clsDate Date1, clsDate Date2) {

		return(Date1._Year < Date2._Year) ? true : ((Date1._Year == Date2._Year) ? (Date1._Month < Date2._Month) ? true : (Date1._Month == Date2._Month) ? (Date1._Day < Date2._Day) : false : false);
	}
	static int GetNumberDayInweekDayOrder(clsDate Date1) {


		return GetNumberDayINWeek(Date1._Year, Date1._Month, Date1._Day);


	}
	static short IsEndOfWeek(clsDate Date1) {


		return(GetNumberDayInweekDayOrder(Date1) == 6);

	}
	static bool IsWeekend(clsDate Date1) {




		int dayinweek = GetNumberDayInweekDayOrder(Date1);
		return (dayinweek == 5 || dayinweek == 6);
	}
	static bool IsBusinessDay(clsDate Date1) {





		return !IsWeekend(Date1);
	}
	bool IsBusinessDay() {
		return IsBusinessDay(*this);
	}
	static short VacationPeriod(clsDate Date1, clsDate Date2) {


		short addDays = 0;
		while (Date1LessTheanDate2(Date1, Date2)) {

			if (IsBusinessDay(Date1))
				addDays++;
			Date1 = increasedatebyoneday(Date1);
		}

		return addDays;

	}

	short VacationPeriod(clsDate Date2) {

		return VacationPeriod(*this, Date2);
	}











	static clsDate IncreasDateByXDay(short Day, clsDate& date) {



		for (int i = 1; i <= Day; i++) {

			date = increasedatebyoneday(date);
		}


		return date;

	}

	void IncreasDateByXDay(short Day) {
		*this = IncreasDateByXDay(Day, *this);
	}

	static clsDate IncreasDateOneWeek(clsDate& date) {

		for (int i = 1; i <= 7; i++) {

			date = increasedatebyoneday(date);
		}

		return date;

	}

	void IncreasDateOneWeek() {
		*this = IncreasDateOneWeek(*this);
	}

	static clsDate IncreasDateByXWeeks(short Week, clsDate& date) {


		for (int i = 1; i <= Week; i++) {

			date = IncreasDateOneWeek(date);

		}

		return date;

	}

	void IncreasDateByXWeeks(short Week) {

		*this = IncreasDateByXWeeks(Week, *this);
	}





	static enum enCompare { Before = -1, Equal = 0, Ater = 1 };

	static bool Date1EqualDate2(clsDate Date1, clsDate Date2) {

		return(Date1.Year == Date2.Year) ? ((Date1.Month == Date2.Month) ? ((Date1.Day == Date2.Day) ? true : false) : false) : false;
	}
	static short comparDates(clsDate Date1, clsDate Date2) {
		enCompare comper;
		if (Date1LessTheanDate2(Date1, Date2))

			return enCompare::Before;

		if (Date1EqualDate2(Date1, Date2))

			return enCompare::Equal;




		return  enCompare::Ater;




	}



	static void SwapDate(clsDate& date1, clsDate& date2) {


		clsDate temp;

		temp.Day = date1.Day;
		temp.Month = date1.Month;
		temp.Year = date1.Year;


		date1.Day = date2.Day;
		date1.Month = date2.Month;
		date1.Year = date2.Year;

		date2.Day = temp.Day;
		date2.Month = temp.Month;
		date2.Year = temp.Year;
	}











	static bool ValidatethisDate(clsDate Sdate) {


		if (Sdate.Day < 1 || Sdate.Day>31)
			return false;
		if (Sdate.Month < 1 || Sdate.Month>12)
			return false;


		if (Sdate.Month == 2) {


			if (IsLeapYear(Sdate.Year)) {

				if (Sdate.Day > 29)
					return false;
			}
			else
			{
				if (Sdate.Day > 28)
					return	false;
			}
		}

		short DayinMonth = PleaseCheckNumberMonthIsLeapYesarYesOrNOt(Sdate.Year, Sdate.Month);
		if (Sdate.Day > DayinMonth)
			return false;


		return true;

	}

};

