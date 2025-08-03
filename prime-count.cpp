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

#include "tools.cpp"

#ifdef _WIN32
#include<conio.h>  
#endif
#ifdef linux 
#include "linux.cpp" 
#endif 

using namespace std; 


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

int cc = 0, ps =0, pc= 0; 
void PrintBits(long int n, bool loop =false) 
{
    cc += 1; 
    if ( n < 1 ) 
    { 
        cout<<Space( 20 - cc ); 
        return;
    }
    
    PrintBits( n / 2 , true ); 

    cout<<(n%2); 

    if (!loop) 
    {
        if (pc == 0 || pc != cc) 
        {
            cout<<Space(5 - Digits(ps))<<ps<<" ";  
            pc = cc; 
            ps = 0;
        } else
            cout<<Space(5)<<" ";   
        cc  = 0; 
        ps += 1;
    }
}


int main() 
{
    clrscr();
    cout<<"\n                            Karo Computer                           ";
    cout<<"\n ___________________________________________________________________";

    long int n;  
    cout<<"\n\n Enter positive integer number:  "; cin>>n; 
    cout<<"  \n";  


    isPrime(n); 

    
    /*
    for (int i = 0; i < Index; i++) 
        cout<<"\n "<<(i+1)<<" >> "<<(List[i+1]-List[i]); 
        */

    /*
    for (int i = 2; i <= Index; i++) 
    {   
        cout<<"\n\n>>"; 
        for (int j = i; j > 1; j--) 
            cout<<" "<<(List[i]-List[j-1]); 
    }
    */
    /*
    for (int i = 0; i < Index; i++) 
        cout<<"\n>>"<<Space( (List[i+1]-List[i]-1) *2 )<<"X"<<(List[i+1]-List[i]); 
    //*/
    /*
    int cnt[1000], i; 
    for (i = 0; i < 1000;  i++) cnt[i]=0; 
    for (i = 0; i < Index; i++) cnt[ (List[i+1]-List[i]) ] += 1; 
    for (i = 0; i < 1000;  i++) 
    {
        if (cnt[i] > 0)
        {
            cout<<"\n  "<<i<<" >> "<<cnt[i]; 
        }
    }
    //*/
    /*
    for (int i = 0; i < Index; i++) 
    {
        cout<<"\n>>  ";  
        PrintBits(List[i]);
        // PrintBits(List[i+1]-List[i]);
        cout<<"   "<<List[i]; 
    }
    //*/
    //*
    for (int i = 1, c ; i <= n; i++)
    {
        c = 0; 
        for (int j = (i*i)+1, l=(i+1)*(i+1) ; j < l ; j++ )  
        // for (int j = i*10000, l=(i+1)*10000 ; j < l ; j++ )  
            if (isPrime(j))
                c += 1;  
        cout<<"\n>>   "<<(isPrime(i)?"P":" ")<<" "<<i<<" : \t"<<c
            <<" \t(square: "<<(i*i)<<")"; 
    }
    //*/
    /*
    for (int i = 0; i < Index; i++) 
    {
        cout<<"\n>>  "<<List[i]; 
    }
    */
    
    cout<<"\n\n\n";  
    getch();

    return 0;
}

