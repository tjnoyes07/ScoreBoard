#include <algorithm>
#include <numeric>
#include <iomanip>
#include "scoreboard.h"

void Scoreboard::addTeamScore(const std::string& team, int score) 
{
    teamScores[team] = score;
}

void Scoreboard::displayAll() const 
{
    std::cout << "\n Team Scores \n";
    for (const auto& [team, score] : teamScores) 
    {
        std::cout << std::setw(15) << std::left << team << " : " << score << "\n";
    }
}

double Scoreboard::computeAverage() const 
{
    if (teamScores.empty()) return 0.0;

    double total = std::accumulate(
        teamScores.begin(), teamScores.end(), 0.0,
        [](double sum, const auto& pair) { return sum + pair.second; }
    );
    return total / teamScores.size();
}

void Scoreboard::displayWinner() const 
{
    if (teamScores.empty()) 
    {
        std::cout << "\nNo teams available.\n";
        return;
    }

    auto winner = std::max_element(
        teamScores.begin(), teamScores.end(),
        [](const auto& a, const auto& b) { return a.second < b.second; }
    );

    std::cout << "\nWinning Team: " << winner->first
              << " with " << winner->second << " points!\n";
}

void Scoreboard::printFormatted() const 
{
    if (teamScores.empty()) 
    {
        std::cout << "\nNo teams available to display.\n";
        return;
    }

    double average = computeAverage();

    std::cout << "\n Formatted Scoreboard \n";
    std::for_each(teamScores.begin(), teamScores.end(),
        [&](const auto& pair) 
	{
            std::cout << std::setw(15) << std::left << pair.first
                      << " : " << std::setw(3) << pair.second;

            if (pair.second > average)
                std::cout << "  ← Above Average!";
            std::cout << "\n";
        }
    );

    std::cout << "Average Score: " << average << "\n";
}
