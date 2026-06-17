// CSCI 1300 Spring 2023
// Author: Kelly Clingan and Darrah Boyle
// Recitation: 
//Kelly Clingan: 202 – Lin Shi
//Darrah Boyle: 109 - Aditya Chandra
// Project 3 - Map Driver 

#include "Map.h"//Gear data members are stored here
#include <cassert>
#include <iostream>
#include <string>
using namespace std;

int main()
{
    Map map;
    cout << "Start Game: " << endl;
    map.displayMap(); // starting point
    cout << "Pass right:" << endl;
    map.move('r'); // go down
    map.displayMap();
    cout << "Now, shoot" << endl;
    map.move('s'); // go right
    map.displayMap();
    cout << "Now shoot" << endl;
    map.move('s'); // go right
    map.displayMap();
    cout << "lets pass right" << endl;
    map.move('r'); // go right
    map.displayMap();
   cout << "pass right :" << endl; //will go right and down
    map.move('r');
    map.displayMap();
    cout << "pass left" << endl; //will go left and up
    map.move('l');
    map.displayMap();
    return 0;
}