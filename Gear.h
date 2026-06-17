// CSCI 1300 Spring 2023
// Author: Darrah Boyle, Kelly Clingan
// Recitation: 109 - Aditya Chandra, 202 – Lin Shi
// Project 3 - Gear Header

#include <iostream>
#include <string>
using namespace std;

#ifndef Gear_H
#define Gear_H

class Gear
{

public:
 Gear();//Default constuctor 
 Gear(string printShorts, string printShoes, string printJersey);//perameterized constructor
void getGear(string file_name);//Function to read gear "list" from designated file
 void setGear(string printShorts, string printShoes, string printJersey);//sets the gear choice
 //void setPrice(int shorts, int shoes, int jersey);

 private://getters and setters for each void above will be used bringing in members from the private funciton
 string printShorts;
 string printShoes;
 string printJersey;
 int shorts;
 int shoes;
 int jersey;
};

#endif
