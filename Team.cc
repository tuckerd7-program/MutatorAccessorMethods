#include <iostream>
#include <iomanip> 
#include "Team.h"


// TODO: Implement mutator functions - 
//       SetName, SetWins, SetLosses
void Team::SetName(std::string inName) {
    name = inName;
}
void Team::SetWins (int wins) {
wins = wins;
}
void Team::SetLosses (int Losses) {
losses = losses;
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

