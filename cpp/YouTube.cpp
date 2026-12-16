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
  }else if(responseFiltered == 'n')
  {
    cout <<"Maybe next time, then...\n";
  }else{
    cout <<"I don't understand your response. Please enter 'y' or 'n'.\n";
  }

  return 0;

}