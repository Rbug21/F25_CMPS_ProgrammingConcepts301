
// Quiz #1 - Productive Day Simulation
// CMPS 301: Programming Concepts Fall 2025
// Author: [Roger Price]
// Description: Personalized simulation of my daily routine

#include <iostream>
using namespace std;

int main() {
    int totalDay = 1440; // total minutes in a day

    // ----- Your Routine -----
    int sleep = 420;       // 7 hrs
    int classes = 180;     // 3 hrs
    int homework = 120;    // 2 hrs
    int meals = 90;        // 1.5 hrs
    int sports = 120;         // 2 hrs
    int commuting = 30;    // 30 min
    int fun = 120;         // 2 hrs
    int other = 120;       // 2 hrs

    // ----- Totals -----
    int productive = classes + homework + sports;     // productive time
    int leisure = fun + meals;                     // leisure time
    int remaining = totalDay - (sleep + classes + homework + meals + sports + fun + commuting + other);

    // ----- Conversions -----
    int sleepH = sleep / 60, sleepM = sleep % 60;
    int classesH = classes / 60, classesM = classes % 60;
    int homeworkH = homework / 60, homeworkM = homework % 60;
    int mealsH = meals / 60, mealsM = meals % 60;
    int sporH = sports / 60, sportsM = sports % 60;
    int commutingH = commuting / 60, commutingM = commuting % 60;
    int funH = fun / 60, funM = fun % 60;
    int otherH = other / 60, otherM = other % 60;

    int productiveH = productive / 60, productiveM = productive % 60;
    int leisureH = leisure / 60, leisureM = leisure % 60;
    int remainingH = remaining / 60, remainingM = remaining % 60;

    // ----- Percentage -----
    double percent = (productive / 1440.0) * 100;

    // ----- Output -----
    cout << "================ MY PRODUCTIVE DAY SIMULATION ================\n";
    cout << "Activity Breakdown:\n";
    cout << "Sleep:\t\t" << sleepH << " hrs " << sleepM << " min\n";
    cout << "Class:\t\t" << classesH << " hrs " << classesM << " min\n";
    cout << "Homework:\t" << homeworkH << " hrs " << homeworkM << " min\n";
    cout << "Meals:\t\t" << mealsH << " hrs " << mealsM << " min\n";
    cout << "Sports:\t\t" << sportsH << " hrs " << sportsM << " min\n";
    cout << "Fun Time:\t" << funH << " hrs " << funM << " min\n";
    cout << "Commuting:\t" << commutingH << " hrs " << commutingM << " min\n";
    cout << "Other:\t\t" << otherH << " hrs " << otherM << " min\n";
    cout << "--------------------------------------------------------------\n";
    cout << "Total Time Used:\t24 hrs 0 min\n";
    cout << "Productive Time:\t" << productiveH << " hrs " << productiveM << " min\n";
    cout << "Leisure Time:\t\t" << leisureH << " hrs " << leisureM << " min\n";
    cout << "Remaining/Other Time:\t" << remainingH << " hrs " << remainingM << " min\n";
    cout << "You used **" << percent << "%** of your day productively!\n";
    cout << "Great job — can you do better tomorrow?\n";
    cout << "==============================================================\n";

    return 0;
}
