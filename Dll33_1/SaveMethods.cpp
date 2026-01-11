#define File_API
#include "SaveMethods.h"
#include <fstream>
#include <string>

void saveInfoToFile(std::string name, std::string surename, int age) {
	std::ofstream outFile("info.txt", std::ios::app);
	if (outFile.is_open()) {
		outFile << "Name: " << name << "\nSurename: " << surename << "\nAge: " << age << std::endl;
		outFile.close();
	}
}
