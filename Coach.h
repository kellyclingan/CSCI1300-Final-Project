// CSCI 1300 Spring 2023
// Author: Darrah Boyle, Kelly Clingan
// Recitation: 109 - Aditya Chandra, 202 – Lin Shi
// Project 3 - Coach Header

#include <iostream>
#include <fstream>
#include <string>
using namespace std;

#ifndef COACH_H
#define COACH_H //necessary syntax

class Coach { 
    private: //can be accessed only by the functions inside of class
    string coach_name;
    int coach_score;

    public: //all class members are available to everyone
    Coach(); //default constructor
    Coach(string coach_name, int coach_score); //parameterirzed constructor
    void getCoach(string file_name); // //void 
    string setCoach(string coach_name); //sets new coach
    void rankCoach(int coach_rank); //sets coach rank

};

#endif