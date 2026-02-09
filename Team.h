#ifndef TEAM_H_
#define TEAM_H_

#include <string>

class Team {
public:

     // TODO: Declare/prototype mutator functions - 
     //       SetName, SetWins, SetLosses
     //these are mutuators
     void SetName(std::string inName);
     void SetWins (int wins);
     void SetLosses (int losses);
     // TODO: Declare/prototype accessor functions - 
     //       GetName, GetWins, GetLosses
     //these are the accessors
     std::string GetName();
     int GetWins();
     int GetLosses();
     // Other methods:     
     double CalcWinPercentage();
     void PrintRecord();


// Member fields:
private:
     std::string name;
     int wins;
     int losses;
};

#endif
