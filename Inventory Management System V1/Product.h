#pragma once
#include <iostream>
#include <string>
using namespace std;

class Product {
private:
    int id;
    string name;
    double price;
    int quantity;

public:
    Product() : id(0), name(""), price(0.0), quantity(0) {}

    Product(int id, string name, double price, int quantity)
        : id(id), name(name), price(price), quantity(quantity)
    {
        if (!IsValidData(price, quantity))
            throw invalid_argument("Invalid product data");
    }

    int GetID() const {
        return id;
    }

    string GetName() const {
        return name;
    }

    double GetPrice() const {
        return price;
    }

    int GetQuantity() const {
        return quantity;
    }

    static bool IsValidData(double price, int quantity) {
        return price >= 0 && quantity >= 0;
    }

    void SetName(string name) {
        this->name = name;
    }

    bool SetPrice(double price) {
        if (!IsValidData(price, 0))
            return false;

        this->price = price;
        return true;
    }

    bool SetQuantity(int quantity) {
        if (!IsValidData(0, quantity))
            return false;

        this->quantity = quantity;
        return true;
    }

    void Display() const {
        cout << "Product ID: " << GetID() << endl;
        cout << "Product Name: " << GetName() << endl;
        cout << "Product Price: " << GetPrice() << endl;
        cout << "Product Quantity: " << GetQuantity() << endl;
        cout << "------------------------" << endl;
    }
};
