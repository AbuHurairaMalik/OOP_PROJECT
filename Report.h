#pragma once
#ifndef REPORT_H
#define REPORT_H
#include"Inventory.h"
#include <string>
//class inventory;

class Report {
public:
    // Displays the main report menu
    static void showReportMenu();

    // Saves the final report to file
    static void saveFinalReport(inventory &inv );

    // Loads and displays the saved report
    static void loadSavedReport();

private:
    // Helper function to display a file's contents
    static void displayFileContents(const std::string& filename);
};

#endif // REPORT_H