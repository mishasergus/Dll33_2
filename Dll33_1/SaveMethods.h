#pragma once
#include <string>

#ifdef FileMetods_Export
#define File_API __declspec(dllexport)
#else
#define File_API __declspec(dllimport)
#endif
extern "C" {
	File_API void saveInfoToFile(std::string name, std::string surename, int age);
}