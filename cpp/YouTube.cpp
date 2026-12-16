#include <iostream>
#include <string>
using namespace std;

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
    cout <<"Have youe beat the game)?\n0: no\n1: yes\n";
    bool beatGame;
    cin >> beatGame;
    if(beatGame){
      cout <<"You can play impossible mode!\n";
    }
   
    cout <<"What difficulty? \n0: easy \n1: medium \n2: hard \n"; 
    int difficulty;
    cin >> difficulty;
    switch(difficulty){
      case 0:
        cout <<"You chose easy mode.\n";
        break;
      case 1:
        cout <<"You chose medium mode.\n";
        break;
      case 2:
        cout <<"You chose hard mode.\n";
        break;
      default: //everything else 
        cout <<"Invalid difficulty level.\n";
        break;
    }

  }else if(responseFiltered == 'n')
  {
    cout <<"Maybe next time, then...\n";
  }else{
    cout <<"I don't understand your response. Please enter 'y' or 'n'.\n";
  }

  return 0;

}