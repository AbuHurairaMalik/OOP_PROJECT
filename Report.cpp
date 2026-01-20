#include "Report.h"
//////////////////////
#include "Player.h"
#include "Item.h"
#include "Inventory.h"
#include"GameMap.h"
#include"Treasure.h"
#include"Battle.h"
/////////////////////
#include <fstream>
#include <iostream>
#include <string>

using namespace std;

void Report::showReportMenu() {
    cout << endl;
    cout << "\t\t\t\t\t|*----------------*--------------*|" << endl;
    cout << "\t\t\t\t\t|----------[Report Menu]----------|" << endl;
    cout << "\t\t\t\t\t|*----------------*--------------*|" << endl;
    cout << "\t\t\t\t\t 1. Save Final Report" << endl;
    cout << "\t\t\t\t\t 2. Load Saved Report" << endl;
    cout << "\t\t\t\t\t 3. Back to Main Menu" << endl;
    cout << "\t\t\t\t\t    Enter choice: " << endl;
}

void Report::saveFinalReport(inventory &inv) {
    ofstream outFile("final_report.txt");

    if (!outFile) {
        cout << "\t\t\t\t\t|*----------------*--------------*|" << endl;
        cerr << "\t\t\t\t\t Error:Could not create report file" << endl;
        cout << "\t\t\t\t\t|*----------------*--------------*|" << endl;
        return;
    }

    //// Redirect cout to file
    streambuf* coutBuffer = cout.rdbuf();
    //cout.rdbuf()---->reture--->pointer to the stream buffer jahan cout likhta hai

    cout.rdbuf(outFile.rdbuf()); // 





    cout << "\t\t\t\t\t|*----------------*--------------*|" << endl;
    cout << "\t\t\t\t\t|*-----[ Final Score Report ]----*|" << endl;
    cout << "\t\t\t\t\t|*----------------*--------------*|" << endl;

    FinalReportBattle();
    useItemReport();
    secretReport();
    xp_report();
    inv.showInventory();

    cout << "\t\t\t\t\t|*---------------*---------------*|" << endl;
    cout << "\t\t\t\t\t|----------[Thank You]------------|" << endl;
    cout << "\t\t\t\t\t|  [for playing Legends of Valor] |" << endl;
    cout << "\t\t\t\t\t|*-------------------------------*|" << endl;

    //// Restore cout
    cout.rdbuf(coutBuffer);
    outFile.close();

   
}

void Report::loadSavedReport() {
    cout << "\t\t\t\t\t|*----------------*--------------*|" << endl;
    cout << "\t\t\t\t\t|------[Loading Saved Report]-----|" << endl;
    cout << "\t\t\t\t\t|*----------------*--------------*|" << endl;
    displayFileContents("final_report.txt");
}

void Report::displayFileContents(const string& filename) {
    ifstream inFile(filename);

    if (!inFile) {
        cout << "\t\t\t\t\t|*----------------*--------------*|" << endl;
        cerr << "\t\t\t\t\t Error: Could not open report file " << endl;
        cout << "\t\t\t\t\t|*----------------*--------------*|" << endl;
        return;
    }

    string line;
    while (getline(inFile, line)) {
        cout << line << endl;
    }

    inFile.close();
}