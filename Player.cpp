// CSCI 1300 Spring 2023
// Author: Darrah Boyle, Kelly Clingan
// Recitation: 109 - Aditya Chandra, 202 – Lin Shi
// Project 3 - Player CPP

#include "Player.h"
#include <string>
#include <iostream> 
#include <fstream>
using namespace std;

Player::Player() // Default constructor
{
    player_name = "";
    player_score = 0;
    
}

Player::Player(string name, int score) // parameterized constructor
{
    player_name = name;
    player_score = score;
    
}

string Player::getPlayerName()
{
    return player_name;
}

void Player::setPlayerName(string name)
{
    player_name = name;
}

int Player::getPlayerScore()
{
    return player_score;
}

void Player::setPlayerScore(int score)
{
    player_score = score;
}

void Player::setPlayer(string name, int score) //set name of player
{
    player_name = name;
    player_score = score;
}

