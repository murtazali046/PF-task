#include <iostream>
using namespace std;

int main() {
//     int arr[10];
//     for ( int a = 0 ; a<size(arr); a++ ){
//      //   cout<<"Please enter the "<<a+1<<" number: ";
//         cin>>arr[a];
//     }
// // D. Index-Based and Value-Based Sums 

//     int odd_index_sum{}, even_index_sum{}, even_value_sum{}, odd_value_sum{};
//     for ( int a = 0; a<size(arr); a++){
// // sum of values at odd indices and the sum of values at even indices. 
//         if (a%2==0){
//             even_index_sum += arr[a];
//         } else {
//             odd_index_sum += arr[a];
//         }
// // sum of even values and the sum of odd values present in the array.
//         if (arr[a]%2==0){
//             even_value_sum += arr[a];
//         } else {
//             odd_value_sum += arr[a];
//         }
//     }
//     cout<<"Odd indices sum = "<<odd_index_sum<<endl;
//     cout<<"Even indices sum = "<<even_index_sum<<endl;
//     cout<<"Odd value sum = "<<odd_value_sum<<endl;
//     cout<<"Even value sum = "<<even_value_sum<<endl;

// E. Pair Sum  I  

    int array[]={7,12,5,18};
    for ( int a = 1; a<size(array); a++ ){
        int i = 0; 
        cout<<array[i]<<" + "<<array[a]<<" = "<<array[i]+array[a]<<endl;
    }
    for (int a = 2; a<size(array); a++ ){
        int i = 1;
        cout<<array[i]<<" + "<<array[a]<<" = "<<array[i]+array[a]<<endl;
    }
    for (int a = 3; a<size(array); a++ ){
        int i = 2;
        cout<<array[i]<<" + "<<array[a]<<" = "<<array[i]+array[a]<<endl;
    }
    return 0;
}
// : 7 12 5 18 9 4 11 20 3 14 