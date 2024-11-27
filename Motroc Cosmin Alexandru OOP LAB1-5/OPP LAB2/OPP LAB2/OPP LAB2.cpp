#include <iostream>
#include <string>
using namespace std;
//T2.1
bool isDigits(string& str)
{
    for (char ch : str) {
        int v = ch; // ASCII Val converted
        if (!(ch >= 48 && ch <= 57)) 
            return false;   
    }
    return true;
}
void AreaOfSquare(string value)
{
    int number,area;
    if (isDigits(value) == true)
    {
        number = stoi(value);
        area = number * number;
        cout << "Area is:" << area;
    }
    else
        cout << "The input is wrong!";
}
//T2.2
struct NrComplex 
{
	float a, b;
};
int AbsoluteValue(float value)
{
	return abs((int)value);
}
int AbsoluteValueComplexNumber(struct NrComplex Complex) //T2.2
{
	return sqrt(abs((int)Complex.a) * abs((int)Complex.a) + abs((int)Complex.b) * abs((int)Complex.b));
}
//T2.3

double solveLinearEquation(double a, double b) {
    if (a != 0) {
        return -b / a; 
    }
    else {
        if (b != 0) {
            throw runtime_error("Nu exista solutie"); 
        }
        else {
            throw runtime_error("Solutii infinite");
        }
    }
}
//T2.4
struct Person {
    string name;
    int age;

   
    Person(string n, int a) : name(n), age(a) {}
};
bool compareByAgeDescending(const Person& p1, const Person& p2) {
    return p1.age > p2.age; 
}
bool compareByNameAscending(const Person& p1, const Person& p2) {
    return p1.name < p2.name; 
}
//T2.5
int operate(int a, int b, int (*op)(int, int)) {
    if (b == 0) {
        throw invalid_argument("Eroare:Impatire la zero");
    }
    return op(a, b);
}
double operate(double a, double b, double (*op)(double, double)) {
    if (b == 0) {
        throw invalid_argument("Eroare:Impatire la zero");
    }
    return op(a, b);
}
int divideInt(int a, int b) {
    return a / b;
}
double divideDouble(double a, double b) {
    return a / b;
}




int main()
{
}
