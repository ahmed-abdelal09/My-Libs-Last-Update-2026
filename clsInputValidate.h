#pragma once
#include "clsDate.h"
class clsInputValidate
{

public:

	template<typename T> static bool IsNumberBetween(T Number, T From, T To) {
		if (Number >= From && Number <= To)
			return true;
		else
			return false;
	}

	template <typename T> static T ReadNumber(string ErrorMessage) {
		T Number;

		while (!(cin >> Number))
		{
			cin.clear();
			cin.ignore(numeric_limits<streamsize>::max(), '\n');
			cout << ErrorMessage;
		}

		return Number;
	}

	template <typename T> static T ReadNumberBetween(T From, T To, string ErrorMessage) {

		T Number;
		Number = ReadNumber<T>(ErrorMessage);

		while (!IsNumberBetween(Number, From, To))
		{
			cout << ErrorMessage;
			Number = ReadNumber<T>(ErrorMessage);
		}
		return Number;
	}

	static string ReadString() {
		string S1 = "";

		getline(cin >> ws, S1);

		return S1;
	}

	static bool IsDateBetween(clsDate Date, clsDate DateFrom, clsDate DateTo) {

		if (!clsDate::IsDate1BeforeDate2(DateFrom, DateTo)) {
			clsDate::Swap(DateFrom, DateTo);
		}

		if ((clsDate::IsDate1AfterDate2(Date, DateFrom) || clsDate::IsDate1EqualDate2(Date, DateFrom)) && (clsDate::IsDate1BeforeDate2(Date, DateTo) || clsDate::IsDate1EqualDate2(Date, DateFrom))) {

			return true;
		}
		return false;

	}

	static bool IsValidDate(clsDate Date) {
		return clsDate::IsValid(Date);
	}

	static char ReadAnswer(string Msg) {
		char answer;
		while (true) {
			cout << Msg;
			cin >> answer;
			answer = tolower(answer);
			if (answer == 'y' || answer == 'n')
				return answer;

			cin.clear();
			cin.ignore(numeric_limits<streamsize>::max(), '\n');
			cout << "\nInvalid input. Please enter 'Y' or 'N': ";
		}
	}
};

