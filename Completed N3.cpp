/******************************************************************************

                              Online C++ Compiler.
               Code, Compile, Run and Debug C++ program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

include <iostream>

char a[255] = "hello";

int main(){
   char *c = a;

   int i = 0;

   while (c[i] != '\0') {
      i++;
   }

   std::cout << i;
};