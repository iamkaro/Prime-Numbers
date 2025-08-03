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

#include<fstream>

#ifdef _WIN32
#include<conio.h>  
#endif
#ifdef linux 
#include "linux.cpp" 
#endif 

#include "tools.cpp"

using namespace std; 



bool isPrimeOLD(long int value) 
{
    if (value < 2) 
        return false;  
    for (long int i = 2; i < value; i++)  
        if ((value % i) == 0)
            return false;   
    return true; 
}


const int Cap =  77000;
long  int List[Cap] = {2}, Index = 0; 

bool isPrime(long int value)  // speed up 100% 
{
    if (value < 2) 
        return false; 
    
    long int p, i;
    while (List[Index] < value) { 
        
        p = List[Index]; 
        Try: ; 
        p += 1; 
        for (i=0; i <= Index; i++) 
            if ( (p % List[i]) == 0 ) 
                goto Try;
        
        Index += 1;  
        List[Index] = p; 
    }
    
    i = 0;
    while ( (i <= Index) && (List[i] < value) ) 
        i += 1; 
    return (List[i] == value);
} 




int main() 
{
    clrscr();
    cout<<"\n                            Karo Computer                           ";
    cout<<"\n ___________________________________________________________________";

    long int n;  
    cout<<"\n\n Enter positive integer number:  "; cin>>n; 
    cout<<"  \n Please wait  ...   "; 
    cout<<"  \n"; 
    cout<<"  \n";  


    fstream file; 
    file.open("output.txt", ios::out);  
    
    file<<"  I am Karo (www.karo.link) \n"; 
    file<<"# List of prime numbers less than `"<<n<<"` \n\n     "; 

    int count = 0; 
    for (int i = 2; i < n; i++) 
        if (isPrime(i)) 
            file<<i<<Space(12 - Digits(i))<<( ( (++count) %7)==0 ? "\n     " : "" ); 
    file.close();     

    
    clrscr();
    cout<<"\n                            Karo Computer                           ";
    cout<<"\n ___________________________________________________________________";
    cout<<"\n\n List of prime numbers less than "<<n<<"  \n";  
    cout<<"\n\n     Count of prime numbers: "<<count;  
    cout<<"\n\n     Result was saved in file `output.txt`  🌷 ";  
    
    cout<<"\n\n\n";  
    getch();

    return 0;
}

