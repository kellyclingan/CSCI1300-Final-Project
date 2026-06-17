// CSCI 1300 Spring 2023
// Author: Darrah Boyle, Kelly Clingan
// Recitation: 109 - Aditya Chandra, 202 – Lin Shi
// Project 3 - Map Header

#ifndef MAP_H
#define MAP_H
#include <iostream>
using namespace std;

class Map
{
private:
    const char PLAYER = 'X'; // marker for player (was party) 
    const char BASKET = 'B'; // marker for basket

    static const int num_rows_ = 12; // number of rows in map
    static const int num_cols_ = 12; // number of columns in map
   
    

    int player_position_[2];// player position (row,col)
    int basket_loco_[12];// exit location of the basket
    char map_data_[num_rows_][num_cols_]; // stores the character that will be shown at a given (row,col)

public:
    Map();

    void resetMap();//reset all posititons on the map

    // getters
    int getPlayerRow();
    int getPlayerCol();
    int getBasketRow();
    int getBasketCol();
    int getNumRows();
    int getNumCols();
    //checking the position of the user
    bool isOnMap(int row, int col);
    bool isBasket(int row, int col);

    // setters
    void setPlayerPosition(int row, int col);
    void setBasket(int row, int col);

    // other
    void displayMap();//print the updated map
    bool move(char);//whatever the user inputs the player variable will move accordingly
    bool addPlayer(int row, int col);
};

#endif