#include <iostream>
#include <string>
#include <stdexcept>
#include <utility>


#include "Product.h"
#include "Inventory.h"


using namespace std;
int main() {
    Inventory inventory;
        int choice;

        do {
			cout << "------------Inventory Management System----------------\n";
			cout << "1. Add Product\n";
			cout << "2. Search Product\n";
			cout << "3. Update Product\n";
			cout << "4. Delete Product\n";
			cout << "5. Display All Products\n";
			cout << "6. Exit\n";
			cout << "Enter your choice: ";
            			cin >> choice;

                        switch (choice) {
                        case 1: {
                            int id, quantity;
                            string name;
                            double price;

                            cout << "Enter Product ID: ";
                            cin >> id;

                            cin.ignore();

                            cout << "Enter Product Name: ";
                            getline(cin, name);

                            cout << "Enter Product Price: ";
                            cin >> price;

                            cout << "Enter Product Quantity: ";
                            cin >> quantity;

                            if (inventory.AddProduct(id, name, price, quantity)) {
                                cout << "Product Added Successfully!" << endl;
                            }
                            else {
                                cout << "Failed to Add Product!" << endl;
                            }

                            break;
                        }

                        case 2: {
							int id;
							cout << "Enter Product ID to Search: ";
							cin >> id;
							inventory.SearchProduct(id);
                            break;
                        }
                     

                        case 3: {
                            int id, quantity;
                            string name;
                            double price;

                            cout << "Enter Product ID: ";
                            cin >> id;

                            cin.ignore();

                            cout << "Enter Product Name: ";
                            getline(cin, name);

                            cout << "Enter Product Price: ";
                            cin >> price;

                            cout << "Enter Product Quantity: ";
                            cin >> quantity;

                            inventory.UpdateProduct(id, name, price, quantity);
                               

                            break;
                        }

                        case 4: {
							int id;
							cout << "Enter Product ID to Delete: ";
							cin >> id;
							inventory.DeleteProduct(id);
                            break;
                        }

                        case 5:
                            inventory.DisplayProducts();
                            break;

                        case 6:
                            cout << "Exiting Program..." << endl;
                            break;

                        default:
                            cout << "Invalid Choice! Try Again." << endl;
                        }

        } while (choice != 6);

        return 0;
}