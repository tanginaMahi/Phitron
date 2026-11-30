#include <bits/stdc++.h>
using namespace std;

struct Student {
    string name;
    int cls;
    char section;
    int id;
    int math;
    int eng;
};
bool compare(Student a, Student b) {
    if (a.eng != b.eng) {
        return a.eng > b.eng;
    }
    if (a.math != b.math) {
        return a.math > b.math;
    }
    return a.id < b.id;
}

int main() {
    int n;
    cin >> n;
    Student s[1005]; 
    for (int i = 0; i < n; i++) {
        cin >> s[i].name >> s[i].cls >> s[i].section >> s[i].id >> s[i].math >> s[i].eng;
    }
    sort(s, s + n, compare);
    for (int i = 0; i < n; i++) {
        cout << s[i].name << " " << s[i].cls << " " << s[i].section << " "
             << s[i].id << " " << s[i].math << " " << s[i].eng << "\n";
    }

    return 0;
}
