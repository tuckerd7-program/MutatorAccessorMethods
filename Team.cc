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
double Team::CalcWinPercentage() {
	double percentage = wins / static_cast<double>(wins + losses);
	return percentage;
}

// TODO: Implement PrintStanding() // You should use CalcWinPercentage here ...
void Team::PrintStanding() {
	double calcWins = CalcWinPercentage();
	if (calcWins >= 0.5) {
		std::cout << "The percentage is " << std::fixed << std::setprecision(2) << calcWins << "% Team " << name << " won!" << std::endl;
		}
	else {
		std::cout << "The percentage is " << std::fixed << std::setprecision(2) << calcWins << "% Team " << name << " lost!" << std::endl;
	     }
     }
