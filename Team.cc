#include <iostream>
#include <iomanip> 
#include "Team.h"


// TODO: Implement mutator functions - 
//       SetName, SetWins, SetLosses
void Team::SetName(std::string inName) {
    name = inName;
}
void Team::SetWins (int iwins) {
	wins = iwins;
}
void Team::SetLosses (int ilosses) {
	losses = ilosses;
}
// TODO: Implement accessor functions - 
//       GetName, GetWins, GetLosses
   
std::string Team::GetName() {
    return name;
}
int Team::GetWins(){
    return wins;
}
int Team::GetLosses(){
    return losses;
}

// TODO: Implement CalcWinPercentage()
CaclWinPercentage (int wins, int losses) {
double percentage = wins / (wins + losses);
return percentage;
}
// TODO: Implement PrintStanding() // You should use CalcWinPercentage here ...
void Team::PrintStanding(double percentage, std::string name) {
	if (percentage >= 0.5) {
		std::cout << "The percentage is " << setprecision(1) << percentage << "% Team " << name << "won!" << std::endl;
		}
	else {
		std::cout << "The percentage is " << setprecision(1) << percentage << "% Team " << name << :lost!: << std::endl;
	     }
}
