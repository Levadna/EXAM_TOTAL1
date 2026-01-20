#include "CityCalls.h"

CityCalls::CityCalls() : Subscription()
{
    tariff = "No tariff";
    duration = 0;
    month = 1;
    year = 2000;
}

CityCalls::CityCalls(string lastName, string firstName, string middleName, string address, string citySubscriber, string passportID, string tariff, int duration, double pricePerMinute, int month, int year)
    : Subscription(lastName, firstName, middleName, address, citySubscriber, passportID)
{
    this->tariff = tariff;
    this->duration = duration;
    this->pricePerMinute = pricePerMinute;
    this->month = month;
    this->year = year;
}

CityCalls::CityCalls(const CityCalls& obj) : Subscription(obj)
{
    tariff = obj.tariff;
    duration = obj.duration;
    pricePerMinute = obj.pricePerMinute;
    month = obj.month;
    year = obj.year;
}

CityCalls::~CityCalls()
{
   
}

void CityCalls::setTariff(string tariff)
{
    this->tariff = tariff;
}

void CityCalls::setDuration(int duration)
{
    this->duration = duration;
}

void CityCalls::setPricePerMinute(double pricePerMinute)
{
    this->pricePerMinute = pricePerMinute;
}

void CityCalls::setMonth(int month)
{
    this->month = month;
}

void CityCalls::setYear(int year)
{
    this->year = year;
}

string CityCalls::getTariff() const
{
    return tariff;
}

int CityCalls::getDuration() const
{
    return duration;
}

int CityCalls::getMonth() const
{
    return month;
}

int CityCalls::getYear() const
{
    return year;
}

double CityCalls::getPayment() const
{
    int totalMonths = year * 12 + month;
    return duration * pricePerMinute * totalMonths;
}

void CityCalls::showInfo() const
{
    Subscription::showInfo();
    cout << "Tariff: " << tariff << endl;
    cout << "Duration (min): " << duration << endl;
    cout << "Month: " << month << endl;
    cout << "Year: " << year << endl;
    cout << "Payment sum: " << getPayment() << endl;
}

CityCalls& CityCalls::operator=(const CityCalls& obj)
{
    if (this != &obj)
    {
        Subscription::operator=(obj);
        tariff = obj.tariff;
        duration = obj.duration;
        month = obj.month;
        year = obj.year;
    }
    return *this;
}

void CityCalls::edit()
{
    int choice;

    do {
        cout << "Choose what to edit:\n";
        cout << "1 - City of subscriber\n";
        cout << "2 - Tariff\n";
        cout << "3 - Duration\n";
        cout << "4 - Month\n";
        cout << "5 - Year\n";
        cout << "0 - Exit\n";
        cout << "Choose: ";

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
            cout << "New tariff: ";
            getline(cin, s);
            setTariff(s);
        }
        else if (choice == 3) {
            int d;
            cout << "New duration (minutes): ";
            cin >> d;
            cin.ignore();
            setDuration(d);
        }
        else if (choice == 4) {
            int m;
            cout << "New month: ";
            cin >> m;
            cin.ignore();
            setMonth(m);
        }
        else if (choice == 5) {
            int y;
            cout << "New year: ";
            cin >> y;
            cin.ignore();
            setYear(y);
        }

    } while (choice != 0);
}
