#pragma once
#include <iostream>
#include <string>
using namespace std;

class Subscription
{
protected:
    static int counter;
    string lastName;
    string firstName;
    string middleName;
    string address;
    string city;
    string passportID;

public:
    Subscription();
    Subscription(string lastName,
        string firstName,
        string middleName,
        string address,
        string city,
        string passportID);

    Subscription(const Subscription& obj);

    virtual ~Subscription();

    void setLastName(string lastName);
    void setFirstName(string firstName);
    void setMiddleName(string middleName);
    void setAddress(string address);
    void setCity(string city);
    void setPassportID(string passportID);

    string getLastName() const;
    string getFirstName() const;
    string getMiddleName() const;
    string getAddress() const;
    string getCity() const;
    string getPassportID() const;

    virtual double getPayment() const = 0;
    virtual void showInfo() const;

    bool operator == (const Subscription& obj) const;
    bool operator != (const Subscription& obj) const;

    virtual int getType() const = 0;
    virtual void edit() {
        cout << "Edit not implemented\n";
    }

    static int getCounter();
};
