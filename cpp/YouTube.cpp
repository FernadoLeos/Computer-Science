#include <iostream>
#include <string>
using namespace std;

bool playGame(int guesses)
{
  cout <<"Playing the game...\n";
  int correct = 42;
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
    }
    guessCount++;
    cout << "You've guessed " << guessCount << " times.\n";
  }
  return false;
  
}
int main()
{
  /*
  std::cout << "What is your name?\n";
  std::string name;
  std::cin >> name;
  std::cout <<"Your name is " << name<<"."<< std::endl; 
 */
  cout <<"Do you want to play a game (y/n)?: ";
  char response = getchar();
  char responseFiltered = tolower(response);
  cout <<"You entered: "<< response << endl;
  if(responseFiltered == 'y')
  {
    cout <<"Let's play a game, then...\n";
    cout <<"Have you beat the game)?\n0: no\n1: yes\n";
    bool beatGame;
    cin >> beatGame;
    bool won;
    if(beatGame){
      cout <<"You can play impossible mode!\n";
      won = playGame(1);
    }
   else{
    cout <<"What difficulty? \n0: easy \n1: medium \n2: hard \n"; 
    int difficulty;
    cin >> difficulty;
    switch(difficulty){
      case 0:
        cout <<"You chose easy mode.\n";
        won = playGame(10);
        break;
      case 1:
        cout <<"You chose medium mode.\n";
        won = playGame(5);
        break;
      case 2:
        cout <<"You chose hard mode.\n";
        won = playGame(3);
        break;
      default: //everything else 
        cout <<"Invalid difficulty level.\n";
        break;
     }
   }
   if(won){
    cout <<"You won the game!\n";}
    else{
      cout <<"You lost the game.\n";
    }

  }else if(responseFiltered == 'n')
  {
    cout <<"Maybe next time, then...\n";
  }else{
    cout <<"I don't understand your response. Please enter 'y' or 'n'.\n";
  }

  return 0;

}
