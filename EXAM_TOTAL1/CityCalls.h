#pragma once
#include "Subscription.h"
#include <iostream>
using namespace std;

class CityCalls : public Subscription
{
protected:
    string tariff;
    int duration;
    double pricePerMinute;
    int month;
    int year;

public:
    CityCalls();
    CityCalls(string lastName, string firstName, string middleName, string address, string citySubscriber, string passportID, string tariff, int duration, double pricePerMinute, int month, int year);
    CityCalls(const CityCalls& obj);

    ~CityCalls();

    void setTariff(string tariff);
    void setDuration(int duration);
    void setPricePerMinute(double pricePerMinute);
    void setMonth(int month);
    void setYear(int year);

    string getTariff() const;
    int getDuration() const;
    int getMonth() const;
    int getYear() const;

    double getPayment() const override;
    void showInfo() const override;

    CityCalls& operator=(const CityCalls& obj);

    int getType() const override {
        return 2;
    }

    void edit() override;
};
