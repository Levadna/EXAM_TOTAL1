#pragma once
#include <iostream>
#include <vector>
#include <string> 
#include <fstream>
#include "Subscription.h"
#include "InternationalCalls.h"
#include "CityCalls.h"
#include "InternetSubscription.h"

using namespace std;

class Container {
private:
    vector<Subscription*> list; 

public:
    Container() {}
    ~Container() {
        for (auto item : list)
            delete item;
        list.clear();
    }

    void add(Subscription* obj) {
        list.push_back(obj);
    }

    void showAll() const {
        cout << "-------------------\n";
        cout << "Total subscriptions: " << Subscription::getCounter() << endl;
        cout << "-------------------\n";

        if (list.empty()) {
            cout << "List is empty!\n";
            return;
        }
        for (int i = 0; i < list.size(); i++) {
            cout << "Index " << i << ":\n";
            list[i]->showInfo();
            cout << "-------------------\n";
        }
    }

    void removeByIndex(int index) {
        if (list.empty()) {
            cout << "List is empty!\n";
            return;
        }
        if (index >= list.size()) {
            cout << "No such index!\n";
            return;
        }
        delete list[index];
        list.erase(list.begin() + index);
        cout << "Deleted successfully.\n";
    }

    void findByLastName(const string& lastName) const {
        bool found = false;
        for (auto item : list) {
            if (item->getLastName() == lastName) {
                item->showInfo();
                cout << "-------------------\n";
                found = true;
            }
        }
        if (!found) cout << "Not found!\n";
    }

    void findByPassportID(const string& pid) const {
        bool found = false;
        for (auto item : list) {
            if (item->getPassportID() == pid) {
                item->showInfo();
                cout << "-------------------\n";
                found = true;
            }
        }
        if (!found) cout << "Not found!\n";
    }

    void editInternationalCall(int index) {
        if (list.empty()) {
            cout << "List is empty!\n";
            return;
        }
        if (index >= list.size()) {
            cout << "No such index!\n";
            return;
        }

        if (list[index]->getType() != 1) {
            cout << "This is not an International Call!\n";
            return;
        }

        list[index]->edit();
    }

    void editCityCall(int index) {
        if (list.empty()) {
            cout << "List is empty!\n";
            return;
        }

        if (index >= list.size()) {
            cout << "No such index!\n";
            return;
        }

        if (list[index]->getType() != 2) {
            cout << "This is not a City Call!\n";
            return;
        }

        list[index]->edit();
    }

    void editInternet(int index) {
        if (list.empty()) {
            cout << "List is empty!\n";
            return;
        }

        if (index >= list.size()) {
            cout << "No such index!\n";
            return;
        }

        if (list[index]->getType() != 3) {
            cout << "This is not an Internet Subscription!\n";
            return;
        }

        list[index]->edit();
    }

    void sortByPayment() {
        if (list.empty()) return;
        for (int i = 0; i < list.size(); i++) {
            for (int j = i + 1; j < list.size(); j++) {
                if (list[i]->getPayment() > list[j]->getPayment()) {
                    Subscription* temp = list[i];
                    list[i] = list[j];
                    list[j] = temp;
                }
            }
        }
        cout << "Sorted successfully.\n";
    }

    void saveToFile(const string& filename) const {
        ofstream file(filename);
        if (!file.is_open()) {
            cout << "Cannot open file!\n";
            return;
        }

        for (auto item : list) {
            if (item->getType() == 1) {
                InternationalCalls* ic = (InternationalCalls*)item;

                file << "InternationalCalls\n";
                file << ic->getLastName() << endl;
                file << ic->getFirstName() << endl;
                file << ic->getMiddleName() << endl;
                file << ic->getAddress() << endl;
                file << ic->getCity() << endl;
                file << ic->getPassportID() << endl;

                file << ic->getCountry() << endl;
                file << ic->getCityCall() << endl;
                file << ic->getDuration() << endl;
                file << ic->getPricePerMinute() << endl;
                file << ic->getMonth() << endl;
                file << ic->getYear() << endl;
            }
            else if (item->getType() == 2) {
                CityCalls* cc = (CityCalls*)item;

                file << "CityCalls\n";
                file << cc->getLastName() << endl;
                file << cc->getFirstName() << endl;
                file << cc->getMiddleName() << endl;
                file << cc->getAddress() << endl;
                file << cc->getCity() << endl;
                file << cc->getPassportID() << endl;

                file << cc->getTariff() << endl;
                file << cc->getDuration() << endl;
                file << cc->getMonth() << endl;
                file << cc->getYear() << endl;
            }
            else if (item->getType() == 3) {
                InternetSubscription* is = (InternetSubscription*)item;

                file << "InternetSubscription\n";
                file << is->getLastName() << endl;
                file << is->getFirstName() << endl;
                file << is->getMiddleName() << endl;
                file << is->getAddress() << endl;
                file << is->getCity() << endl;
                file << is->getPassportID() << endl;

                file << is->getNameConnection() << endl;
                file << is->getProvidedVolume() << endl;
                file << is->getMonth() << endl;
                file << is->getYear() << endl;
            }
        }

        file.close();
        cout << "Saved successfully.\n";
    }

    void loadFromFile(const string& filename) {
        ifstream file(filename);
        if (!file.is_open()) {
            cout << "Cannot open file!\n";
            return;
        }

        while (!file.eof()) {
            string type;
            getline(file, type);
            if (type == "InternationalCalls") {
                string ln, fn, mn, addr, citySub, pid, country, cityCall;
                int duration, month, year;
                double price;

                getline(file, ln);
                getline(file, fn);
                getline(file, mn);
                getline(file, addr);
                getline(file, citySub);
                getline(file, pid);
                getline(file, country);
                getline(file, cityCall);
                file >> duration >> price >> month >> year;
                file.ignore();

                InternationalCalls* ic = new InternationalCalls(ln, fn, mn, addr, citySub, pid, country, cityCall, duration, price, month, year);
                add(ic);
            }
        }
        file.close();
        cout << "Loaded from file successfully.\n";
    }

    int size() const {
        return list.size();
    }

    Subscription* getAt(int index) const {
        if (index >= list.size()) return nullptr;
        return list[index];
    }
};
