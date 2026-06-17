// CSCI 1300 Spring 2023
// Author: Darrah Boyle, Kelly Clingan
// Recitation: 109 - Aditya Chandra, 202 – Lin Shi
// Project 3 - Game Header

#ifndef game_H
#define game_H
#include <vector>
#include "Player.h"
class Game
{

private:
Player player[6];

public:
 void printCurrentScore();
 void printTeam();
 Player * getPlayer();
 void setPlayer(Player player[]);
 int readPlayerInfo(string file_name, int num_players_stored, int players_arr_size);
 void write_score(int score);
 int split(string input_string, char separator, string array[], int arr_size); 
void score_write(vector<int>&arr);
    //default constuctor 
    //parameterized consttuctor 
    //void functions 
    //getters and setters for each void above will be used bringing in members from the private funciton

};

#endif