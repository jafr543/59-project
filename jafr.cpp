#include <iostream>
#include <string>
using namespace std;

void readnumber(int&a,int&b,int&c){

cout << "pleas enter guard 1: " << endl;
cin >> a;
cout << "pleas enter guard 2: " << endl;
cin >> b;
cout << "pleas enter guard 3: " << endl;
cin >> c; }



int sumnumber(int a,int b,int c){
 return a+b+c;}

float calculateavrage(int a,int b,int c){
return (float)sumnumber(a,b,c)/3; }


void printresult(float total){
cout << "the avrage of your guards is: " << total << endl; }



int main(){
int a,b,c;
 readnumber(a,b,c);
printresult(calculateavrage(a,b,c));}
