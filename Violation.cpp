#include "Violation.h"

Violation::Violation()
{
	date = "00.00.0000";
	info = "undefined";
	fine = 0;
}

Violation::Violation(string date, string info, int fine)
{
	this->date = date;
	this->info = info;
	this->fine = fine;
}

string Violation::getDate() const
{
	return date;
}

string Violation::getInfo() const
{
	return info;
}

int Violation::getFine() const
{
	return fine;
}

void Violation::setDate(string date)
{
	this->date = date;
}

void Violation::setInfo(string info)
{
	this->info = info;
}

void Violation::setFine(int fine)
{
	this->fine = fine;
}
