#include <iostream>
using namespace std;
float avgNum(int numbers[], int size){
float sum = 0;
for(int i = 0; i < size; i++){
sum+=(float)numbers[1];}
return sum/size;
}


int main() {
int n;
cin >> n;
int the_numbers[n];
for(int i = 0; i < n; i++){
cin >> the_numbers[i];}

cout <<"Average number is: "<< avgNum(the_numbers, n);
}