// CSCI 1300 Spring 2023
// Author: Darrah Boyle, Kelly Clingan
// Recitation: 109 - Aditya Chandra, 202 – Lin Shi
// Project 3 - Player Header

#include <iostream>
#include <string>
using namespace std;

#ifndef PLAYER_H
#define PLAYER_H //necessary syntax

class Player { 

    private: //can be accessed only by the functions inside of class
    //string position;
    //int player_rank;
    //int player_cost;

    public: //all class members are available to everyone
    Player(); //default constructor
    Player(string player_name, int player_score); //parameterirzed constructor
    //void getPlayer(string file_name);                // returns player
    string getPlayerName(); // returns player
    void setPlayerName(string player_name); //sets new players
    int getPlayerScore();// returns player
    void setPlayerScore(int player_score); //sets new players
    void setPlayer(string name, int score); //sets new players
    void rankPlayer(int player_rank); //sets player rank
    int getCost(); //return player cost
    void setCost(int player_cost); //sets cost of player
    string player_name;
    int player_score;

};

#endif 