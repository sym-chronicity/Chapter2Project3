#include <iostream>
/*
 *
 *   Code File Name: Chapter2Exercise3.cpp
 *
 *   Programmer: Avery Ayers
 *
 *   Due Date: 02/15/2026
 *
 *   Requirements: Create a program which calculates the number of
 *   customers(as an integer) who drink one or more energy drinks a day
 *   and the number of custoemrs(as an integer) who prefer citrus-flavored
 *   energy drinks based off survey data.
 *
 */

/* Prints the same kind of line(I forget the proper name for it) seen in my
 * submission of Ch2Pro2.
 */
void printBreak(){
    std::cout << "___________________________________________\n";
}

int main() {
    /* Seemingly totalNumrespondents needs to be a float or double so 
     * values don't get truncated.
     */
    for(int i = 0; i <3; i++){
        std::cout << "This is test " << i + 1 << "\n\n";
        double totalNumRespondents = 0;
        double percentOnePerWeek = 0;
        double percentPreferCitrus = 0;

        std::cout << "This is a program which takes survey results and \n"
                << "determines the number of respondents who chose an \n"
                << "option based off percentages \n\n"
                << "To begin, type in the total number of survey respondents\n";
        std::cin >> totalNumRespondents;
        printBreak();
        std::cout << "Next, please enter the percentage of respondents who drink\n"
                << "more than one energy drink per week: \n";
        std::cin >> percentOnePerWeek;
        printBreak();
        std::cout << "Finally, please enter the percentage of respondents who \n"
                << "prefer citrus-flavored energy drinks: \n";
        std::cin >> percentPreferCitrus;

        int numOnePerWeek = totalNumRespondents * percentOnePerWeek;
        int numPreferCitrus = totalNumRespondents * percentPreferCitrus;

        std::cout << "Based off the data provided, " << numOnePerWeek 
                << " respondents \n" << "drink one or more energy drinks"
                << " per week and " << numPreferCitrus
                << "\n respondents prefer citrus-flavored drinks to"
                << "\n other flavors\n";
    }
}