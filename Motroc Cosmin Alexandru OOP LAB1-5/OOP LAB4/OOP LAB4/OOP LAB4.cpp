#include <iostream>
#include <vector>
#include <string>
#include <algorithm>

// T.4.1

class Product {
public:
    std::string name;
    double price;
    bool onPromotion;
    std::string category;

    Product(std::string name, double price, bool onPromotion, std::string category)
        : name(name), price(price), onPromotion(onPromotion), category(category) {}

    void display() {
        std::cout << "Name: " << name << ", Price: " << price << ", On Promotion: "
            << (onPromotion ? "Yes" : "No") << ", Category: " << category << std::endl;
    }
};

class Category {
public:
    std::string name;
    std::vector<Product> products;

    Category(std::string name) : name(name) {}

    void addProduct(Product product) {
        products.push_back(product);
    }

    void removeProduct(std::string productName) {
        products.erase(std::remove_if(products.begin(), products.end(),
            [&](Product& product) { return product.name == productName; }),
            products.end());
    }

    void display() {
        std::cout << "Category: " << name << std::endl;
        for (auto& product : products) {
            product.display();
        }
    }
};

class OnlineShop {
public:
    std::vector<Category> categories;

    void addCategory(Category category) {
        categories.push_back(category);
    }

    void removeCategory(std::string categoryName) {
        categories.erase(std::remove_if(categories.begin(), categories.end(),
            [&](Category& category) { return category.name == categoryName; }),
            categories.end());
    }

    void displayAllProducts() {
        for (auto& category : categories) {
            category.display();
        }
    }

    void displayOnPromotion() {
        for (auto& category : categories) {
            for (auto& product : category.products) {
                if (product.onPromotion) {
                    product.display();
                }
            }
        }
    }

    void searchProducts(std::string name = "", double price = -1, std::string category = "") {
        for (auto& categoryObj : categories) {
            for (auto& product : categoryObj.products) {
                if ((name.empty() || product.name == name) &&
                    (price == -1 || product.price == price) &&
                    (category.empty() || product.category == category)) {
                    product.display();
                }
            }
        }
    }
};

// T.4.2

class Address {
public:
    std::string street, city, state, country;

    Address(std::string street, std::string city, std::string state, std::string country)
        : street(street), city(city), state(state), country(country) {}
};

class Driver {
public:
    std::string name;
    int experienceYears;

    Driver(std::string name, int experienceYears) : name(name), experienceYears(experienceYears) {}

    void display() {
        std::cout << "Driver: " << name << ", Experience: " << experienceYears << " years" << std::endl;
    }
};

class Bus {
public:
    int busNumber;
    Driver driver;

    Bus(int busNumber, Driver driver) : busNumber(busNumber), driver(driver) {}

    void display() {
        std::cout << "Bus Number: " << busNumber << std::endl;
        driver.display();
    }
};

class BusStation {
public:
    std::string name;
    Address address;

    BusStation(std::string name, Address address) : name(name), address(address) {}

    void display() {
        std::cout << "Bus Station: " << name << ", Address: " << address.street << ", "
            << address.city << ", " << address.state << ", " << address.country << std::endl;
    }
};

class Commuter {
public:
    std::string name;
    std::vector<Bus> buses;

    Commuter(std::string name) : name(name) {}

    void addBus(Bus bus) {
        buses.push_back(bus);
    }

    void display() {
        std::cout << "Commuter: " << name << std::endl;
        for (auto& bus : buses) {
            bus.display();
        }
    }
};

class Mosquito {
public:
    std::string species;
    int age;

    Mosquito(std::string species, int age) : species(species), age(age) {}

    void display() {
        std::cout << "Mosquito: " << species << ", Age: " << age << " days" << std::endl;
    }
};

class Engine {
public:
    std::string model;
    int power;

    Engine(std::string model, int power) : model(model), power(power) {}

    void display() {
        std::cout << "Engine Model: " << model << ", Power: " << power << " HP" << std::endl;
    }
};

class Car {
public:
    std::string model;
    Engine engine;

    Car(std::string model, Engine engine) : model(model), engine(engine) {}

    void display() {
        std::cout << "Car Model: " << model << std::endl;
        engine.display();
    }
};

// T.4.3

class Review {
public:
    std::string reviewer;
    std::string content;

    Review(std::string reviewer, std::string content) : reviewer(reviewer), content(content) {}

    void display() {
        std::cout << "Reviewer: " << reviewer << ", Review: " << content << std::endl;
    }
};

class Book {
public:
    std::string title;
    std::vector<Review> reviews;

    Book(std::string title) : title(title) {}

    void addReview(Review review) {
        reviews.push_back(review);
    }

    void display() {
        std::cout << "Book: " << title << std::endl;
        for (auto& review : reviews) {
            review.display();
        }
    }

    void searchReviews(std::string searchText) {
        for (auto& review : reviews) {
            if (review.content.find(searchText) != std::string::npos || review.reviewer.find(searchText) != std::string::npos) {
                review.display();
            }
        }
    }
};

int main() {
    // T.4.1 
    Product product1("Laptop", 1000, true, "Electronics");
    Product product2("Phone", 500, false, "Electronics");
    Category category1("Electronics");
    category1.addProduct(product1);
    category1.addProduct(product2);

    OnlineShop shop;
    shop.addCategory(category1);

    shop.displayAllProducts();
    std::cout << "\nProducts on Promotion:\n";
    shop.displayOnPromotion();

    std::cout << "\nSearch Products by Category (Electronics):\n";
    shop.searchProducts("", -1, "Electronics");

    // T.4.2 
    Driver driver("John", 10);
    Bus bus1(101, driver);
    BusStation station("Central Station", Address("123 Main St", "City", "State", "Country"));
    station.display();
    bus1.display();

    // T.4.3
    Book book("C++ Programming");
    Review review1("Alice", "Great book, very helpful.");
    Review review2("Bob", "Found it too technical.");
    book.addReview(review1);
    book.addReview(review2);
    book.display();

    std::cout << "\nSearch Reviews for 'helpful':\n";
    book.searchReviews("helpful");

    return 0;
}