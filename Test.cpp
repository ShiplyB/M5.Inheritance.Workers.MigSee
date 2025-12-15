/*MigSee CSC222 Prof.Schaffner

This program demonstrates inheritance
*/

#include "CLASSHEADERS.h"
#include <iostream>
#include <string>
using namespace std;

int main() {
	/*
	-Create two ProductionWOrker objects and display them using printProductionWorker()
	-Create one ShiftSupervisor object and display it using printShiftSupervisor()
	-Create one TeamLeader object and display it using printTeamLeader()

	!!!!!!!!!!!!!!!! DO NOT FORGET !!!!!!!!!!!!!!!!
	-draw and submit a simple inheritance diagram that shows the class relationships
	*/
	ProductionWorker worker1, worker2;
	ShiftSupervisor visor1;
	TeamLeader lead1;

	worker1.setProductionWorker("Alex Anderson", "483921", "09/25/2025", true, 22.5);
	worker1.printPWorker();
	cout << endl;
	
	worker2.setProductionWorker("Jordan Johnson", "517604", "07/22/2025", false, 22.5);
	worker2.printPWorker();
	cout << endl;
	
	visor1.setSSupervisor("Priya Parikh", "602847", "10/02/2023", 78000, 6500);
	visor1.printSSupervisor();
	cout << endl;
	
	lead1.setTLeader("Michael Mack", "734195", "04/12/2024", false, 24.3, 750, 120, 38);
	lead1.printTLeader();
	cout << endl;
}