#include <iostream>
#include <vector>
#include <iomanip>
#include <string>
using namespace std;

struct WeatherRecord {
    string date;
    string city;
    double temperature;
};

bool equalsIgnoreCase(const string &a, const string &b) {
    if (a.size() != b.size()) return false;
    for (size_t i = 0; i < a.size(); i++) {
        if (tolower(a[i]) != tolower(b[i])) return false;
    }
    return true;
}


class WeatherSystem {
private:
    vector<WeatherRecord> records;

public:
    void addRecord() {
        WeatherRecord r;
        
        cout << "Date (dd/mm/yyyy): ";
        cin >> r.date;

        cout << "City: ";
        cin.ignore();
        getline(cin, r.city);

        cout << "Temperature: ";
        cin >> r.temperature;

        records.push_back(r);
        cout << "Record added!\n\n";
    }

    void deleteRecord() {
        string date, city;
        cout << "Date (dd/mm/yyyy): ";
        cin >> date;

        cout << "City: ";
        cin.ignore();
        getline(cin, city);

        for (int i = 0; i < records.size(); i++) {
            if (records[i].date == date && 
                equalsIgnoreCase(records[i].city, city)) {
                records.erase(records.begin() + i);
                cout << "Record deleted!\n\n";
                return;
            }
        }
        cout << "Record not found!\n\n";
    }

    void retrieveData() {
        string city;
        string year;

        cout << "City: ";
        cin.ignore();
        getline(cin, city);

        cout << "Year: ";
        cin >> year;

        bool found = false;
        cout << "\nData for " << city << " in " << year << ":\n";

        for (auto &r : records) {
            if (r.city == city && r.date.substr(6, 4) == year) {
                cout << r.date << " | " << r.city << " | " 
                     << fixed << setprecision(2) 
                     << r.temperature << "°C\n";
                found = true;
            }
        }

        if (!found) cout << "No data found!\n";

        cout << "\n";
    }

    void displayAll() {
        cout << "\nAll Records:\n";

        for (auto &r : records) {
            cout << r.date << " | " << r.city 
                 << " | " << fixed << setprecision(2) 
                 << r.temperature << "°C\n";
        }

        cout << "\n";
    }
};

int main() {
    WeatherSystem ws;
    int choice;

    cout << "             WEATHER DATA STORAGE SYSTEM\n";
    cout << "===================================================\n\n";

    cout << "Name: Akshaya Tanwar\n";
    cout << "Roll Number: 2401840006\n";
    cout << "Course: B. Sc. (Hons) and Data Science (Hons)\n\n";

    while (true) {
        cout << "1. Add Record\n";
        cout << "2. Delete Record\n";
        cout << "3. Retrieve Data\n";
        cout << "4. Display All\n";
        cout << "5. Exit\n";
        cout << "Choice: ";
        cin >> choice;

        cout << "\n";

        switch (choice) {
            case 1: ws.addRecord(); break;
            case 2: ws.deleteRecord(); break;
            case 3: ws.retrieveData(); break;
            case 4: ws.displayAll(); break;
            case 5: return 0;
            default: cout << "Invalid choice!\n\n";
        }
    }
}
