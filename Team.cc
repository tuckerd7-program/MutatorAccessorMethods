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

// TODO: Implement PrintStanding() // You should use CalcWinPercentage here ...
void Team::PrintStanding() {
	std::cout << "Team name: " << name << std::endl;
	std::cout << "Wins: " << wins << std::endl;
	std::cout << "Lossess: " << losses << std::endl;
}
