// Strings.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <string>

using namespace std;


int main()
{

    string string1;
    string string2;
    string string3;

    cout << "Pleas enter String1 " << string1;
    getline(cin , string1);

    cout << "Pleas enter string2 " << string2;
    cin >> string2;

    cout << "Pleas enter string3 " << string3;
    cin >> string3;
    cout << "*********************************\n\n";

    cout << "The length of string is: " << string1.length()<<endl;
    cout << "Character at : " << string1[0] << endl;
    cout << "Character at : " << string1[2] << endl;
    cout << "Character at : " << string1[4] << endl;
    cout << "Character at : " << string1[7] << endl;

    int numstr = stoi (string2) + stoi(string3);
    int numstr2 = stoi(string2) * stoi(string3);


 

    cout <<"After concatnion the string to int: " <<numstr<<endl;

    cout << string2<<" * "<< string3<<" = "<<numstr2;
    cout << "\n*********************************\n\n";








    
}
