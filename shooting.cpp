// CSCI 1300 Spring 2023
// Author: Darrah Boyle, Kelly Clingan
// Recitation: 109 - Aditya Chandra, 202 – Lin Shi
// Project 3 - Shooting CPP

#include <iostream>
#include <fstream>
#include <string>
#include <vector>
#include <cmath>
#include <ctime>
#include "Game.h"
#include "Map.h"
#include "Player.h"
using namespace std;

Map map;
Game game;
Player player;

string shooting()
{ 
srand(time(0));
int pass; 
int pass_dir;
char direction;
int score;
int prob;
string final_score;

  cout << "Welcome Player: " << " " << "Do you want to pass or shoot? " << endl;
  cout << "1. Pass "<< endl;
  cout << "2. Shoot "<< endl;
  cout<< endl;
  cin >> pass; 
  if (pass > 2 || pass <  1)
    {
        cout << "Invalid Input. Try again." << endl; 
    }else{
    switch(pass){
        case 1:
        cout<< "Do you want to pass to the left or to the right" << endl;
        cout << "1. left " << endl;
        cout << "2. right " << endl;
        cin >> pass_dir;
        if (pass_dir > 2 || pass_dir < 1)
        {
        cout << "Invalid Input. Try again." << endl;
        }else{
        switch(pass_dir){
        case 1:
        direction = 'l';
        map.move(direction);
        map.displayMap();
        break;

        case 2: 
        direction = 'r';
        map.move(direction);
        map.displayMap();
        break;
        }
        break;

        case 2:
        cout<< "you want to shoot" << endl;
        direction = 's';
        map.move(direction);
        map.displayMap();
        int col_pos = map.getPlayerCol();
    if (col_pos >=1 && col_pos <= 3){
        prob = 20;
          srand(time(NULL));

    int number = rand() % 100 + 1; // Generate a random number between 1 and 100

    if (number >= 70 && number <= 90) // Check if the number is within 10-90
    {
        cout << "The number " << number << " is within the range 10-90." << endl;
        cout << "Congrats you made the basket!" << endl;
        score = score + 4;
        cout << "Your Current Score is " << score << endl;
    } else {
        cout << "The number " << number << " is not within the range 10-90." << endl;
        cout << "Sorry you did not make the basket" << endl;
        cout << "Your Current Score is " << score << endl;
    }

    }else if (col_pos >=4 && col_pos <= 6){
        prob = 40;
          srand(time(NULL));

    int number = rand() % 100 + 1; // Generate a random number between 1 and 100

    if (number >= 50 && number <= 90) // Check if the number is within 10-90
    {
        cout << "The number " << number << " is within the range 10-90." << endl;
        cout << "Congrats you made the basket!" << endl;
        score = score + 3;
        cout << "Your Current Score is " <<  score << endl;
    } else {
        cout << "The number " << number << " is not within the range 10-90." << endl;
        cout << "Sorry you did not make the basket" << endl;
        cout << "Your Current Score is " << score << endl;
    }
    }
    else if (col_pos >=7 && col_pos <= 9){
        prob = 60;
          srand(time(NULL));

    int number = rand() % 100 + 1; // Generate a random number between 1 and 100

    if (number >= 30 && number <= 90) // Check if the number is within 10-90
    {
        cout << "The number " << number << " is within the range 10-90." << endl;
        cout << "Congrats you made the basket!" << endl;
        score = score + 2;
        cout << "Your Current Score is " << score << endl;
    } else {
        cout << "The number " << number << " is not within the range 10-90." << endl;
        cout << "Sorry you did not make the basket" << endl;
        cout << "Your Current Score is " << score << endl;
    }
    }
    else{
        prob = 80;
        srand(time(NULL));

    int number = rand() % 100 + 1; // Generate a random number between 1 and 100

    if (number >= 10 && number <= 90) // Check if the number is within 10-90
    {
        cout << "The number " << number << " is within the range 10-90." << endl;
        cout << "Congrats you made the basket!" << endl;
        score = score + 2;
        cout << "Your Current Score is " << score << endl;
    } else {
        cout << "The number " << number << " is not within the range 10-90." << endl;
        cout << "Sorry you did not make the basket" << endl;
        score = score; 
        cout << "Your Current Score is " << score << endl;
    }

    return " ";
    }
    cout << prob << endl;
    break;
  }
}
    }
    srand(time(NULL));

    char player_injury_input;

    int number = rand() % 100 + 1; // Generate a random number between 1 and 100

    if (number >= 50 && number <= 60) // Check if the number is within 50-60
    {
        cout << endl;
        cout << "Oh no! Your player has been injured!" << endl;
        cout << "You will have to answer this question correctly to bring them back to the game!" << endl;
        cout << endl;
        cout << "Who won the 2023 NCAA Womens Basketball Championship? (press the correct character)" << endl;
        cout << "a. Stanford" << endl;
        cout << "b. LSU" << endl;
        cout << "c. UConn" << endl;
        cout << "d. South Carolina" << endl;
        cin >> player_injury_input;

        if (player_injury_input != 'b')
  {
    cout << "Sorry! Your player is out of the game! Better luck next time" << endl;
  }
    else {
        cout << "Congratulations! Your player is back in the game!" << endl;
    }

}
cout << score << endl;
return " ";
}

int main(){   
    for (int i = 0; i <12; i++){
    shooting();
    }



    
}