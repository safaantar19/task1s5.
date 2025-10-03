#include <iostream>
using namespace std;

int main (){
int a[4];

for ( int i=0  ; i<4 ; ++i){
     cin>> a[i];}

int maxv=a[0];

for ( int i=0  ; i<4 ; ++i){
     if ( a[i]>maxv){
        maxv=a[i];}

}

cout << maxv;
}
