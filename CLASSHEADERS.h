#ifndef CLASSHEADER_H
#define CLASSHEADER_H

#include <iostream>
#include <string>
using namespace std;

class Employee {
protected:
	string name;
	string number;
	string date;
public:
	/*
	create one or more constructors
	provide accessor (get) and mutator (set) functions
	add a function named printEmployee() that prints all the employee's information
	*/
	Employee(string name = "John Doe", string number = "101011", string date = "1/1/1900");

	void setEmployee(string name, string number, string date);

	string getName() const { return name; }
	string getNumber() const { return number; }
	string getDate() const { return date; }

	void printEmployee() const;
};

class ProductionWorker : public Employee {
protected:
	bool dayShift;
	double payRate;
public:
	/*
	create constructors using constructor initializer lists to initialize the base class
	provide acessor and mutator functions
	add printProductionWorker() that calls printEmployee and prints additional details
	*/
	ProductionWorker(bool dayShift = true, double payRate = 100.01);

	void setProductionWorker(string name, string number, string date, bool dayShift, double payRate);

	bool getShift() const { return dayShift; }
	double getRate() const { return payRate; }

	void printPWorker() const;
};


class ShiftSupervisor : public Employee {
private:
	double salary;
	double bonus;
public:
	/*
	consttructors, accessors, and mutators
	add printShiftSupervisor() that calls print Employee() and prints additional details
	*/
	ShiftSupervisor(double salary = 35000, double bonus = 1000);

	void setSSupervisor(string name, string number, string date, double salary, double bonus);

	double getSalary() const { return salary; }
	double getBonus() const { return bonus; }

	void printSSupervisor() const;
};

class TeamLeader : public ProductionWorker {
private:
	double monthlyBonus;
	int reqTHours;
	int attTHours;
public:
	/*
	use initializer lists to initialize productionworker and employee parts
	provide appropriate accessors and mutators
	add printTeamLeader() that calls printProductionWorker() and prints additional details
	*/
	TeamLeader(double monthlyBonus = 200, int reqTHours = 50, int attTHours = 50);

	void setTLeader(string name, string number, string date, bool Wshift, double Wrate, double monthlyBonus, int reqTHours, int attTHours);

	double getMBonus() const { return monthlyBonus; }
	int getRTHours() const { return reqTHours; }
	int getATHours() const { return attTHours; }

	void printTLeader() const;
};

#endif