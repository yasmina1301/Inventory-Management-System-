
# Inventory Management System

A console-based Inventory Management System developed using C++ and Object-Oriented Programming principles.

The application helps small shops manage their products and track available quantities through basic inventory operations.

## Features

- Add new products.
- Display all products.
- Search for products by ID.
- Update product information.
- Delete products.
- Validate product data.
- Prevent duplicate product IDs.
- Automatically resize the dynamic array when capacity is reached.

## Product Attributes

Each product contains:

- ID
- Name
- Price
- Quantity

## Technical Concepts

This project demonstrates practical implementation of:

- Object-Oriented Programming (OOP).
- Encapsulation and Classes.
- Dynamic Memory Allocation.
- Pointers and Dynamic Arrays.
- Constructors and Destructors.
- Copy Constructor.
- Copy Assignment Operator.
- Deep Copy.
- Rule of Three.
- Data Validation.
- Unit Testing using GoogleTest.

## Project Structure

```text
Inventory Management System V1/
│
├── Inventory Management System V1/
│   ├── Product.h
│   ├── Inventory.h
│   ├── Header.h
│   └── Inventory Management System V1.cpp
│
├── InventoryTestsV1/
│   └── test.cpp
│
├── Inventory Management System V1.slnx
└── README.md
```

## Unit Testing

The project includes automated unit tests using GoogleTest.

The tests cover:

- Product construction and validation.
- Product setters.
- Adding and searching for products.
- Duplicate ID handling.
- Updating and deleting products.
- Dynamic array resizing.
- Copy constructor and assignment operator.
- Deep copy behavior.

## Future Improvements

- Persistent storage using files or a database.
- Product categories.
- Low-stock alerts.
- Sales and purchase management.
- Graphical user interface.

## Author

Developed as a C++ learning project.
