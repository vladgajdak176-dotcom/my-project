/******************************************************************************

                              Online C++ Compiler.
               Code, Compile, Run and Debug C++ program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

include <iostream>

int getl(int var){
   int i = 0;
   while (var) {
      i++;
      var /= 10;
   }

   return i;
}

int main(){
   int i = 123456;
   int c = 48;
   int l = getl(i);

   int n = l-1;

   char s[255];
   s[l] = '\0';

   while (i) {
      s[n--] = c + (i%10);
      i /= 10;
   }

   std::cout << s;
};