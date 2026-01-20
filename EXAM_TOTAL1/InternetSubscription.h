#pragma once
#include "Subscription.h"
#include <iostream>
#include <string>
using namespace std;

class InternetSubscription : public Subscription
{
protected:
    string nameConnection;
    int providedVolume;
    double pricePerGB;
    double sumPayment;
    int month;
    int year;

public:
    InternetSubscription();
    InternetSubscription(string lastName, string firstName, string middleName, string address, string citySubscriber, string passportID, string nameConnection,int providedVolume, double pricePerGB, int month, int year);

    InternetSubscription(const InternetSubscription& obj);

    ~InternetSubscription();

    void setNameConnection(string nameConnection);
    void setProvidedVolume(int volume);
    void setPricePerGB(double pricePerGB);
    void setMonth(int month);
    void setYear(int year);

    string getNameConnection() const;
    int getProvidedVolume() const;
    int getMonth() const;
    int getYear() const;

    double getPayment() const override;
    void showInfo() const override;

    InternetSubscription& operator=(const InternetSubscription& obj);

    int getType() const override {
        return 3; 
    }
    void edit() override;
};
