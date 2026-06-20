//
//  main.cpp
//  Invetory Management System
//
//  Created by Imani Mansfield on 6/2/26.
//

#include <iostream>
#include <string>
using namespace std;

int main(){
    const int SIZE = 3;
    string products[SIZE];
    int quantities[SIZE];
    
    for (int i = 0; i < SIZE; i++){
        cout << "Enter product name:";
        cin >> products [i];
        cout << "Enter quantity: ";
        cin >> quantities[i];
        
    }
    cout << "\nInvetory List: \n";
    for (int i = 0; i < SIZE; ++i){
        cout << products[i] << quantities[i] << endl;
    }
    return 0;
}
