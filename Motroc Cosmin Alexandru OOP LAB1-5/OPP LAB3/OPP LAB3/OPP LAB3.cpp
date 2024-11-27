#include <iostream>'
#include<vector>
#include<string>
using namespace std;
//T3.1
class Rectangle {
private:
    double length;
    double width;
public:
    Rectangle(double l, double w) : length(l), width(w) {}
    double getPerimeter() const {
        return 2 * (length + width);
    }
    double getArea() const {
        return length * width;
    }
    void comparePerimeter(const Rectangle& other) const {
        double thisPerimeter = getPerimeter();
        double otherPerimeter = other.getPerimeter();

        if (thisPerimeter > otherPerimeter) {
            cout << "This rectangle has a larger perimeter." << endl;
        }
        else if (thisPerimeter < otherPerimeter) {
            cout << "The other rectangle has a larger perimeter." << endl;
        }
        else {
            cout << "Both rectangles have the same perimeter." << endl;
        }
    }
    void compareArea(const Rectangle& other) const {
        double thisArea = getArea();
        double otherArea = other.getArea();

        if (thisArea > otherArea) {
            cout << "This rectangle has a larger area." << endl;
        }
        else if (thisArea < otherArea) {
            cout << "The other rectangle has a larger area." << endl;
        }
        else {
            cout << "Both rectangles have the same area." << endl;
        }
    }
};
//T3.2 si T3.3
class Student {
private:
    string name;
    double grade;

public:
    Student(string n, double g) : name(n), grade(g) {}

    string getName() const { return name; }
    double getGrade() const { return grade; }
};
vector<Student> getTopStudents(const vector<Student>& students) {
    vector<Student> topStudents;

    if (students.empty()) {
        return topStudents; 
    }
    double maxGrade = max_element(students.begin(), students.end(),
        [](const Student& s1, const Student& s2) {
            return s1.getGrade() < s2.getGrade();
        })->getGrade();
        for (const auto& student : students) {
            if (student.getGrade() == maxGrade) {
                topStudents.push_back(student);
            }
        }
        return topStudents;
}
//T3.4

void solveQuadratic(int a, int b, int c) {
    if (a == 0) {
        cout << "Aceasta nu este o ecuație de gradul al doilea. 'a' trebuie sa fie diferit de 0.\n";
        return;
    }
    float delta = b * b - 4 * a * c;
    if (delta < 0) {
        cout << "Ecuatia nu are radacini reale (delta < 0).\n";
    }
    else if (delta == 0) {
        float x = -b / (2.0 * a); // O singură rădăcină
        cout << "Ecuatia are o singura radacina reala: x = " << x << endl;
    }
    else {
        float x1 = (-b + sqrt(delta)) / (2 * a);
        float x2 = (-b - sqrt(delta)) / (2 * a);
        cout << "Ecuatia are doua radacini reale:\n";
        cout << "x1 = " << x1 << "\n";
        cout << "x2 = " << x2 << endl;
    }
}
//T3.5
class BankApp {
private:
    string username;
    string password;
    double balance;
    bool isLoggedIn;
    static int userCount;
public:
    BankApp() : username("admin"), password("password123"), balance(0.0), isLoggedIn(false) {}
    static int getUserCount() {
        return userCount;
    }
    bool login(string user, string pass) {
        if (user == username && pass == password) {
            isLoggedIn = true;
            userCount++;
            cout << "Autentificare reusita!\n";
            return true;
        }
        else {
            cout << "Nume de utilizator sau parola incorecta.\n";
            return false;
        }
    }
    void deposit(double amount) {
        if (isLoggedIn) {
            if (amount > 0) {
                balance += amount;
                cout << "Depus: " << amount << " | Sold nou: " << balance << endl;
            }
            else {
                cout << "Suma invalida pentru depunere.\n";
            }
        }
        else {
            cout << "Va rugam sa va autentificati pentru a efectua aceasta operatiune.\n";
        }
    }
    void withdraw(double amount) {
        if (isLoggedIn) {
            if (amount > 0 && amount <= balance) {
                balance -= amount;
                cout << "Retras: " << amount << " | Sold nou: " << balance << endl;
            }
            else {
                cout << "Suma invalida sau sold insuficient.\n";
            }
        }
        else {
            cout << "Va rugam sa va autentificati pentru a efectua aceasta operatiune.\n";
        }
    }
    void displayBalance() const {
        if (isLoggedIn) {
            cout << "Sold curent: " << balance << endl;
        }
        else {
            cout << "Va rugam sa va autentificati pentru a vizualiza soldul.\n";
        }
    }
    void logout() {
        isLoggedIn = false;
        cout << "V-ati deconectat cu succes.\n";
    }
    ~BankApp() {}
};

int main()
{
}