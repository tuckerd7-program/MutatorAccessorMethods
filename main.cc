#include <iostream>
#include <string>
#include "Team.h"

// DO NOT MODIFY THIS FILE
// For this lab, all the changes will be in Team.h and Team.cc

int main() {
   int teamCount;
   Team teams[10];

   std::cout << "How many teams? ";
   std::cin >> teamCount;

   for (int idx=0; idx<teamCount; idx++) {
      std::string name;
      int wins;
      int losses;
      
      // Prompt for information about a given team
      std::cout << std::endl;
      std::cout << "Team Name: ";
      std::cin >> name;
      std::cout << "Num Wins: ";
      std::cin >> wins;
      std::cout << "Num Losses: ";
      std::cin >> losses;

      // Store that information in the object in the array
      teams[idx].SetName(name);
      teams[idx].SetWins(wins);
      teams[idx].SetLosses(losses);
   }

   // Print all the team records
   std::cout << std::endl << "Team Records:" << std::endl;
   for (int idx=0; idx<teamCount; idx++) {
      teams[idx].PrintStanding();
   }
   
   return 0;
}
