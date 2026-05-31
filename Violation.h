#pragma once
#include <iostream>
#include <map>
#include <string>

using namespace std;

class Violation
{
	string date;
	string info;
	int fine;
public:
	Violation();
	Violation(string date, string info, int fine);

	string getDate()const;
	string getInfo()const;
	int getFine()const;

	void setDate(string date);
	void setInfo(string info);
	void setFine(int fine);
};

