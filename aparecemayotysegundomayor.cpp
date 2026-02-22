#include <bits/stdc++.h>
using namespace std;

int main(){

 ios::sync_with_stdio(false);
 cin.tie(NULL);

 vector<int> arr{2, 3, 10, 10, 10, 5, 8, 8, 10};

 int mx1 = INT_MIN, mx2 = INT_MIN;
 int count1 = 0, count2 = 0;

 for(int x : arr){

     if(x > mx1){

         mx2 = mx1;
         count2 = count1;

         mx1 = x;
         count1 = 1;

     }
     else if(x == mx1){

         count1++;

     }
     else if(x > mx2){

         mx2 = x;
         count2 = 1;

     }
     else if(x == mx2){

         count2++;

     }
 }

 cout << mx1 << " aparece " << count1 << "\n";
 cout << mx2 << " aparece " << count2 << "\n";

 int suma=accumulate(arr.begin(), arr.end(),0);

}