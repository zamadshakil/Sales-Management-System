/*
 * Project: Sales Management System
 * Author: Zamad Shakeel
 * ID: L1F24BSAI0092
 * Subject: Introduction to Computing (CS101)
 */

#include <iostream>
#include <string>

using namespace std;

const int MAX_PRODUCTS = 100;
const int MAX_SALES = 100;

int main() {
    int productIDs[MAX_PRODUCTS];
    string productNames[MAX_PRODUCTS];
    double productPrices[MAX_PRODUCTS];
    int productCount = 0;

    int saleProductIDs[MAX_SALES];
    int saleQuantities[MAX_SALES];
    double saleTotals[MAX_SALES];
    int saleCount = 0;

    // Pre-populating data
    productIDs[0] = 101; productNames[0] = "Laptop"; productPrices[0] = 65000.0;
    productIDs[1] = 102; productNames[1] = "Mouse";  productPrices[1] = 850.0;
    productIDs[2] = 103; productNames[2] = "Keyboard"; productPrices[2] = 1200.0;
    productCount = 3;

    int choice;
    
    do {
        cout << "\n======================================" << endl;
        cout << "      SALES MANAGEMENT SYSTEM" << endl;
        cout << "======================================" << endl;
        cout << "1. Add New Product" << endl;
        cout << "2. View All Products" << endl;
        cout << "3. Record a New Sale" << endl;
        cout << "4. View Sales Report" << endl;
        cout << "5. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1: {
                if (productCount >= MAX_PRODUCTS) {
                    cout << "Error: Inventory is full!" << endl;
                } else {
                    cout << "\n--- Add New Product ---" << endl;
                    cout << "Enter Product ID (Number): ";
                    cin >> productIDs[productCount];
                    cout << "Enter Product Name: ";
                    cin.ignore();
                    getline(cin, productNames[productCount]);
                    cout << "Enter Price: ";
                    cin >> productPrices[productCount];
                    
                    productCount++;
                    cout << "Product added successfully!" << endl;
                }
                break;
            }

            case 2: {
                cout << "\n--- Current Inventory ---" << endl;
                cout << "ID\tName\t\tPrice" << endl;
                cout << "--------------------------------" << endl;
                
                for (int i = 0; i < productCount; i++) {
                    cout << productIDs[i] << "\t" << productNames[i] << "\t\t" << productPrices[i] << " PKR" << endl;
                }
                break;
            }

            case 3: {
                int searchID;
                bool found = false;
                int foundIndex = -1;

                cout << "\n--- Record Sale ---" << endl;
                cout << "Enter Product ID to sell: ";
                cin >> searchID;

                for (int i = 0; i < productCount; i++) {
                    if (productIDs[i] == searchID) {
                        found = true;
                        foundIndex = i;
                        break;
                    }
                }

                if (found) {
                    int qty;
                    cout << "Product Found: " << productNames[foundIndex] << endl;
                    cout << "Price per unit: " << productPrices[foundIndex] << endl;
                    cout << "Enter Quantity: ";
                    cin >> qty;

                    if (qty > 0) {
                        double totalBill = qty * productPrices[foundIndex];
                        
                        saleProductIDs[saleCount] = searchID;
                        saleQuantities[saleCount] = qty;
                        saleTotals[saleCount] = totalBill;
                        saleCount++;

                        cout << "Sale Recorded! Total Bill: " << totalBill << " PKR" << endl;
                    } else {
                        cout << "Invalid quantity." << endl;
                    }
                } else {
                    cout << "Error: Product ID not found!" << endl;
                }
                break;
            }

            case 4: {
                cout << "\n--- Daily Sales Report ---" << endl;
                double grandTotal = 0.0;
                
                if (saleCount == 0) {
                    cout << "No sales recorded yet." << endl;
                } else {
                    cout << "ProdID\tQty\tTotal" << endl;
                    
                    for (int i = 0; i < saleCount; i++) {
                        cout << saleProductIDs[i] << "\t" << saleQuantities[i] << "\t" << saleTotals[i] << endl;
                        grandTotal += saleTotals[i];
                    }
                    cout << "--------------------------------" << endl;
                    cout << "GRAND TOTAL REVENUE: " << grandTotal << " PKR" << endl;
                }
                break;
            }

            case 5: {
                cout << "Exiting system. Goodbye!" << endl;
                break;
            }

            default: {
                cout << "Invalid choice! Please try again." << endl;
            }
        }

    } while (choice != 5);

    return 0;
}
