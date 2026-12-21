#include <iostream>
#include <string>
#include <vector>
#include <array>
#include <deque> 
#include <fstream>

template<typename T> 
void print(T collection, int size){
  
  for(int i = 0 ; i < size ; i++){
    std:: cout << (i + 1) <<"." << collection[i] << std::endl ;
   
  } std:: cout<<std::endl;
}
template<typename T>
void print(T collection){
  print(collection,collection.size());
}

int main(){
  std:: cout<<"¿What did you eat today?: ";
  std:: string food;
  std:: cin >> food;

  std:: ofstream outFile("foods.txt"); 
  outFile <<food;
  outFile.close();

  std:: ifstream inputFile("foods.txt");
  std:: string readFood;
  inputFile >> readFood;
  std:: cout<<"You ate "<< readFood <<std::endl;
  inputFile.close();
  return 0;
}