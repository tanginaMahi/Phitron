#include <bits/stdc++.h>
using namespace std;
class Student {
public: 
    int id;
    string name;
    char section;
    int total_marks;
};

int main() {
    int t;
    cin >> t; 
    while (t--) {
        Student s[3];
        for (int i = 0; i < 3; i++) {
            cin >> s[i].id >> s[i].name >> s[i].section >> s[i].total_marks;
        }
        Student highest = s[0];
        
        for (int i = 1; i < 3; i++) {
            if (s[i].total_marks > highest.total_marks) {
                highest = s[i];
            }

            else if (s[i].total_marks == highest.total_marks) {
                if (s[i].id < highest.id) {
                    highest = s[i];
                }
            }
        }
        
        
        cout << highest.id << " " << highest.name << " " << highest.section << " " << highest.total_marks << "\n";
    }
    
    return 0;
}
