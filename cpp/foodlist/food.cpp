#include <iostream>
#include <string>
#include <vector>
#include <array>

void printCollection(std::string items[], int size){
  for(int i = 0; i <size; i++){
    std:: cout << (i + 1) <<"." << items[i] << std::endl ;
  }
}

void printCollection(std:: array<std::string,5> items){
  for(int i = 0; i <items.size(); i++){
    std::cout <<items[i]<<std:: endl;
  }
}

void printCollection(std::vector<std::string> items){
  for(int i = 0; i <items.size(); i++){
    std::cout <<items[i]<<std:: endl;
}
}
int main(){
  //
  std:: string foods1[5] = {"tacos","pizza","pozole","tamales","burger"};
  printCollection(foods1,sizeof(foods1)/sizeof(foods1[0]));
  //
  std:: array<std:: string, 5> foods2 = {"tacos","pizza","pozole","tamales","burger"};
  printCollection(foods2);
  //
  std::vector<std::string> foods3 = {"tacos","pizza","pozole","tamales","burger"};
  printCollection(foods3);

  std::vector<std::string> foods; 
  foods = {"Pizza", "Burger", "Pasta"};
  foods.push_back("Tortilla");


  /*
  for (int i = 0; i< foods.size(); i++)
  {
    std::cout << foods[i] << std::endl;
  
 // auto loop ,"auto" is a keyword that allows the compiler to automatically deduce the type of the variable based on its initializer. 
 for(auto food: foods){
    std::cout << food << std::endl;
 }}*/
  return 0;
}