#include <bits/stdc++.h>
using namespace std;

struct Student {
    string name;
    int cls;
    char section;
    int id;
    int math;
    int eng;
    int total;
};
bool compare(Student a, Student b) {
  if (a.total == b.total) {
        return a.id < b.id;
    }
    return a.total > b.total;
}

int main() {
    int n;
    cin >> n;
    Student s[105]; 
    for (int i = 0; i < n; i++) {
        cin >> s[i].name >> s[i].cls >> s[i].section >> s[i].id >> s[i].math >> s[i].eng;
        s[i].total = s[i].math + s[i].eng; 
    }
    sort(s, s + n, compare);
    for (int i = 0; i < n; i++) {
        cout << s[i].name << " " << s[i].cls << " " << s[i].section << " "
             << s[i].id << " " << s[i].math << " " << s[i].eng << "\n";
    }

    return 0;
}
