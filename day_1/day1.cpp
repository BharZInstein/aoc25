#include <bits/stdc++.h>
using namespace std;
int main(){
    int s=50;
    int c=0;
    string l;
    while(getline(cin,l)){
        char direction = l[0];
        int distance = stoi(l.substr(1));

         if(direction == 'L') {
            s= (s- distance % 100 + 100) % 100;
        } else {
            s= (s+ distance) % 100;
        }
        
        if(s== 0) {
            c++;
        }


    }
    cout<<c<<endl;
    return 0;

}