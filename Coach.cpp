// CSCI 1300 Spring 2023
// Author: Darrah Boyle, Kelly Clingan
// Recitation: 109 - Aditya Chandra, 202 – Lin Shi
// Project 3 - Coach CPP

#include "Coach.h"
#include <string>
#include <iostream> 
#include <fstream>
using namespace std;

Coach::Coach() // Default constructor
{
    coach_name = "";
    coach_score = 0;
    
}

Coach::Coach(string coach_name, int coach_score) // parameterized constructor
{
    coach_name = coach_name;
    coach_score = coach_score;
    
}

void Coach::getCoach(string file_name) //get coach name 
{
    ifstream fin;
    string line;
    fin.open(file_name);

    if(fin.fail()){
        cout << "File failed to open" << endl;
    }
    else 
    {
         while (getline(fin, line)){
           
           cout << line << endl;
           }
        
    }
}


string Coach::setCoach(string coach_name) //set name of coach
{
    return coach_name;
}

void Coach::rankCoach(int coach_rank) //set rank of coach
{
    coach_rank = coach_rank;
}

