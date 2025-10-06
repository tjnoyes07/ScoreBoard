#ifndef NOYES_SCOREBOARD_H
#define NOYES_SCOREBOARD_H

#include <iostream>
#include <map>
#include <string>

class Scoreboard 
{
private:
    std::map<std::string, int> teamScores;

public:
    void addTeamScore(const std::string& team, int score);

    void displayAll() const;

    double computeAverage() const;

    void printFormatted() const;

    void displayWinner() const;
};

#endif
