#include "scoreboard.h"

int main() 
{
    Scoreboard sb;

    sb.addTeamScore("Lions", 24);
    sb.addTeamScore("Packers", 31);
    sb.addTeamScore("Chiefs", 28);
    sb.addTeamScore("Bears", 17);
    sb.addTeamScore("Vikings", 35);

    sb.displayAll();

    sb.displayWinner();

    sb.printFormatted();

    return 0;
}
