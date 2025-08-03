/*! 
 * I am Karo  😊👍 
 * 
 * Contact me:  
 *     https://www.karo.link/ 
 *     https://github.com/iamkaro
 *     https://www.linkedin.com/in/iamkaro  
 * 
 * Prime Numbers 
 * https://github.com/iamkaro/Prime-Numbers.git
 * Copyright © 2013 developed. 
 */

#pragma once 


using namespace std;



int Digits (long int n) {  
   if (n < 0) n = -n; 
   if (n < 10) return 1;
   if (n < 100) return 2;
   if (n < 1000) return 3;
   if (n < 10000) return 4;
   if (n < 100000) return 5;
   if (n < 1000000) return 6; 
   if (n < 10000000) return 7;  
   if (n < 100000000) return 8; 
   if (n < 1000000000) return 9; 
   if (n < 10000000000) return 10; 
   if (n < 100000000000) return 11; 
   if (n < 1000000000000) return 12;  
   return 0; 
}

string Space(int length) {  
    if (length > 0) return Space(length-1) + " ";
    return "";  
}

