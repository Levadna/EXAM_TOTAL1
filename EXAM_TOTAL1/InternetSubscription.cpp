#include "InternetSubscription.h"

InternetSubscription::InternetSubscription() : Subscription()
{
    nameConnection = "No connection";
    providedVolume = 0;
    pricePerGB = 0;
    month = 1;
    year = 2000;
}

InternetSubscription::InternetSubscription(string lastName, string firstName,string middleName,string address, string citySubscriber, string passportID, string nameConnection, int providedVolume, double pricePerGB, int month, int year) 
    : Subscription(lastName, firstName, middleName, address, citySubscriber, passportID)
{
    this->nameConnection = nameConnection;
    this->providedVolume = providedVolume;
    this->pricePerGB = pricePerGB;
    this->month = month;
    this->year = year;
}

InternetSubscription::InternetSubscription(const InternetSubscription& obj) : Subscription(obj)
{
    nameConnection = obj.nameConnection;
    providedVolume = obj.providedVolume;
    sumPayment = obj.sumPayment;
    month = obj.month;
    year = obj.year;
}

InternetSubscription::~InternetSubscription()
{

}

void InternetSubscription::setNameConnection(string nameConnection)
{
    this->nameConnection = nameConnection;
}

void InternetSubscription::setProvidedVolume(int volume)
{
    providedVolume = volume;
    sumPayment = providedVolume * 2.0;
}

void InternetSubscription::setPricePerGB(double pricePerGB)
{
    this->pricePerGB = pricePerGB;
}

void InternetSubscription::setMonth(int month)
{
    this->month = month;
}

void InternetSubscription::setYear(int year)
{
    this->year = year;
}

string InternetSubscription::getNameConnection() const
{
    return nameConnection;
}

int InternetSubscription::getProvidedVolume() const
{
    return providedVolume;
}

int InternetSubscription::getMonth() const
{
    return month;
}

int InternetSubscription::getYear() const
{
    return year;
}

double InternetSubscription::getPayment() const
{
    int totalMonths = year * 12 + month;
    return providedVolume * pricePerGB * totalMonths;
}

void InternetSubscription::showInfo() const
{
    Subscription::showInfo();
    cout << "Connection name: " << nameConnection << endl;
    cout << "Provided volume (GB): " << providedVolume << endl;
    cout << "Month: " << month << endl;
    cout << "Year: " << year << endl;
    cout << "Payment sum: " << getPayment() << endl;
}

InternetSubscription& InternetSubscription::operator=(const InternetSubscription& obj)
{
    if (this != &obj)
    {
        Subscription::operator=(obj);
        nameConnection = obj.nameConnection;
        providedVolume = obj.providedVolume;
        sumPayment = obj.sumPayment;
        month = obj.month;
        year = obj.year;
    }
    return *this;
}

void InternetSubscription::edit()
{
    int choice;

    do {
        cout << "Choose what to edit:\n";
        cout << "1 - City of subscriber\n";
        cout << "2 - Connection name\n";
        cout << "3 - Provided volume (GB)\n";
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
            cout << "New connection name: ";
            getline(cin, s);
            setNameConnection(s);
        }
        else if (choice == 3) {
            int v;
            cout << "New provided volume (GB): ";
            cin >> v;
            cin.ignore();
            setProvidedVolume(v);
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
