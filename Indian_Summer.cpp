#include<bits/stdc++.h> 
using namespace std; 

int main() { 
    int n; 
    cin >> n; 
    vector<string> l; 

    for(int i = 0; i < n; i++) { 
        string sp, co; 
        cin >> sp >> co; 
        string current_l = sp + " " + co; 
        
        bool found = false; 

        for(string leaf : l) { 
            if(leaf == current_l) { 
                found = true; 
                break; 
            } 
        } 
                if(found == false) { 
            l.push_back(current_l); 
        } 
    } 
    
    cout << l.size() << endl; 
    return 0; 
}
