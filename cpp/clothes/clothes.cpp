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
    static void writeClothes(std::deque<Clothes> clothes){
      std::ofstream file("clothes.txt");
      for(Clothes garment: clothes){
        file << garment.name << " " << garment.price<< std::endl;
      }
    }
    static void printClothes(std:: deque<Clothes> clothes)
    {
      std:: cout<<std::endl;
      for(Clothes clothe: clothes)
      {
        clothe.print();
      }
    }
    static std:: deque<Clothes> readClothes(){
      std::deque<Clothes> savedClothes;
      std::ifstream file("clothes.txt");
      std::string name;
      double price;
      while(file >> name >> price){
        savedClothes.push_back(Clothes(name,price));
      }
      file.close();
      return savedClothes;
    }
     static bool searchGarment(std:: deque<Clothes> clothes , std::string search)
    {
          for(Clothes garment: clothes){
            if(garment.name == search){
             return true;
            }
          }
          return false;
    }
};


int main(){

  std:: deque<Clothes> clothes = Clothes::readClothes();

  int response = 0;
  while(response != -1 && response !=-2){
    
    std:: cout << "Choose an option: \n";
    std:: cout<< "1. display clothes \n";
    std:: cout<< "2. add garment to front \n";
    std:: cout<< "3. add garment to the back \n";
    std:: cout<< "4. remove from front \n";
    std:: cout<< "5. remove from back \n";
    std:: cout<< "6. search garment \n";
    std:: cout<< "7. add garment(without the same name) \n";
    std:: cout<< "8. remove garment(by search) \n";
    std:: cout<< "-1. save and quit \n";
    std:: cout<< "-2. quit without saving \n";
    std:: cout<<"Your response: ";
    std:: cin>>response;

    std:: string search;
    std:: string name;
    bool found = false;
    double price;
    switch(response){
      case 1:
          Clothes::printClothes(clothes);
          break;
      case 2:
          std:: cout << "Garment and price?"<<std::endl;
          std:: cout << "Name: ";
          std:: cin>>name;
          std:: cout << "Price: ";
          std:: cin >> price;
          clothes.push_front(Clothes(name,price));
          break;
      case 3:
          std:: cout << "Garment and price?"<<std::endl;
          std:: cout << "Name: ";
          std:: cin>>name;
          std:: cout << "Price: ";
          std:: cin >> price;
          clothes.push_back(Clothes(name,price));
          break;
      case 4:
          std::cout<< "removing "<< clothes.front().name<< "... \n";
          clothes.pop_front();
          break;
      case 5:
          std::cout<< "removing "<< clothes.back().name<< "... \n";
          clothes.pop_back();
          break;
      case 6:
          
          std::cout<<"Search garment: ";
          std:: cin >> search;
          
          for(Clothes garment: clothes){
            if(garment.name == search){
              found = true;
              std::cout<<std::endl;
              std::cout<<"Name: "<< garment.name<< " Price: " << garment.price<<std::endl;
            }
          }
          if(!found){
            std:: cout<<"The garment wasn't found"<<std::endl;
          }
          break;
      case 7: 
        std::cout<<"Add garment name: ";
        std:: cin >> name;
        if(Clothes::searchGarment(clothes,name)){
          std::cout<<name<<" has been added before."<<std::endl;
        }
        else{
          std::cout<<"Price: ";
          std::cin>>price;
          clothes.push_back(Clothes(name,price));
          std::cout<<std::endl<<"---Added item---"<<std::endl;
        }
        break;
      case 8:
        std::cout<<"Remove garment name: ";
        std:: cin >> name;
        for (auto it = clothes.begin(); it != clothes.end(); ++it) {
          if (it->name == name) {
            found = true;
            clothes.erase(it);
          }
          }
        if(!found){
            std:: cout<<"The garment wasn't found"<<std::endl;
          }else{
             std:: cout<<"The garment "<<name<<" was removed"<<std::endl;
          }
        break;
      case -1:
        Clothes::writeClothes(clothes);
        break;
      case -2:
        break;
    }
    std::cout<<std::endl;
}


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