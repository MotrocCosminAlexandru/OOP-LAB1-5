#include <iostream>
#define DEBUG       //T1.3
#define USE_HEADER1 1
using namespace std;

#if USE_HEADER1 //T1.2
#include "Header1.h"
#else
#include"Header2.h"
#endif  

double CelsiusToFahrenheit(int celsius) //T1.1
{
	return celsius * 9 / 5 + 32;
}
double FahrenheitToCelsius(int fahr)
{

	return (fahr - 32) * 5 / 9;
}
 
void CheckOperatingSystem() //T1.4
{

#if defined(__linux__) 
	std::cout << "Folosesti Linux \n" << '\n';
#elif _WIN32
	std::cout << "Folosesti Windows \n" << '\n';
#else
	std::cout << "Folosesti altceva \n" << '\n';
#endif
}

int main()
{

	

	#ifdef DEBUG
	cout << "Suntem in debug mode \n";
	#endif

	CheckOperatingSystem();

	return  0;
}