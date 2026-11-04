#include <iostream>

using namespace std;

int main() {
    int N; int K;
    cin >> N;
    cin >> K;

    cout << (K - (N-1)) / N << endl;
    return 0;
}
