#include "CLASSHEADERS.h"
#include <iostream>
#include <string>
using namespace std;

Employee::Employee(string Ename, string Enumber, string Edate) {
	setEmployee(Ename, Enumber, Edate);
}

void Employee::setEmployee(string Ename, string Enumber, string Edate) {
	name = Ename;
	number = Enumber;
	date = Edate;
}

void Employee::printEmployee() const {
	cout << "Employee name: " << name << endl;
	cout << "Employee id: " << number << endl;
	cout << "Hire date " << date << endl;
}

ProductionWorker::ProductionWorker(bool Wshift, double Wrate) {
	dayShift = Wshift;
	payRate = Wrate;
}

void ProductionWorker::setProductionWorker(string Wname, string Wnumber, string Wdate, bool Wshift, double Wrate) {
	setEmployee(Wname, Wnumber, Wdate);
	dayShift = Wshift;
	payRate = Wrate;
}

void ProductionWorker::printPWorker() const {
	string shift;

	if (dayShift)
		shift = "Day shift";
	else
		shift = "Night shift";

	printEmployee();
	cout << "Shift: " << shift << endl;
	cout << "Pay rate: $" << payRate << "/hr" << endl;
}

ShiftSupervisor::ShiftSupervisor(double Ssalary, double Sbonus) {
	salary = Ssalary;
	bonus = Sbonus;
}

void ShiftSupervisor::setSSupervisor(string Sname, string Snumber, string Sdate, double Ssalary, double Sbonus) {
	setEmployee(Sname, Snumber, Sdate);
	salary = Ssalary;
	bonus = Sbonus;
}

void ShiftSupervisor::printSSupervisor() const  {
	printEmployee();
	cout << "Salary: $" << salary << endl;
	cout << "Bonus: $" << bonus << endl;
}

TeamLeader::TeamLeader(double TmonthlyBonus, int TreqTHours, int TattTHours) {
	monthlyBonus = TmonthlyBonus;
	reqTHours = TreqTHours;
	attTHours = TattTHours;
}

void TeamLeader::setTLeader(string Tname, string Tnumber, string Tdate, bool Tshift, double Trate, double TmonthlyBonus, int TreqTHours, int TattTHours) {
	setProductionWorker(Tname, Tnumber, Tdate, Tshift, Trate);
	monthlyBonus = TmonthlyBonus;
	reqTHours = TreqTHours;
	attTHours = TattTHours;
}

void TeamLeader::printTLeader() const {
	printPWorker();
	cout << "Monthly Bonus: $" << monthlyBonus << endl;
	cout << "Required Training Hours: " << reqTHours << endl;
	cout << "Attained Training Hours: " << attTHours << endl;
}