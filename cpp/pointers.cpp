#include <iostream>

void swapFunction (int &x, int &y){
  int temp = x;
  x = y;
  y = temp;
}
void change(int *c){
  *c = 10;
}

int main(){
  int x = 100;
  int y = 10;
  swapFunction(x,y);
 std::cout<<x<<std::endl;
  std::cout<<y<<std::endl;

  int c = 5;
  change(&c);
  std::cout<<c<<std::endl;
  return 0;
  }