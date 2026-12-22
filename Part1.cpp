#include <iostream>
using namespace std;

int main() 
{
    //        PART - 1 
    //      A. Initilization.
    // *********
    int arr[10];
    for ( int a = 0 ; a<size(arr); a++ ){
        arr[a] = 0;
        cout<<arr[a]<<"  ";
    }
    cout<<endl;
// *********
    for ( int a = 0 ; a<size(arr); a++ ){
        arr[a] = 5;
        cout<<arr[a]<<"  ";
    }
    cout<<endl;
// *********    
    int i = 10;
    for ( int a = 0 ; a<size(arr); a++ ){      
        if(a<3){
           arr[a] = i;
            cout<<arr[a]<<"  ";
            i += 10; 
        } else {
            cout<<arr[a]<<"  ";
        }         
    }
    cout<<endl;
// *********

    for ( int a = 0; a<size(arr); a++ ){
        cout<<"Please enter the "<<a+1<<" number: ";
        cin>>arr[a];
    }
    for ( int a = 0; a<size(arr); a++ ){
        cout<<arr[a]<<"  ";
    }
    cout<<endl;

// *********

// B. Index-Based Assignment 

    for ( int a = 0; a<size(arr); a++ ){
        if (a==5){
            arr[a] = 11;
        } else if ( a==7){
            arr[a] = arr[3];
        }
    }
    for ( int a = 0; a<size(arr); a++ ){
        cout<<arr[a]<<"  ";
    }
    cout<<endl;
// *********
   // C. Conditional Index Assignment 
   int j = 2;
   for ( int a = 0; a<size(arr); a++ ){
    if (a%2 != 0 ){
        arr[a] = j;
        j += 2;
    }
   }
   for ( int a = 0; a<size(arr); a++ ){
    cout<<arr[a]<<"  ";
   }
   cout<<endl;
// *********
   int k = 3;
   for ( int a = 0; a<size(arr); a++ ){
    if (a%2 == 0 ){
        arr[a] = k;
        k += 3;
    }
   }
   for ( int a = 0; a<size(arr); a++ ){
    cout<<arr[a]<<"  ";
   }
   cout<<endl;


    return 0;
}