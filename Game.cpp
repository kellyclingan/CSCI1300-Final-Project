// CSCI 1300 Spring 2023
// Author: Darrah Boyle, Kelly Clingan
// Recitation: 109 - Aditya Chandra, 202 – Lin Shi
// Project 3 - Game CPP

#include "Game.h"
#include "Player.h"
#include <iostream>
#include <fstream>
using namespace std;

void Game::printCurrentScore(){
    cout << "Score Example"<< endl;//will use a series of case funcitons when listed as a menu for where the user will score 
    //The score total will be listed here after a probability funciton runs 
    //there will be a for loop ran until a certain number of shots is up 
    //each position (related to the map) will have a differnt "odds" of making the shot
    //There will be a menu that pops up and has the player choose a position. This position is then giving in a case funciton 
    //the funciton will then ask the user to pick a number between 1-(some number) the greater the odds the less char in the index. If the user gets the number right then they get the points 
    //The function will then update the total score continuosly as the user is playing the game 
    //The case functions will change the value of the "shorts listed example" listened in the cout funciton above
}
void Game::printTeam(){
    cout << "Team and coach listed here"<< endl;//will take values of what the user input in the player class and the coach class and insert them and list them 
    //in the "Team and coach listed here" 
}
 //probabilty will be determined y guessing game and odds gets worse each time 
    //randomized number will come from citatio funciton 

int Game::split(string input_string, char separator, string array[], int arr_size) //modified split function
{
  if (input_string == "") //if the string is empty return 0
  {
    return 0; //returns 0
  }
  string word; //hold characters found before delimeter then resets after the delimeter is hit
  int num = 0; //the counter increases each time a string is added to array

  if (input_string[input_string.length() - 1] != '|')
  {
    input_string = input_string + separator; 
    //cout << input_string; //this segment will add the delimeter to the end of array so this is reiterated so string is found
  }

  int string_length = input_string.size(); //identifies length of input string
  int k = 0; //used to stop the loop after every character is compared to the delimeter value

  for (int i = 0; i <= string_length; i++) //evaluates each character in the string
  { 

    if (input_string[i] != separator) //if it is not delimeter, add to word
    { 
      word = word + input_string[i]; //adds character to the word
    }
    else //if the input string has the delimeter, 
    {                  
      array[k] = word; //all characters before delimeter are added to the array and stored as a single string
      k = k + 1; //next word is added to next pos. in array
      word = ""; //characters after delimeter begin the new string and word resets to 0
      num = num + 1; //counts how many strings added
      if (k > arr_size) //if array stores the max value, then function stops and returns -1
      { 
        return -1; //return -1
      }
    }
  }
  if (num == 0) //if no delimeters found
  { 

    array[0] = input_string; //the input string is added to array
    return 1; //return -1 in this case
  }

  return num; //returns the number of strings input into array after being split

}

int Game::readPlayerInfo(string file_name, int num_players_stored, int players_arr_size) //parameters given via Github and returns total number of posts in system (integer)
{
  string player_data[2] = {};
  string line = "";
  int line_counter = 0;
  int num_seperators = 0;
  int num_players;
  //int num_players_stored = 0;

  if (num_players_stored == players_arr_size) //checks if the number of posts is equal to the array and returns -2 if yes
  {
    return -2; //returns -2 if true
  }

  ifstream fin; //open file to place object in post array
  fin.open(file_name);

  if (fin.fail()) //if file will not open
  {
    return -1; //return -1
  }
  else
  {
    while (getline(fin, line)) 
    {
      if (num_players_stored < players_arr_size) //if posts stored is larger than array size
      {
        if (line.length() > 0) //to ensure than the length is greater than 0
        {
          num_seperators = split(line, '|', player_data, 2); //call split function 

          if (num_seperators == 2) //check if there are 4 separators/pieces of data
          {

            Player new_player = Player(player_data[0], stoi(player_data[1])); //new post data is established
            player[num_players_stored] = new_player; //putting the array into the new post

            num_players_stored++; //number of posts stored is increased by 1
          }
        }
      }
    }
  }

  return num_players_stored; //return the number of posts stored
}

Player * Game::getPlayer()
{
    return player;
}
void Game::write_score(int score){
    ofstream gameScore;
    gameScore.open("Score.txt");
    gameScore << "Score: " << score;
    gameScore.close();
    
}
void Game::score_write(vector<int>& arr) {
    int n = arr.size();
    bool write;
    for (int i = 0; i < n - 1; i++) {
        write = false;
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                write = true;
            }
        }
        if (!write) {
            break;
        }
    }
}