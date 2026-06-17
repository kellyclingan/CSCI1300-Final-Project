// CSCI 1300 Spring 2023
// Author: Kelly Clingan and Darrah Boyle
// Recitation: 
//Kelly Clingan: 202 – Lin Shi
//Darrah Boyle: 109 - Aditya Chandra
// Project 3 - Map CPP

#include "Map.h"//Map data members are stored here
#include <iostream>
using namespace std;

Map::Map()//Default constructor 
{
    resetMap();
}

void Map::resetMap()// resets player position, count values, and initializes values in position arrays to -1
{
   player_position_[0] = 6;  //Initial row
    player_position_[1] = 0; //Initial column

    
}

int Map::getPlayerRow()// return player's row position
{
    return player_position_[0];
}

int Map::getPlayerCol()// return player's column position
{
    return player_position_[1];
}

int Map::getBasketRow()// return the basket exit row
{
    return basket_loco_[0];
}


int Map::getBasketCol()// return the basket exit col
{
    return basket_loco_[1];
}

void Map::setPlayerPosition(int row, int col)// set player position, if in range
{
    if (isOnMap(row, col))
    {
        player_position_[0] = row;
        player_position_[1] = col;
    }
  //print ever row as as colum 
}


int Map::getNumRows()// returns member variable num_rows_
{
    return num_rows_;
}

int Map::getNumCols()// returns member variable num_cols_
{
    return num_cols_;
}

bool Map::isOnMap(int row, int col)//check if on map is equal to true or false
{
    if (0 <= row && row < num_rows_ && 0 <= col && col < num_cols_)
    {
        return true;
    }
    return false;
}


bool Map::move(char direction)
{
    // check input char and move accordingly
    switch (tolower(direction))
    {
    case 'l': // pass left - if user inputs l, move left if it is an allowed move
        if (player_position_[0] > 0)
        {
            player_position_[0] -= 1;
        }
        else
        {
            return false;
        }
       if (player_position_[1] < num_cols_ - 1)
        {
            player_position_[1] += 1;
        }
        else
        {
            return false;
        }
        break;
    case 'r': // pass right - if user inputs r, move right if it is an allowed move
        if (player_position_[0] < num_rows_ - 1)
        {
            player_position_[0] += 1;
        }
        else
        {
            return false;
        }
       if (player_position_[1] < num_cols_ - 1)
        {
            player_position_[1] += 1;
        }
        else
        {
            return false;
        }
        break;
    case 's': // shoot - if user inputs s, move foward if it is an allowed move
        if (player_position_[1] < num_cols_ - 1)
        {
            player_position_[1] += 1;
        }
        else
        {
            return false;
        }
        break;
    default:
        return false;
    }
  return 0;
}
  
void Map::displayMap()//Function prints updated map and postition of player to the user
{
  cout << player_position_[0] << player_position_[1] << endl;
    for (int i = 0; i < num_rows_; i++)
    {
        for (int j = 0; j < num_cols_; j++)
        {
            if (player_position_[0] == i && player_position_[1] == j)
            {
                cout << PLAYER << " ";//Player is marked with an X and is placed on the map
            }
            else 
            {
              cout << "-" << " ";//Dashes are used to show the array and "court" we are working with
            }
           
        }
        cout << endl;
    }
}