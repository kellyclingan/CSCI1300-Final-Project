// CSCI 1300 Spring 2023
// Author: Darrah Boyle, Kelly Clingan
// Recitation: 109 - Aditya Chandra, 202 – Lin Shi
// Project 3 - Get Players CPP

#include "Player.h" 
#include <fstream>
#include <string>
#include <iostream>
#include <cassert>
using namespace std;

/** 
 * Algorithm: Read the posts and return the number of posts in the system
 * 1. Declare variables 
 * 2. Check if number of posts stored is equal to post array size, if true, return -2.
 * 3. Open file, if fail to open return -1. If opens, use while loop to open the file. 
 * 4. Check if posts array size is larger than number of posts stored.
 * 5. Check if length of line is 0.
 * 6. Call split function to split up function into 4 categories (date, content, author, likes)
 * 7. Check there are 4 pieces of data and store into new post
 * 8. Increment number of posts stored by 1 if 4 criteria are met.
 * 9. Return number of posts stored. 
 * Parameters: input_string (string), separator (char), array[] (string), arr_size (int)
 * Returns: Number of posts stored in system as an integer.
 */

int split(string input_string, char separator, string array[], int arr_size) //modified split function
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

int getPlayer(string file_name, Player player[], int num_players_stored, int players_arr_size) //parameters given via Github and returns total number of posts in system (integer)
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

int main(){
     //test case 1:
    Player players[6]; 
    getPlayer("Colorado.txt", players, 0, 6);

    //code to print the values 
    /*/cout << players[1].getPlayerName() << endl; 
    cout << players[1].getPlayerScore() << endl; /*/

    cout << players[2].getPlayerName() << endl;
    cout << players[2].getPlayerScore() << endl;
}
