#ifndef UTILITIES_H
#define UTILITIES_H

#include <string>

const int MAX_UTILITIES = 50;

struct Utility {
    int id;
    std::string type;
    std::string area;
    std::string status;
    double usageLevel;
};

extern Utility utilities[MAX_UTILITIES];
extern int utilityCount;

void utilityMenu();
void addUtility();
void viewUtilities();
void updateUtility();
void deleteUtility();

#endif
