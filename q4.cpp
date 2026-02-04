#include <iostream>
#include <string>
using namespace std;

class CricketPlayer {
private:
    string name;
    int jerseyNumber;
    double battingAverage;
    int innings;

public:
    CricketPlayer(string name, int jerseyNumber, double battingAverage) {
        this->name = name;
        this->jerseyNumber = jerseyNumber;
        this->battingAverage = battingAverage;
        this->innings = 1;
    }

    CricketPlayer& improveAverage(double runs) {
        battingAverage += runs / 10;
        return *this;
    }

    void playMatch(int runsScored) {
        battingAverage =
            ((battingAverage * innings) + runsScored) / (innings + 1);
        innings++;
    }

    void displayPlayerStats() {
        cout << "------------------------------\n";
        cout << "Name           : " << name << endl;
        cout << "Jersey Number  : " << jerseyNumber << endl;
        cout << "Batting Avg    : " << battingAverage << endl;
        cout << "Commentary    : This batting average is more consistent than Karachi's weather!\n";
        cout << "------------------------------\n";
    }
};

int main() {
    CricketPlayer babar("Babar Azam", 56, 45.5);
    CricketPlayer rizwan("Muhammad Rizwan", 16, 38.2);
    CricketPlayer saim("Saim Ayub", 63, 30.0);

    babar.playMatch(120);
    babar.improveAverage(50).improveAverage(30);
    babar.displayPlayerStats();

    rizwan.playMatch(85);
    rizwan.improveAverage(35);
    rizwan.displayPlayerStats();

    saim.playMatch(0);
    saim.playMatch(75);
    saim.improveAverage(25);
    saim.displayPlayerStats();

    return 0;
}