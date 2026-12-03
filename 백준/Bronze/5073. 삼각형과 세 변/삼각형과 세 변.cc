#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

int main() {
    while(true){
        int t[3];
        
        string s = "";
        cin >> t[0] >> t[1] >> t[2];

        if(!t[0] || !t[1] || !t[2]) break;

        sort(t, t+3);

        if(t[2] >= t[0] + t[1]) s = "Invalid";
        else if(t[0] == t[1] && t[0] == t[2]) s = "Equilateral";
        else if(t[0] == t[1] || t[1] == t[2]) s = "Isosceles";
        else s = "Scalene";

        cout << s << endl;
    }
    return 0;
}