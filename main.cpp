#include <bits/stdc++.h>

using namespace std;

void print() { cout << "ali"; }

int sum(int a, int b) { return a + b; }

void explainPair() {
    pair<int, pair<int, int>> p = {1, {3, 4}};
    cout << p.first << " " << p.second.first << " " << p.second.second << endl;

    pair<int, int> arr[] = {{1, 2},
                            {2, 5},
                            {5, 1}};

    cout << arr[1].second;
}

int main() {
    explainPair();
    return 0;
}
