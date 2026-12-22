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

class Clothes {
  public:
    std::string name;
    double price;
    void print(){
      std:: cout<< name << " "<< price <<std::endl;
    }
    Clothes(std::string name , double price){
      this-> name = name;
      this-> price = price;
    }
    Clothes(){

    }
};
void printClothes(std:: deque<Clothes> clothes){
  for(Clothes clothe: clothes){
    clothe.print();
  }
}

int main(){

  std:: deque<Clothes> savedClothes;
  std::ifstream file("clothes.txt");
  std::string name;
  double price;
  while(file >> name >> price){
    savedClothes.push_back(Clothes(name,price));
  }
  printClothes(savedClothes);

  return 0;
}  
 /*
  std:: deque<Clothes> clothes;

  Clothes clothe1;
  clothe1.name = "Jeans";
  clothe1.price = 23.67;
  clothes.push_back(clothe1);

  Clothes clothe2;
  clothe2.name = "Pants";
  clothe2.price = 24.67;
  clothes.push_back(clothe2);

  printClothes(clothes);

 
  std:: ofstream file("clothes.txt");
  for(Clothes clothe: clothes){
    file << clothe.name << " " << clothe.price << std:: endl;
  }
  file.close();*/