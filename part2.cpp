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
 for (int a = 0; a<size(arr); a++){
        for(int b = a+1; b<size(arr); b++){
            cout<<arr[a]<<" + "<<arr[b]<<" = "<<arr[a]+arr[b]<<endl;
        }
    }
// F. THREE CONSECTIVE ELEMENTS SUM 
     for (int a = 0; a<size(arr); a++){
          for (int b = a+1; b<size(arr); b++){
             for (int c = b+1; c<size(arr); c++){
                   cout<<arr[a]<<" + "<<arr[b]<<" + "<<arr[c]<<" = "<<arr[a]+arr[b]+arr[c]<<endl;
                   a++;
                   b++;
            }
        }
    }
    return 0;
}
