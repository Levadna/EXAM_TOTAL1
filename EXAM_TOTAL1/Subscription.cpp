#include "Subscription.h"

int Subscription::counter = 0;

Subscription::Subscription()
{
    lastName = "No last name";
    firstName = "No first name";
    middleName = "No middle name";
    address = "No address";
    city = "No city";
    passportID = "000000";
    counter++;
}

Subscription::Subscription(string lastName, string firstName, string middleName, string address,string city,string passportID)
{
    this->lastName = lastName;
    this->firstName = firstName;
    this->middleName = middleName;
    this->address = address;
    this->city = city;
    this->passportID = passportID;

    counter++;
}

Subscription::Subscription(const Subscription& obj)
{
    lastName = obj.lastName;
    firstName = obj.firstName;
    middleName = obj.middleName;
    address = obj.address;
    city = obj.city;
    passportID = obj.passportID;

    counter++;
}

Subscription::~Subscription()
{
    counter--;
}


void Subscription::setLastName(string lastName)
{
    this->lastName = lastName;
}

void Subscription::setFirstName(string firstName)
{
    this->firstName = firstName;
}

void Subscription::setMiddleName(string middleName)
{
    this->middleName = middleName;
}

void Subscription::setAddress(string address)
{
    this->address = address;
}

void Subscription::setCity(string city)
{
    this->city = city;
}

void Subscription::setPassportID(string passportID)
{
    this->passportID = passportID;
}

string Subscription::getLastName() const
{
    return lastName;
}

string Subscription::getFirstName() const
{
    return firstName;
}

string Subscription::getMiddleName() const
{
    return middleName;
}

string Subscription::getAddress() const
{
    return address;
}

string Subscription::getCity() const
{
    return city;
}

string Subscription::getPassportID() const
{
    return passportID;
}

void Subscription::showInfo() const
{
    cout << "Last name: " << lastName << endl;
    cout << "First name: " << firstName << endl;
    cout << "Middle name: " << middleName << endl;
    cout << "City: " << city << endl;
    cout << "Address: " << address << endl;
    cout << "Passport ID: " << passportID << endl;
}

bool Subscription::operator==(const Subscription& obj) const
{
    return passportID == obj.passportID;
}

bool Subscription::operator!=(const Subscription& obj) const
{
    return !(*this == obj);
}

int Subscription::getCounter()
{
    return counter;
}
