#include <iostream>
using namespace std;
int main(){
    int DATA[10], item, k = 1, loc = 0, i;
    cout << "Enter array elements:";
    for(i = 1; i <= 10; i++){
        cin >> DATA[i];
    }
    cout << "\nEnter Element to be searched:";
    cin >> item;
    while(loc == 0 && k <= 10){
        if(item == DATA[k])
            loc = k;
        k++;
    }
    if(loc != 0){
        cout << "Search Successful";
        cout << "\nElement found at position: " << loc;
    }
    else{
        cout << "Search Unsuccessful";
    }
    return 0;
}
