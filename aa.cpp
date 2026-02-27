#include<iostream>
using namespace std ;

int factorial(int num);
int recursion(int num);
void printN(int num);
void printFrom1toN(int num);
int getSum(int n , int arr[]);
int countVowels(string s, int i = 0) ;
int charCount(string s , char c , int i = 0);
int gcd(int a ,int b);
float getMin(float arr[] , int n , int i =0);
void reverseF(string s , int i = 0);

int main (){

    // cout << factorial(5) << endl; 
//******************************************************************
    // recursion(3);
//******************************************************************
    //  printN(5);
//******************************************************************
    // printFrom1toN(5);
//****************************************************************** */
    // int arr[] = {2,2,2,2};
    // int n = 4 ;
    // cout << "summ is : " <<getSum(n , arr) << endl;
//******************************************************************* */
    // string name = "mohamed";
    // cout << "Number of vowels is " << countVowels(name) << endl;
////////////////////////////////////////////////////////////////////////
    // string s = "mohamed";
    // char c = 'm';
    // cout << "Count of char " << c << " in string " << s << " is " << charCount(s , c) << endl;
//************************************************************************** */
    // cout << gcd (5 , 10)<< endl;
//************************************************************************ */
    // float arr[] = {1.3 , 1.4 , 2.5 ,2.3};
    // int n = 4 ;
    // cout << "min number in arr is " << getMin(arr ,n) << endl;
//************************************************************************* */
    // string s = "mohamed";
    // reverseF(s);
//************************************************************************* */

}


/////////////////////////////reverse string /////////////////////////////
void reverseF(string s , int i ){
    if (i == s.length()){
        return ;
    }
    reverseF(s , i+1);
    cout << s[i];
}

 ///////////////// get min ////////////////////////////

float getMin(float arr[] , int n , int i){
   if (i == n-1){
    return arr[i];
   }

   float mn = getMin(arr , n , i +1);

   if (arr[i] < mn){
    return arr[i];
   }else {
    return mn;
   }
}

///////////////////////get the gcd ///////////////////

int gcd(int a ,int b){
    if ( b == 0){
        return a ;
    }

    return gcd(b , a%b);
}
//////////number of char appearance //////////////

int charCount(string s , char c , int i ){
    if (i == s.length()){
        return 0;
    }
    int add =0;
    if ( s[i] == c){
        add =1 ;
    }
   return add + charCount(s , c , i+1);
}

//////////// count vowels ////////////////////

int countVowels(string s, int i ) {
    if (i == s.length()) {
        return 0;
    }

    int add = 0;
    if (s[i] == 'a' || s[i] == 'e' || s[i] == 'i' || s[i] == 'o' || s[i] == 'u') {
        add = 1;
    }

    return add + countVowels(s, i + 1);
}

//////////// get summ ////////////////

int getSum(int n , int arr[]){
    if ( n == 1){
        return arr[0];
    }else {
      return  arr[n-1] += getSum(n -1 , arr);
    }
}

 ////////////// print from 1 to n ///////////////

void printFrom1toN(int num){
    if (num == 0){
        return;
    } else {
        printFrom1toN(num - 1);
        cout << num << endl;
    }
}

 ////////////// print from n to 1 ///////////////

void printN(int num){
    if (num == 0){
        return;
    } else {
        cout << num << endl;
        printN(num - 1);
    }
}

//////////// factorial ///////////////// 

int factorial(int num){
    if ( num == 0){
        return 1 ; 
    }
    return num * factorial(num-1);
}

////////////////// i love recursion ////////////////

int recursion(int num){
    if (num == 0){
    return 0 ;
    }
    else {
        cout << "I love recursion " << endl;
        recursion(num -1);
    }
}


