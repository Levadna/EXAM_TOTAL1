#pragma once
#include "Subscription.h"
#include "Date.h"
#include <iostream>
using namespace std;

class InternationalCalls : public Subscription
{
protected:
    string country;
    string cityCall;
    int duration;
    double pricePerMinute;
    int month;
    int year;

public:
    InternationalCalls();
    InternationalCalls(string lastName, string firstName, string middleName, string address, string citySubscriber, string passportID, string country, string cityCall, int duration, double pricePerMinute, int month, int year);

    InternationalCalls(const InternationalCalls& obj);

    ~InternationalCalls();

    void setCountry(string country);
    void setCityCall(string city);
    void setDuration(int duration);
    void setPricePerMinute(double price);
    void setMonth(int month);
    void setYear(int year);

    string getCountry() const;
    string getCityCall() const;
    int getDuration() const;
    double getPricePerMinute() const;
    int getMonth() const;
    int getYear() const;

    double getPayment() const override;
    void showInfo() const override;

    InternationalCalls& operator=(const InternationalCalls& obj);

    int getType() const override {
        return 1;
    }

    void edit() override {
        int choice;

        do {
            cout << "Choose what to edit:\n";
            cout << "1 - City of subscriber\n";
            cout << "2 - Country\n";
            cout << "3 - City to call\n";
            cout << "4 - Duration\n";
            cout << "5 - Price per minute\n";
            cout << "6 - Month\n";
            cout << "7 - Year\n";
            cout << "0 - Exit\n";

            cin >> choice;
            cin.ignore();

            if (choice == 1) {
                string s;
                cout << "New City of subscriber: ";
                getline(cin, s);
                setCity(s);
            }
            else if (choice == 2) {
                string s;
                cout << "New Country: ";
                getline(cin, s);
                setCountry(s);
            }
            else if (choice == 3) {
                string s;
                cout << "New City to call: ";
                getline(cin, s);
                setCityCall(s);
            }
            else if (choice == 4) {
                int d;
                cout << "New Duration: ";
                cin >> d;
                cin.ignore();
                setDuration(d);
            }
            else if (choice == 5) {
                double p;
                cout << "New Price per minute: ";
                cin >> p;
                cin.ignore();
                setPricePerMinute(p);
            }
            else if (choice == 6) {
                int m;
                cout << "New Month: ";
                cin >> m;
                cin.ignore();
                setMonth(m);
            }
            else if (choice == 7) {
                int y;
                cout << "New Year: ";
                cin >> y;
                cin.ignore();
                setYear(y);
            }

        } while (choice != 0);
    }

};
