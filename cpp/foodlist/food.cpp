#include <iostream>
#include <string>
#include <array>


int main(){
  std::array<std::string,3> foods = {"Pizza", "Burger", "Pasta"};
  /*
  for (int i = 0; i< foods.size(); i++)
  {
    std::cout << foods[i] << std::endl;
  }*/
 // auto loop ,"auto" is a keyword that allows the compiler to automatically deduce the type of the variable based on its initializer. 
 for(auto food: foods){
    std::cout << food << std::endl;
 }
  return 0;
}