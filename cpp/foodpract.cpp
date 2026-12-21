#include <iostream>
#include <string>
#include <vector>
#include <array>
#include <deque> 

template<typename T> //some type we will call T
void print(T collection, int size){
  
  for(int i = 0 ; i < size ; i++){
    std:: cout << (i + 1) <<"." << collection[i] << std::endl ;
   
  } std:: cout<<std::endl;
}
template<typename T>
void print(T collection){
  print(collection,collection.size());
}



void printCollection(std::string items[], int size){
  for(int i = 0; i <size; i++){
    std:: cout << (i + 1) <<"." << items[i] << std::endl ;
  }
}

void printCollection(std:: array<std::string,5> items){
  printCollection(items.data(), items.size());
}

void printCollection(std::vector<std::string> items){
  printCollection(items.data(), items.size());
}
int main(){

  std:: string foods1[5] = {"tacos","pizza","pozole","tamales","burger"};
  // printCollection(foods1,sizeof(foods1)/sizeof(foods1[0]));
  print(foods1,5);

  std:: array<std:: string, 5> foods2 = {"tacos","pizza","pozole","tamales","burger"};
  // printCollection(foods2);
  print(foods2,foods2.size());
  std::vector<std::string> foods3 = {"tacos","pizza","pozole","tamales","burger"};
  foods3.push_back("aguas");
  //printCollection(foods3);
  print(foods3,foods3.size());

  std::vector<std::string> foods; 
  foods = {"Pizza", "Burger", "Pasta"};
  foods.push_back("Tortilla");
  print(foods,foods.size());
  print(foods);
 // printCollection(foods);

 std::deque<std:: string> foods4 = {"tacos","pizza","pozole","tamales","burger"};
 foods4.push_front("lettuce");
 foods4.push_back("quesadillas");
 print(foods4);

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