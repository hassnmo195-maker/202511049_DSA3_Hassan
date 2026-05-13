#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

struct FamilyMember {
    string name;
    int age;
};

int binarySearch(vector<FamilyMember> &members, string key) {
    int left = 0, right = members.size() - 1;
    while (left <= right) {
        int mid = (left + right) / 2;
        if (members[mid].name == key) {
            return mid; // Found
        }
        else if (members[mid].name < key) {
            left = mid + 1; // Search right half
        }
        else {
            right = mid - 1; // Search left half
        }
    }
    return -1; // Not found
}

int main() {
    int n;
    cout << "Enter number of family members: ";
    cin >> n;

    vector<FamilyMember> members(n);
    for (int i = 0; i < n; i++) {
        cout << "Enter name and age of member " << i+1 << ": ";
        cin >> members[i].name >> members[i].age;
    }

    // Sort names before binary search
    sort(members.begin(), members.end(), [](FamilyMember a, FamilyMember b) {
        return a.name < b.name;
    });

    string key;
    cout << "Enter name to search: ";
    cin >> key;

    int index = binarySearch(members, key);
    if (index != -1) {
        cout << members[index].name << " was found and is aged "
             << members[index].age << endl;
    } else {
        cout << "Not found" << endl;
    }

    return 0;
}
