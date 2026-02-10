#ifndef TEAM_H_
#define TEAM_H_

#include <string>

class Team {
public:

     // TODO: Declare/prototype mutator functions - 
     //       SetName, SetWins, SetLosses
     void SetName(std::string inName);
     void SetWins (int iwins);
     void SetLosses (int ilosses);
     // TODO: Declare/prototype accessor functions - 
     //       GetName, GetWins, GetLosses
     std::string GetName();
     int GetWins();
     int GetLosses();
     // Other methods:     
     double CalcWinPercentage();
     void PrintStanding();


// Member fields:
private:
     std::string name;
     int wins;
     int losses;
};

#endif
