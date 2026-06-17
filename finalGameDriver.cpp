// CSCI 1300 Spring 2023
// Author: Darrah Boyle, Kelly Clingan
// Recitation: 109 - Aditya Chandra, 202 – Lin Shi
// Project 3 - Project 3 Final Driver

#include <iostream>
#include <fstream>
#include <string>
#include <vector>
#include <cmath>
#include "Game.h"
#include "Gear.h"
#include "Coach.h"
#include "Map.h"
#include "Player.h"
using namespace std;

Player player;//player object for player class
Coach coach;//coach object for coach class
Gear gear;//gear object for gear class 
Game game;//game object for game class
Map map;//map object for map class
//initalized score 
int score = 0;
int final_score = score;
//shooting funciton is declared to be used later in main()
/*Algorithm:Run the game when the user has the "ball" determines if they will shooot or pass and updates their postion and score accordingly 
*declare score and all game varibles 
*bracket_round is equal to 64 so that we can start dividing each round by 2 as the user advances. 
*Ask if the user wants to pass or shoot 
*if(pass) 
*ask if left or right and update the postion of the player on the map to the correct input
*if(shoot) 
*generate random score based on the users placement on the court-> the further they are from the basket the lower chance they have of making it  
*if the user does make the basket then tell them and update score with value of points added. 
*parameters: none
*returns: score (int)
*/
int shooting(){ 
srand(time(0));//srand needs to be declared in order to generate random number
int pass; 
int pass_dir;
char direction;
int score;
int prob;
int bracket_round = 64;//beginning game round

//Ask the user whether they would like to pass or shoot 
  cout << "Do you want to pass or shoot? " << endl;
  cout << endl;
  cout << "1. Pass "<< endl;
  cout << "2. Shoot "<< endl;
  cout << endl;
  map.displayMap();
  cout<< endl;
  cin >> pass; 
  if (pass > 2 || pass <  1)//Makes sure that the user selects either 1 or 2 and no other char or int
    {
        cout << "Invalid Input. Try again." << endl; 
    }else{
    switch(pass){//uses case functions to determine what to display to the user based on their input
        case 1:
        cout<< "Do you want to pass to the left or to the right" << endl;
        cout << "1. left " << endl;
        cout << "2. right " << endl;
        cin >> pass_dir;
        if (pass_dir > 2 || pass_dir < 1)//Makes sure that the user selects either 1 or 2 and no other char or int
        {
        cout << "Invalid Input. Try again." << endl;
        }else{
        switch(pass_dir){//uses switch statment to see which direction the user would like to pass the ball
        case 1:
        direction = 'l';
        map.move(direction);//use map class to run the users input to the map display
        cout << "You have passed to the left" << endl;
        map.displayMap();//use map class to display an updated map 
        break;

        case 2: 
        direction = 'r';
        map.move(direction);//use map class to run the users input to the map display
        cout << "You have passed to the right" << endl;
        map.displayMap();//use map class to display an updated map 
        break;
        }
        break;

        case 2:
        cout<< "You have shot the ball" << endl;
        direction = 's';
        map.move(direction);//use map class to run the users input to the map display and move player foward after they shoot
        map.displayMap();//use map class to display an updated map 
        int col_pos = map.getPlayerCol();

    if (col_pos >=1 && col_pos <= 3) //probability to get the shot is 20% based on column away from basket
    {
        prob = 20;
          srand(time(NULL));

    int number = rand() % 100 + 1; //generate random number between 1 and 100

    if (number >= 0 && number <= 20) //check if the number is within 0-20 - 20% chance of making it
    {
        cout << "The number " << number << " is within the range 0-20." << endl;
        cout << endl;
        cout << "Congrats you made the basket!" << endl; //if they make basket
        score = score + 4;
        cout << endl;
        cout << "Your Current Score is " << score - 1 << endl; 
        cout << endl; 
    } else {
        cout << "The number " << number << " is not within the range 0-20." << endl;
        cout << endl;
        cout << "Sorry you did not make the basket" << endl; //if they miss 
        score = score + 0;
        cout << endl;
        cout << "Your Current Score is " << score - 1 << endl;
        cout << endl;
    }

    }else if (col_pos >=4 && col_pos <= 6) //probability to get the shot is 40% based on column away from basket
    {
        prob = 40;
          srand(time(NULL));

    int number = rand() % 100 + 1; //generate a random number between 1 and 100

    if (number >= 0 && number <= 40) //check if the number is within 0-40
    {
        cout << "The number " << number << " is within the range 0-40." << endl; //score is changed to reflect
        cout << endl;
        cout << "Congrats you made the basket!" << endl;
        score = score + 3;
        cout << endl;
        cout << "Your Current Score is " <<  score - 1 << endl;
        cout << endl;
    } else {
        cout << "The number " << number << " is not within the range 0-40." << endl; //score does not change if they miss
        cout << endl;
        cout << "Sorry you did not make the basket" << endl;
        score = score + 0;
        cout << endl;
        cout << "Your Current Score is " << score - 1 << endl;
        cout << endl;
    }
    }
    else if (col_pos >=7 && col_pos <= 9)//probability to make is 60% based on # column away from basket
    {
        prob = 60;
          srand(time(NULL));

    int number = rand() % 100 + 1; //generate a random number between 1 and 100

    if (number >= 0 && number <= 60) //check if the number is within 0-60
    {
        cout << "The number " << number << " is within the range 0-60." << endl;
        cout << endl;
        cout << "Congrats you made the basket!" << endl;
        cout << endl;
        score = score + 2;
        cout << endl;
        cout << "Your Current Score is " << score - 1 << endl;
        cout << endl;

    } else {
        cout << "The number " << number << " is not within the range 0-60." << endl;
        cout << endl;
        cout << "Sorry you did not make the basket" << endl;
        cout << endl;
        score = score + 0;
        cout << endl;
        cout << "Your Current Score is " << score - 1 << endl;
        cout << endl;
    }
    }
    else{
        prob = 80; //if probability is 80% based on column number from basket
        srand(time(NULL));

    int number = rand() % 100 + 1; //generate a random number between 1 and 100

    if (number >= 0 && number <= 80) //check if the number is within 0-80
    {
        cout << "The number " << number << " is within the range 0-80." << endl;
        cout << endl;
        cout << "Congrats you made the basket!" << endl;
        cout << endl;
        score = score + 2;
        cout << "Your Current Score is " << score - 1 << endl;
        cout << endl;

    } else {
        cout << "The number " << number << " is not within the range 0-80." << endl;
        cout << endl;
        cout << "Sorry you did not make the basket" << endl;
        cout << endl;
        score = score + 0; 
        cout << endl;
        cout << "Your Current Score is " << score - 1 << endl;
        cout << endl;
    }

    //cout << "The following is the score added to your total points" << endl;
    final_score = score - 1;
    return final_score; //returns the final score
    }
    cout << "The probability of making this shot is: " << prob << "%" << endl; //  printing out the probability of making the shot to  help user to make a decision
    cout << endl;
    break;
  }
}
    }
    srand(time(NULL)); 

    char player_injury_input_1; //the following is to meet the injured player extra credit opportunitity as there is approximately a 10% chance of a player getting hurt based on a random number being generated and the user has the opportunity to resurrect them. 

    int number = rand() % 100 + 1; //generate a random number between 1 and 100

    if (number >= 50 && number <= 52) //check if the number is within 50-52 
    {
        cout << endl;
        cout << "Oh no! Your player has been injured!" << endl;
        cout << "You will have to answer this question correctly to bring them back to the game!" << endl;
        cout << endl;
        cout << "Who won the 2023 NCAA Womens Basketball Championship? (press the corresponding character)" << endl; //trivia question from online (citation below)
        cout << "a. Stanford" << endl;
        cout << "b. LSU" << endl;
        cout << "c. UConn" << endl;
        cout << "d. South Carolina" << endl;
        cin >> player_injury_input_1;

        if (player_injury_input_1 != 'b') //if user puts anything than the right answer the player is out of the game
  {
    cout << "Sorry! Your player is out of the game! Better luck next time" << endl;
  }
    else {
        cout << "Congratulations! Your player is back in the game!" << endl;
    }

}

srand(time(NULL));

    char player_injury_input_2;

    //int number = rand() % 100 + 1; // Generate a random number between 1 and 100

    if (number >= 53 && number <= 55) // Check if the number is within 53-55
    {
        cout << endl;
        cout << "Oh no! Your player has been injured!" << endl;
        cout << "You will have to answer this question correctly to bring them back to the game!" << endl;
        cout << endl;
        cout << "Which two teams have won the NCAA Womens Basketball Championship three times? (press the corresponding character)" << endl; //trivia question from online (citation below)
        cout << "a. Stanford and North Carolina" << endl;
        cout << "b. Colorado and Colorado State" << endl;
        cout << "c. Baylor and Stanford" << endl;
        cout << "d. West Point and UT Austin" << endl;
        cin >> player_injury_input_2;

        if (player_injury_input_2 != 'c') //if user puts anything than the right answer the player is out of the game
  {
    cout << "Sorry! Your player is out of the game! Better luck next time" << endl;
  }
    else {
        cout << "Congratulations! Your player is back in the game!" << endl;
    }

}

srand(time(NULL));

    char player_injury_input_3;

    //int number = rand() % 100 + 1; // Generate a random number between 1 and 100

    if (number >= 56 && number <= 58) // Check if the number is within 56-58
    {
        cout << endl;
        cout << "Oh no! Your player has been injured!" << endl;
        cout << "You will have to answer this question correctly to bring them back to the game!" << endl;
        cout << endl;
        cout << "Which 16th seed team has won a game in the NCAA Womens Basketball tournament? (press the corresponding character)" << endl; //trivia question from online (citation below)
        cout << "a. Harvard" << endl;
        cout << "b. Clemson" << endl;
        cout << "c. Duke" << endl;
        cout << "d. UConn" << endl;
        cin >> player_injury_input_3;

        if (player_injury_input_3 != 'a') //if user puts anything than the right answer the player is out of the game
  {
    cout << "Sorry! Your player is out of the game! Better luck next time" << endl;
  }
    else {
        cout << "Congratulations! Your player is back in the game!" << endl;
    }

}

srand(time(NULL));

    char player_injury_input_4;

    //int number = rand() % 100 + 1; // Generate a random number between 1 and 100

    if (number >= 59 && number <= 61) // Check if the number is within 59-61
    {
        cout << endl;
        cout << "Oh no! Your player has been injured!" << endl;
        cout << "You will have to answer this question correctly to bring them back to the game!" << endl;
        cout << endl;
        cout << "Which two teams  advanced to the Sweet 16 for the first time in 2022? (press the corresponding character)" << endl; //trivia question from online (citation below)
        cout << "a. Arizona and Cal" << endl;
        cout << "b. Minnesota and SUNY" << endl;
        cout << "c. Texas and Navy" << endl;
        cout << "d. Creighton and South Dakota" << endl;
        cin >> player_injury_input_4;

        if (player_injury_input_4 != 'd') //if user puts anything than the right answer the player is out of the game
  {
    cout << "Sorry! Your player is out of the game! Better luck next time" << endl;
  }
    else {
        cout << "Congratulations! Your player is back in the game!" << endl; 
    }

}


final_score = score - 1;
//cout << final_score << endl;
return final_score; //returns the final score

}

//in order of appearance
char start_var;
int team_choice; 
string team;
int coach_choice;
string staff;
Player players[6];
int gear_choice; 
int game_num;
string gear_pick;
int shorts_color;
int shoe_type;
int jers_num;
//int equipment;
int bracket_round = 64;


int main()
{
    
Player player;//Player object for player class
Coach coach;//Coach object for Coach class
Game game;//Game object for Game class
Gear gear;//Gear object for Gear class
//start game press s to start
  cout << "Welcome to Basketball Showdown 2K23!" << endl;
  cout << "Created by Darrah Boyle and Kelly Clingan" << endl;
  cout << "Press s to start your journey to the championship!" << endl;
  
  cin >> start_var;
  
  if (start_var != 's')
  {
    cout << "Try again. s to start." << endl; //makes the user start the game with the "s" character
}
  else {
    //ask user what team they want
   cout << endl;
    cout << "First, let's pick our team! Press the corresponding number to select a team." << endl;
    cout << "1. Colorado" << endl;
    cout << "2. Iowa" << endl;
    cout << "3. LSU" << endl;
    cout << "4. Virginia Tech" << endl;
    cout << "5. South Carolina " << endl;
    cout << endl;
    cin >> team_choice;
    
      if (team_choice > 5 || team_choice < 1) //checks if team choice is within the possible options, if not, make the user try again
    {
        cout << "Invalid Input. Try again." << endl;
      
        return 0;
    } //use game object for the readPlayerInfo and cout the player info using the respective getters: all of the following cases below are the same in that respect but use different files 
      else 
      { 
        switch (team_choice)
        {
        
        case 1: 
        cout << endl;
        cout << "You have picked Colorado's Players!" << " " << endl;
        cout << endl;
        team = "Colorado.txt"; 
        game.readPlayerInfo(team,0,6); //game object for the readPlayerInfo
        for (int i = 0; i < 6; i++)
        {
          cout << game.getPlayer()[i].getPlayerName() << "| " << game.getPlayer()[i].getPlayerScore() << endl; //cout the player info - name and score
        }
        cout << endl;

          break; 
        
        case 2:
        cout << endl;
        cout << "You have picked Iowa's Players!" << " " << endl;
        cout << endl;
        team = "Iowa.txt"; 
        game.readPlayerInfo(team,0,6);
        for (int i = 0; i < 6; i++)
        {
          cout << game.getPlayer()[i].getPlayerName() << "| " << game.getPlayer()[i].getPlayerScore() << endl;
        }
        cout << endl;

          break;
          
        case 3: 
        cout << endl;
        cout << "You have picked LSU's Players!" << " " << endl;
        cout << endl;
        team = "LSU.txt"; 
        game.readPlayerInfo(team,0,6);
        for (int i = 0; i < 6; i++)
        {
          cout << game.getPlayer()[i].getPlayerName() << "| " << game.getPlayer()[i].getPlayerScore() << endl;
        }
        cout << endl;

       
        break;
          
        case 4: 
        cout << endl;
        cout << "You have picked Virgina Tech's Players!" << " " << endl;
        cout << endl;
        team = "VirginiaTech.txt"; 
        game.readPlayerInfo(team,0,6);
        for (int i = 0; i < 6; i++)
        {
          cout << game.getPlayer()[i].getPlayerName() << "| " << game.getPlayer()[i].getPlayerScore() << endl;
        }
        cout << endl;

          break;
          
          case 5: 
        cout << endl;
        cout << "You have picked South Carolina's Players!" << " " << endl;
        cout << endl;
        team = "USC.txt"; 
        game.readPlayerInfo(team,0,6);
        for (int i = 0; i < 6; i++)
        {
          cout << game.getPlayer()[i].getPlayerName() << "| " << game.getPlayer()[i].getPlayerScore() << endl;
          //cout << game.getPlayer()[i].getPlayerScore() << endl;
        }
        cout << endl;

          break;
        }

      }
  //ask user for their pick on coaching staff
    cout << endl;
    cout << "Next, let's pick our Coaching Staff! Press the corresponding number to select a staff." << endl;
    cout << endl;
    cout << "1. Colorado " << endl;
    cout << "2. Iowa" << endl;
    cout << "3. LSU" << endl;
    cout << "4. Virginia Tech" << endl;
    cout << "5. South Carolina" << endl;
    cout << endl;
    cin >> coach_choice;

   if (coach_choice > 5 || coach_choice < 1)
    {
        cout << "Invalid Input. Try again." << endl;
      
        return 0;
    }
      else 
    { 
        switch (coach_choice)
        {
        //Variable staff is updated based on the users input and is then ran through the coach.getCoach(staff) function which is held in the coach class 
        case 1: 
        cout << endl;
        cout << "You have picked Colorado's Coaching Staff!" << " " << endl;
        cout << endl;
        staff = "coloradoCoach.txt"; 
        coach.getCoach(staff);
        cout << endl;
          break; 
        
        case 2:
        cout << endl;
        cout << "You have picked Iowa's Coaching Staff!" << " " << endl;
        cout << endl;
        staff = "iowaCoach.txt"; 
        coach.getCoach(staff);
        cout << endl;
          break;
          
        case 3: 
        cout << endl;
        cout << "You have picked LSU's Coaching Staff!" << " " << endl;
        cout << endl;
        staff = "lsuCoach.txt"; 
        coach.getCoach(staff);  
        cout << endl;        
        break;
          
        case 4: 
        cout << endl;
        cout << "You have picked Virgina Tech's Coaching Staff!" << " " << endl;
        cout << endl;
        staff = "vtCoach.txt"; 
        coach.getCoach(staff);
        cout << endl;
          break;
          
          case 5: 
        cout << endl;
        cout << "You have picked South Carolina's Coaching Staff!" << " " << endl;
        cout << endl;
        staff = "uscCoach.txt"; 
        coach.getCoach(staff);
        cout << endl;
          break;
        }

      }//else for coach choice

    } 
  //now the game will ask the user to pick their gear
    cout << "Now time to pick our gear! Pick the equipment item that you would like to purchase!" << endl; //Second menu with second layer of menu options
    cout << "1. Shorts" << endl;
    cout << "2. Shoes" << endl;
    cout << "3. Jersey" << endl;
    cout << endl;
    cin >> gear_choice;
    if (gear_choice > 3 || gear_choice < 1)
    {
        cout << "Invalid Input. Try again." << endl;
      
        return 0;
    }
      else{ 
        switch(gear_choice) 
        //Variable gear_pick is updated based on the users input and is then ran through the  gear.getGear(gear_pick) function which is held in the gear class. Running through the list given to the user the user is instructed to pick an option and we cout what their result is 
        {
            case 1:
            cout << endl;
            gear_pick = "shorts.txt";
            gear.getGear(gear_pick);
            cout << endl;
            cin >> shorts_color;
            switch (shorts_color){
            case 1:
            cout << "You got blue shorts! "<< endl;
            break;
            case 2:
            cout << "You got pink shorts!"<< endl;
            break;
            case 3:
            cout << "You got white shorts!"<< endl;
            break;
            case 4:
            cout << "You got black shorts!"<< endl;
            break;
        }//end of shorts color case funcitons
            break;//end of shorts case funcitons

            case 2: 
            cout << endl;
            gear_pick = "shoes.txt";
            gear.getGear(gear_pick);
            cout << endl;
            cin >> shoe_type;
            switch (shoe_type){
              case 1:
              cout << "You picked the Nike shoes!!" << endl;
              break;
              case 2: 
              cout << "You picked the Adidas shoes!!"<< endl;
              break;
              case 3: 
              cout << "You picked Jordans for your shoes!" << endl;
              break;
            }//end of shoe type case functions
            break;//end of she case funcitons

            case 3:
            cout << endl;
            gear_pick = "jersey.txt";
            gear.getGear(gear_pick);
            cout << endl;
            cin >> jers_num;;
            switch (jers_num){
              case 1:
              cout << "You picked jersey #1! " << endl;
              break;
              case 2:
            cout << "You picked jersey #6! " << endl;
              break;
              case 3:
            cout << "You picked jersey #21! " << endl;
              break;
              case 4:
              cout << "You picked jersey #33! " << endl;
              break;
              case 5:
              cout << "You picked jersey #16! " << endl;
              break;//end of jersey number case functions
            }
            break;//end of jersey case funcitons
        } //end of switch for gear

        for(int i = 0; i<6; i++){
        map.resetMap();//starts user on a new "court" resetting their postion to colum 0 and row 6
        cout << endl;
          //This code is giving the user instuctionson how the game operates
        cout << "Welcome Player: " << "You are in the Round of " << bracket_round << ". " << endl; 
        cout << endl;
        cout << "Let's start the game!" << endl;
        cout << "You will have 12 opportunities to shoot. The basket is on the far right." << endl;
        cout << "You will score points based on how many columns you are away from the basket - the further you are away, the more points you will score." << endl;
        cout << endl;
        cout << "Shooting with allow you shoot from the column you are in currently but passing will allow you to move to the next column." << endl;
        cout << endl;
        cout << "These are the following point values needed to move on:" << endl;
        cout << "You will need 8 points to move onto the Round of 32" << endl; 
        cout << "You will need 15 points to move onto the Round of 16" << endl;
        cout << "You will need 19 points to move onto the Round of 8" << endl;
        cout << "You will need 24 points to move onto the Final Four" << endl;
        cout << "You will need 29 points to move onto the Championship" << endl;
        cout << "You will need 34 points to win the Championship" << endl;
        cout << endl;

for (int i = 0; i < 12; i++){//runs the shooting function 12 times so that the user goes through the complete 12x12 array
      shooting();
}

int sum = shooting();
//run through a list of if statements that gauge if the user made enough points to move onto the next round in the tournment based on the amount of points they scored
if (bracket_round == 64 && sum < 8) 
{
  cout << "Here is a list of your scores ranked lowest to highest:" << endl;

    string filename = "Score.txt";//declares which file we want
    vector<int> data; //declares the vector

    ifstream infile(filename); //opens the file
    if (!infile) {//if unable to open tell the user
        cout << "Unable to open file " << filename << endl; //makes sure the file is opened, tells user if not
        return 1;
    }

    int number;
    while (infile >> number) // passing number into the file
    {
        data.push_back(number); //pushes elements in vector from the back
    }

    infile.close();//close file

    game.score_write(data);//run the function from the game class to read from the file and sort for the user to see lowest to highest

    for (int i = 0; i < data.size(); i++) //for loop to add the score to the file
    { 
        cout << data[i] << " "; //only prints out the scores (lowest to highest) prior to the game that was lost 
    }
    cout << endl; 

cout << "Sorry! You did not score enough points to advance in the bracket. Better luck next time!" << endl;
         return 0;

}else if (bracket_round == 32 && sum < 15){
  cout << "Here is a list of your scores ranked lowest to highest:" << endl;
  string filename = "Score.txt";
    vector<int> data;

    ifstream infile(filename);
    if (!infile) {
        cout << "Unable to open file " << filename << endl;
        return 1;
    }

    int number;
    while (infile >> number) {
        data.push_back(number);
    }

    infile.close();

    game.score_write(data);

    for (int i = 0; i < data.size(); i++) {
        cout << data[i] << " ";
    }
    cout << endl;

cout << "Sorry! You did not score enough points to advance in the bracket. Better luck next time!" << endl;
         return 0;
}else if (bracket_round == 16 && sum < 19){
  cout << "Here is a list of your scores ranked lowest to highest:" << endl;
  string filename = "Score.txt";
    vector<int> data;

    ifstream infile(filename);
    if (!infile) {
        cout << "Unable to open file " << filename << endl;
        return 1;
    }

    int number;
    while (infile >> number) {
        data.push_back(number);
    }

    infile.close();

    game.score_write(data);

    for (int i = 0; i < data.size(); i++) {
        cout << data[i] << " ";
    }
    cout << endl;

cout << "Sorry! You did not score enough points to advance in the bracket. Better luck next time!" << endl;
         return 0;
}else if (bracket_round == 8 && sum < 24){
  cout << "Here is a list of your scores ranked lowest to highest:" << endl;
  string filename = "Score.txt";
    vector<int> data;

    ifstream infile(filename);
    if (!infile) {
        cout << "Unable to open file " << filename << endl;
        return 1;
    }

    int number;
    while (infile >> number) {
        data.push_back(number);
    }

    infile.close();

    game.score_write(data);

    for (int i = 0; i < data.size(); i++) {
        cout << data[i] << " ";
    }
    cout << endl;

cout << "Sorry! You did not score enough points to advance in the bracket. Better luck next time!" << endl;
         return 0;
}else if (bracket_round == 4 && sum < 29){
  cout << "Here is a list of your scores ranked lowest to highest:" << endl;
  string filename = "Score.txt";
    vector<int> data;

    ifstream infile(filename);
    if (!infile) {
        cout << "Unable to open file " << filename << endl;
        return 1;
    }

    int number;
    while (infile >> number) {
        data.push_back(number);
    }

    infile.close();

    game.score_write(data);

    for (int i = 0; i < data.size(); i++) {
        cout << data[i] << " ";
    }
    cout << endl;

cout << "Sorry! You did not score enough points to advance in the bracket. Better luck next time!" << endl;
         return 0;
}else if (bracket_round == 2 && sum < 34){
  cout << "Here is a list of your scores ranked lowest to highest:" << endl;
  string filename = "Score.txt";
    vector<int> data;

    ifstream infile(filename);
    if (!infile) {
        cout << "Unable to open file " << filename << endl;
        return 1;
    }

    int number;
    while (infile >> number) {
        data.push_back(number);
    }

    infile.close();

    game.score_write(data);

    for (int i = 0; i < data.size(); i++) {
        cout << data[i] << " ";
    }
    cout << endl;

cout << "Sorry! You did not score enough points to advance in the bracket. Better luck next time!" << endl;
         return 0;
}else if (bracket_round == 2 && sum >= 34){
  cout << "Here is a list of your scores ranked lowest to highest:" << endl;
  string filename = "Score.txt";
    vector<int> data;

    ifstream infile(filename);
    if (!infile) {
        cout << "Unable to open file " << filename << endl;
        return 1;
    }

    int number;
    while (infile >> number) {
        data.push_back(number);
    }

    infile.close();

    game.score_write(data);

    for (int i = 0; i < data.size(); i++) {
        cout << data[i] << " ";
    }
    cout << endl;

  cout << "YAY!!!! Congratulations!!!!!!!! You are the winner of the tournament!" << endl;
  return 0;
}else{//end of if else statements the user made it to the final "battle" or championship round
        bracket_round = bracket_round/2;
        cout << "Congratulations! You are in the Round of " << bracket_round << endl;
        cout << endl;
        
    //open file
    ofstream outfile;
    outfile.open("Score.txt", ios::app); //ios::app is the mode that allows you to append to the file

    //write score for current game to the file
    outfile << sum << " ";

    //close file
    outfile.close();

    //read the scores from the file
    ifstream infile;
    infile.open("Score.txt");

    string line;
    getline(infile, line);

    // Print the scores for each game
    int game_number = 1;
    size_t pos = 0; //set an array like term to 0
    string delimiter = " ";
    while ((pos = line.find(delimiter)) != string::npos) {
        string score = line.substr(0, pos);
        cout << "Game " << game_number << " score: " << score << endl;
        cout << endl;
        line.erase(0, pos + delimiter.length());
        game_number++;
    }

    infile.close();
      }  
        } //end of for loop
        }
      } //end of main

//Cited help pages: https://cplusplus.com/reference/ provided by the helproom
//Cited trivia questions from: https://www.usatoday.com/story/sports/ncaaw/2023/03/16/march-madness-an-ap-trivia-quiz-for-the-ncaa-tournament/70020780007/
