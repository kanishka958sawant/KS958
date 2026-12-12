// Name: Kanishka Sawant
// Exercise 43: Adventure Inventory

#include <iostream>
#include <vector>
#include <string>
using namespace std;

int main() {
    cout << "Name: Kanishka Sawant\n";
    vector<string> bag={"Key","Map","Potion"};
    cout<<"Inventory\n";
    for(const string &x:bag)cout<<"- "<<x<<"\n";
}
