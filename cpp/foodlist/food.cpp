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
  return 0;
}