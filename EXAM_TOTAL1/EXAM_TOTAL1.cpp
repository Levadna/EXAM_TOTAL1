#include <iostream>
#include <string>
#include "Container.h"
#include "InternationalCalls.h"
using namespace std;

int main() {
    Container cont;
    try {
        cont.loadFromFile("data.txt");
    }
    catch (...) {
        cout << "Error loading file!\n";
    }

    int choice;

    do {
        cout << "\n========== MENU ==========\n";
        cout << "1 - Show all\n";
        cout << "2 - Add International Call\n";
        cout << "3 - Add City Call\n";
        cout << "4 - Add Internet Subscription\n";
        cout << "5 - Delete by index\n";
        cout << "6 - Edit International Call\n";
        cout << "7 - Edit City Call\n";
        cout << "8 - Edit Internet Subscription\n";
        cout << "9 - Find by Last Name\n";
        cout << "10 - Find by PassportID\n";
        cout << "11 - Sort by Payment\n";
        cout << "0 - Exit\n";
        cout << "Choose: ";
        cin >> choice;
        cin.ignore();

        try {
            switch (choice) {
            case 1:
                cont.showAll();
                break;

            case 2: {
                string ln, fn, mn, addr, citySub, pid, country, city;
                int duration, month, year;
                double price;

                cout << "Last Name: "; getline(cin, ln);
                cout << "First Name: "; getline(cin, fn);
                cout << "Middle Name: "; getline(cin, mn);
                cout << "Address: "; getline(cin, addr);
                cout << "City: "; getline(cin, citySub);
                cout << "PassportID: "; getline(cin, pid);
                cout << "Country to call: "; getline(cin, country);
                cout << "City to call: "; getline(cin, city);

                cout << "Duration (minutes): "; cin >> duration; cin.ignore();
                cout << "Price per minute: "; cin >> price; cin.ignore();
                cout << "Month: "; cin >> month; cin.ignore();
                cout << "Year: "; cin >> year; cin.ignore();

                InternationalCalls* ic = new InternationalCalls(ln, fn, mn, addr, citySub, pid, country, city, duration, price, month, year);
                cont.add(ic);
                cout << "Added successfully.\n";
                break;
            }
            case 3:
            {
                string ln, fn, mn, addr, citySub, pid;
                string tariff;
                int duration, month, year;
                double price;

                cout << "Last Name: "; getline(cin, ln);
                cout << "First Name: "; getline(cin, fn);
                cout << "Middle Name: "; getline(cin, mn);
                cout << "Address: "; getline(cin, addr);
                cout << "City: "; getline(cin, citySub);
                cout << "PassportID: "; getline(cin, pid);

                cout << "Tariff: "; getline(cin, tariff);
                cout << "Duration (minutes): "; cin >> duration; cin.ignore();
                cout << "Price per minute: "; cin >> price; cin.ignore();
                cout << "Month: "; cin >> month; cin.ignore();
                cout << "Year: "; cin >> year; cin.ignore();

                CityCalls* cc = new CityCalls(
                    ln, fn, mn, addr, citySub, pid,
                    tariff, duration, price, month, year
                );

                cont.add(cc);
                cout << "City Call added successfully.\n";
                break;
            }

            case 4:
            {
                string ln, fn, mn, addr, citySub, pid;
                string nameConnection;
                int volume, month, year;
                double priceGB;

                cout << "Last Name: "; getline(cin, ln);
                cout << "First Name: "; getline(cin, fn);
                cout << "Middle Name: "; getline(cin, mn);
                cout << "Address: "; getline(cin, addr);
                cout << "City: "; getline(cin, citySub);
                cout << "Passport ID: "; getline(cin, pid);

                cout << "Connection name: "; getline(cin, nameConnection);
                cout << "Provided volume (GB): "; cin >> volume; cin.ignore();
                cout << "Price per GB: "; cin >> priceGB; cin.ignore();
                cout << "Month: "; cin >> month; cin.ignore();
                cout << "Year: "; cin >> year; cin.ignore();


                InternetSubscription* net = new InternetSubscription(
                    ln, fn, mn, addr, citySub, pid,
                    nameConnection,
                    volume,
                    priceGB,
                    month,
                    year
                );

                cont.add(net);
                cout << "Internet subscription added successfully.\n";

                break;
            }

            case 5: {
                int index;
                cout << "Enter index to delete: ";
                cin >> index; cin.ignore();
                cont.removeByIndex(index);
                break;
            }

            case 6: {
                int index;
                cout << "Enter index to edit: ";
                cin >> index; cin.ignore();
                cont.editInternationalCall(index);
                break;
            }

            case 7: {
                int index;
                cout << "Enter index to edit: ";
                cin >> index; cin.ignore();
                cont.editCityCall(index);
                break;
            }

            case 8: {
                int index;
                cout << "Enter index to edit: ";
                cin >> index; cin.ignore();
                cont.editInternet(index);
                break;
            }

            case 9: {
                string ln;
                cout << "Enter Last Name to search: "; getline(cin, ln);
                cont.findByLastName(ln);
                break;
            }

            case 10: {
                string pid;
                cout << "Enter PassportID to search: "; getline(cin, pid);
                cont.findByPassportID(pid);
                break;
            }

            case 11:
                cont.sortByPayment();
                break;

            case 0:
                cont.saveToFile("data.txt");
                cout << "Exiting and saving data...\n";
                break;

            default:
                cout << "Invalid choice!\n";
            }
        }
        catch (...) {
            cout << "An error occurred during this operation!\n";
        }

    } while (choice != 0);

    return 0;
}
