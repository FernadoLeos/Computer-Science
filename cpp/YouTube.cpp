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
  cout <<"You entered: "<< response << endl;
  
 
  if(tolower(response) == 'y')
  {
    cout <<"Let's play a game, then...\n";
  }

  return 0;

}