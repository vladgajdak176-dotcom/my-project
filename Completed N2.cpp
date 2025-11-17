/******************************************************************************

                              Online C++ Compiler.
               Code, Compile, Run and Debug C++ program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <iostream>

bool isneg(int var){
   return var >= 0;
};

int main(){
   int i = 10;
   std::cout << isneg(i) << '\n';
};