#pragma once
#include "Product.h"
#include <utility>

class Inventory {
private:
    Product* products;
    int count;
    int capacity;

    Product* FindProduct(int id) {
        for (int i = 0; i < count; i++) {
            if (id == products[i].GetID()) {
                return &products[i];
            }
        }

        return nullptr;
    }

    void Resize() {
        capacity *= 2;

        Product* temp = new Product[capacity];

        for (int i = 0; i < count; i++) {
            temp[i] = products[i];
        }

        delete[] products;
        products = temp;
    }
    void Swap(Inventory& other) {
        swap(products, other.products);
        swap(count, other.count);
        swap(capacity, other.capacity);
    }

public:
    Inventory() : count(0), capacity(5) {
        products = new Product[capacity];
    }

    Inventory(const Inventory& other) {
        count = other.count;
        capacity = other.capacity;
        products = new Product[capacity];
        for (int i = 0; i < count; i++) {
            products[i] = other.products[i];
        }
    }
    Inventory& operator=(const Inventory& other) {
        if (this != &other) {
            Inventory temp(other);
            Swap(temp);
        }

        return *this;
    }
    ~Inventory() {
        delete[] products;
    }

    bool AddProduct(int id, string name, double price, int quantity) {
        if (FindProduct(id) != nullptr) {
            cout << "Product ID already exists!" << endl;
            return false;
        }

        if (!Product::IsValidData(price, quantity)) {
            cout << "Invalid price or quantity!" << endl;
            return false;
        }

        if (count == capacity) {
            Resize();
        }

        products[count] = Product(id, name, price, quantity);
        count++;

        return true;
    }

    bool SearchProduct(int id) {
        Product* result = FindProduct(id);

        if (result != nullptr) {
            result->Display();
            return true;
        }

        cout << "Product Not Found!" << endl;
        return false;
    }

    bool UpdateProduct(int id, string newName,
        double newPrice, int newQuantity) {

        Product* result = FindProduct(id);

        if (result == nullptr) {
            cout << "Product Not Found!" << endl;
            return false;
        }

        if (!Product::IsValidData(newPrice, newQuantity)) {
            return false;
        }

        result->SetName(newName);
        result->SetPrice(newPrice);
        result->SetQuantity(newQuantity);

        cout << "Product Updated Successfully!" << endl;
        return true;
    }

    bool DeleteProduct(int id) {
        Product* result = FindProduct(id);

        if (result == nullptr) {
            cout << "Product Not Found!" << endl;
            return false;
        }

        int pointOfShift = result - products;

        for (int i = pointOfShift; i < count - 1; i++) {
            products[i] = products[i + 1];
        }

        count--;

        cout << "Product Deleted Successfully!" << endl;
        return true;
    }

    void DisplayProducts() const {
        if (count == 0) {
            cout << "No products in inventory." << endl;
            return;
        }

        for (int i = 0; i < count; i++) {
            products[i].Display();
        }
    }
};

