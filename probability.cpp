// CSCI 1300 Spring 2023
// Author: Darrah Boyle, Kelly Clingan
// Recitation: 109 - Aditya Chandra, 202 – Lin Shi
// Project 3 - Probability  CPP

#include <iostream>
#include <fstream>
#include <string>
#include <vector>
#include <cmath>
using namespace std;

//note all of these functions were written here then copied into the gameDriver.cpp 

int main() //80% generator
{
    srand(time(NULL));

    int number = rand() % 100 + 1; // Generate a random number between 1 and 100

    if (number >= 10 && number <= 90) // Check if the number is within 10-90
    {
        cout << "The number " << number << " is within the range 10-90." << endl;
        
    } else {
        cout << "The number " << number << " is not within the range 10-90." << endl;
    }

    return 0;

}

/*/int main() //60% generator
{
    srand(time(NULL));

    int number = rand() % 100 + 1; // Generate a random number between 1 and 100

    if (number >= 20 && number <= 80) // Check if the number is within 20-80
    {
        cout << "The number " << number << " is within the range 20-80." << endl;
        // Perform a specific action here
    } else {
        cout << "The number " << number << " is not within the range 20-80." << endl;
    }

    return 0;

}

int main() //40% generator
{
    srand(time(NULL));

    int number = rand() % 100 + 1; // Generate a random number between 1 and 100

    if (number >= 30 && number <= 70) // Check if the number is within 30-70
    {
        cout << "The number " << number << " is within the range 30-70." << endl;
        // Perform a specific action here
    } else {
        cout << "The number " << number << " is not within the range 30-70." << endl;
    }

    return 0;

}
int main()
{
    //20% probability
    srand(time(NULL));

    // Generate a random number between 1 and 100
    int number = rand() % 100 + 1;

    // Check if the number is within 40-60
    if (number >= 40 && number <= 60) {
        cout << "The number " << number << " is within the range 40-60." << endl;
        // Perform a specific action here
    } else {
        cout << "The number " << number << " is not within the range 40-60." << endl;
    }

    return 0;

}
int main()
{
    srand(time(NULL));

    char player_injury_input_1;

    int number = rand() % 100 + 1; // Generate a random number between 1 and 100

    if (number >= 50 && number <= 52) // Check if the number is within 50-52
    {
        cout << endl;
        cout << "Oh no! Your player has been injured!" << endl;
        cout << "You will have to answer this question correctly to bring them back to the game!" << endl;
        cout << endl;
        cout << "Who won the 2023 NCAA Womens Basketball Championship? (press the corresponding character)" << endl;
        cout << "a. Stanford" << endl;
        cout << "b. LSU" << endl;
        cout << "c. UConn" << endl;
        cout << "d. South Carolina" << endl;
        cin >> player_injury_input_1;

        if (player_injury_input_1 != 'b')
  {
    cout << "Sorry! Your player is out of the game! Better luck next time" << endl;
  }
    else {
        cout << "Congratulations! Your player is back in the game!" << endl;
    }

}
}

int main(){

srand(time(NULL));

    char player_injury_input_2;

    int number = rand() % 100 + 1; // Generate a random number between 1 and 100

    if (number >= 53 && number <= 55) // Check if the number is within 53-55
    {
        cout << endl;
        cout << "Oh no! Your player has been injured!" << endl;
        cout << "You will have to answer this question correctly to bring them back to the game!" << endl;
        cout << endl;
        cout << "Which two teams have won the NCAA Womens Basketball Championship three times? (press the corresponding character)" << endl;
        cout << "a. Stanford and North Carolina" << endl;
        cout << "b. Colorado and Colorado State" << endl;
        cout << "c. Baylor and Stanford" << endl;
        cout << "d. West Point and UT Austin" << endl;
        cin >> player_injury_input;

        if (player_injury_input_2 != 'c')
  {
    cout << "Sorry! Your player is out of the game! Better luck next time" << endl;
  }
    else {
        cout << "Congratulations! Your player is back in the game!" << endl;
    }

}
}

int main(){
srand(time(NULL));

    char player_injury_input_3;

    int number = rand() % 100 + 1; // Generate a random number between 1 and 100

    if (number >= 56 && number <= 58) // Check if the number is within 56-58
    {
        cout << endl;
        cout << "Oh no! Your player has been injured!" << endl;
        cout << "You will have to answer this question correctly to bring them back to the game!" << endl;
        cout << endl;
        cout << "Which 16th seed team has won a game in the NCAA Womens Basketball tournament? (press the corresponding character)" << endl;
        cout << "a. Harvard" << endl;
        cout << "b. Clemson" << endl;
        cout << "c. Duke" << endl;
        cout << "d. UConn" << endl;
        cin >> player_injury_input;

        if (player_injury_input_3 != 'a')
  {
    cout << "Sorry! Your player is out of the game! Better luck next time" << endl;
  }
    else {
        cout << "Congratulations! Your player is back in the game!" << endl;
    }

}
}

int main(){

srand(time(NULL));

    char player_injury_input_4;

    int number = rand() % 100 + 1; // Generate a random number between 1 and 100

    if (number >= 59 && number <= 61) // Check if the number is within 59-61
    {
        cout << endl;
        cout << "Oh no! Your player has been injured!" << endl;
        cout << "You will have to answer this question correctly to bring them back to the game!" << endl;
        cout << endl;
        cout << "Which two teams  advanced to the Sweet 16 for the first time in 2022? (press the corresponding character)" << endl;
        cout << "a. Arizona and Cal" << endl;
        cout << "b. Minnesota and SUNY" << endl;
        cout << "c. Texas and Navy" << endl;
        cout << "d. Creighton and South Dakota" << endl;
        cin >> player_injury_input_4;

        if (player_injury_input_4 != 'd')
  {
    cout << "Sorry! Your player is out of the game! Better luck next time" << endl;
  }
    else {
        cout << "Congratulations! Your player is back in the game!" << endl;
    }

}
}/*/
