// CSCI 1300 Spring 2023
// Author: Darrah Boyle, Kelly Clingan
// Recitation: 109 - Aditya Chandra, 202 – Lin Shi
// Project 3 - Gear Driver

#include "Gear.h"//Gear data members are stored here
#include <cassert>
#include <iostream>
#include <string>

int main (){
   Gear m;
   m.printShorts();//This will print the user selected shorts
   m.printJersey();//This will print the user selected jeresey
   m.printShoes();//This will print the user selected shoes
   m.totalMoney();//This will print the final cash amount
//return functions will be placed here. We will return the values of what the user selected and what the users total cash total is
//This will come from the Gear.cpp file which accesses from data members from the Class.h file
   return 0;
}