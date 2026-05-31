#pragma once
#include "Violation.h"
#include <vector>
class FineDatabase
{
	map <string, vector<Violation>> database;
public:
	void addViolation();
	void printAll()const;
	void printByNumber()const;
	void totalFine()const;
	void payFine();
	void searchPeriod()const;

	void addViolation(const string& carNumber, const string& date,
		const string& info, int fine);
};

