#include "InternationalCalls.h"


InternationalCalls::InternationalCalls() : Subscription()
{
    country = "No country";
    cityCall = "No city";
    duration = 0;
    pricePerMinute = 0;
    month = 1;
    year = 2000;
}

InternationalCalls::InternationalCalls(string lastName, string firstName, string middleName, string address, string citySubscriber, string passportID, string country, string cityCall, int duration, double pricePerMinute, int month, int year) 
    : Subscription(lastName, firstName, middleName, address, citySubscriber, passportID)
{
    this->country = country;
    this->cityCall = cityCall;
    this->duration = duration;
    this->pricePerMinute = pricePerMinute;
    this->month = month;
    this->year = year;
}

InternationalCalls::InternationalCalls(const InternationalCalls& obj) : Subscription(obj)
{
    country = obj.country;
    cityCall = obj.cityCall;
    duration = obj.duration;
    pricePerMinute = obj.pricePerMinute;
    month = obj.month;
    year = obj.year;
}

InternationalCalls::~InternationalCalls()
{

}


void InternationalCalls::setCountry(string country)
{
    this->country = country;
}

void InternationalCalls::setCityCall(string cityCall)
{
    this->cityCall = cityCall;
}

void InternationalCalls::setDuration(int duration)
{
    this->duration = duration;
}

void InternationalCalls::setPricePerMinute(double price)
{
    this->pricePerMinute = price;
}

void InternationalCalls::setMonth(int month)
{
    this->month = month;
}

void InternationalCalls::setYear(int year)
{
    this->year = year;
}

string InternationalCalls::getCountry() const
{
    return country;
}

string InternationalCalls::getCityCall() const
{
    return cityCall;
}

int InternationalCalls::getDuration() const
{
    return duration;
}

double InternationalCalls::getPricePerMinute() const
{
    return pricePerMinute;
}

int InternationalCalls::getMonth() const
{
    return month;
}

int InternationalCalls::getYear() const
{
    return year;
}

double InternationalCalls::getPayment() const
{
    int totalMonths = year * 12 + month;
    return duration * pricePerMinute * totalMonths;
}

void InternationalCalls::showInfo() const
{
    Subscription::showInfo();
    cout << "Country: " << country << endl;
    cout << "City to call: " << cityCall << endl;
    cout << "Duration (min): " << duration << endl;
    cout << "Price per minute: " << pricePerMinute << endl;
    cout << "Month: " << month << endl;
    cout << "Year: " << year << endl;
    cout << "Payment sum: " << getPayment() << endl;
}

InternationalCalls& InternationalCalls::operator=(const InternationalCalls& obj)
{
    if (this != &obj)
    {
        Subscription::operator=(obj);
        country = obj.country;
        cityCall = obj.cityCall;
        duration = obj.duration;
        pricePerMinute = obj.pricePerMinute;
        month = obj.month;
        year = obj.year;
    }
    return *this;
}
