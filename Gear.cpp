// CSCI 1300 Spring 2023
// Author: Darrah Boyle, Kelly Clingan
// Recitation: 109 - Aditya Chandra, 202 – Lin Shi
// Project 3 - Gear CPP

#include "Gear.h"//Gear data members are stored here
#include <iostream>
#include <fstream>
#include <string>
using namespace std;
Gear::Gear(){//Default constructor
 printShorts= ""; 
 printShoes="";
 printJersey="";
 shorts=0;
 shoes=0;
 jersey=0;
}
Gear::Gear(string printShorts, string printShoes, string printJersey){//Parameterized cosntructor
    cout << "Shorts listed example"<< endl;//will use a series of case funcitons when listed as a menu 
    //The case functions will change the value of the "shorts listed example" listened in the cout funciton above
}
void Gear::getGear(string file_name)//Read the users given choice and read from the coorosponding file. Print to the user for them to read
{
    ifstream fin;//ifstream reads from the file
    string line;//declares line as a string so we can print
    fin.open(file_name);//open file

    if(fin.fail()){
        cout << "File failed to open" << endl;//If file is unable to open then we read to user "File failed to open"
    }
    else //If file is able to open
    {
         while (getline(fin, line)){//read from the file
           cout<< line << endl;//print to user
           }
        
    }
}
void Gear::setGear(string printShorts, string printShoes, string printJersey){//set the gear equal to the coorosponding unit of clothing
    printShorts = printShorts; 
    printShoes = printShoes;
    printJersey = printJersey;
}
//void Gear::setPrice(int shorts, int shoes, int jersey){
    //shorts= shorts;
    //shoes = shoes;
    //jersey = jersey;
//}

