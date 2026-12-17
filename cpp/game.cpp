#include "game.h"
#include <iostream>
#include <string>
#include <cstdlib>

using namespace std;

bool playGame(int guesses)
{
  cout <<"Playing the game...\n";
  int correct;
  srand(time(NULL));
  if(guesses == 1)
  {
    correct = rand() % 200;
  }else{
    correct = rand() % 20;
  }
  int guessCount = 0;
  cout <<"You get "<< guesses <<" guesses.\n";
  while(guessCount < guesses)
  {
    cout << "Guess a number: ";
    int guess;
    cin >> guess;
    if(guess == correct)
    {
      return true;
    }else if(guess < correct)
    {
      cout <<"Your guess is too low.\n";
    }else
    {
      cout <<"Your guess is too high.\n";
    }
    guessCount++;
    cout << "You've guessed " << guessCount << " times.\n";
  }
  return false;
  
}