#include <bits/stdc++.h>

#include <algorithm>
#include <queue>

using namespace std;

void print() { cout << "ali"; }

int sum(int a, int b) { return a + b; }

// You can always increase the size of a vector
void explainVector() {
    vector<int> v;
    v.push_back(10);
    // Similar to push back, dynamically increases the size, it's faster than push back
    v.emplace_back(20);
    v.emplace_back(30);
    v.emplace_back(40);

    vector<pair<int, int>> vec;
    vec.push_back({1, 2});
    vec.emplace_back(3, 4);

    vector<int> vec_filled(5, 100);

    // for (int i : vec_filled)
    //     cout << i << " ";

    // v.begin is the memory address
    vector<int>::iterator it = v.begin();
    // shifting the memory to the next contiguous location
    it++;
    // to access the value in memory you have to destructure it with *
    cout << *(it) << " ";

    vector<int>::iterator it_end = v.end();
    cout << *(it_end) << " ";

    for (auto it : v) {
        cout << it << " ";
    }

    v.erase(v.begin() + 1);

    cout << endl;

    for (auto it : v) {
        cout << it << " ";
    }
    // Inserting in vector
    v.insert(v.begin(), 300);
    v.insert(v.begin() + 1, 2, 10);

    cout << endl;

    for (auto it : v) {
        cout << it << " ";
    }

    cout << "vector size: " << v.size() << endl;
}

void explainList() {
    list<int> ls;

    ls.push_back(2);
    ls.emplace_back(4);
    ls.push_front(5);
}

void explainPair() {
    pair<int, pair<int, int>> p = {1, {3, 4}};
    cout << p.first << " " << p.second.first << " " << p.second.second << endl;

    pair<int, int> arr[] = {{1, 2},
                            {2, 5},
                            {5, 1}};

    cout << arr[1].second;
}

void explainDeque() {
    deque<int> dq;
    dq.push_back(1);
    dq.emplace_back(2);
    dq.push_front(4);
    dq.emplace_front(3);

    dq.pop_back();
    dq.pop_front();
    cout << dq.back();
    cout << dq.front();
}

void explainStack() {
    stack<int> st;
    st.push(1);
    st.push(2);
    st.emplace(5);

    cout << "top of the stack: " << st.top() << endl;

    st.pop();
    cout << "top of the stack after pop: " << st.top() << endl;

    cout << st.empty();

    stack<int> st2;
    st.swap(st2);
}

void explainQueue() {
    queue<int> q;
    q.push(1);
    q.push(2);
    q.push(30);
    q.emplace(400);

    q.back() += 5;

    cout << q.back() << endl;
    cout << q.front() << endl;

    q.pop();
    cout << q.front() << endl;
}

void explainPQ() {
    // Max Heap
    priority_queue<int> pq;

    pq.push(5);
    pq.push(200);
    pq.push(8);
    pq.push(10);

    cout << pq.top() << endl;

    pq.pop();

    cout << pq.top() << endl;

    // Minimum Heap
    priority_queue<int, vector<int>, greater<int>> pqq;
    pqq.push(5);
    pqq.push(2);
    pqq.push(8);
    pqq.emplace(10);

    cout << pqq.top() << endl;
}

// Everything in a set is ordered and unique
// A tree is maintained inside of it
void explainSet() {
    set<int> st;
    st.insert(1);
    st.emplace(2);
    st.emplace(2);  // does not insert again.
    st.insert(4);

    // Returns an iterator which points to this tree address
    auto it = st.find(3);
    auto empty_it = st.find(6);  // if an element does not exist, the iterator is going to point to the st.end()

    st.erase(5);  // erases maintaining the sorted order
    int cnt = st.count(1);

    cout << "count of value 4: " << cnt << endl;
}

// Same as set but allows duplicates
void explainMultiset() {
    multiset<int> ms;
    ms.insert(1);
    ms.insert(1);
    ms.insert(1);
    ms.insert(2);

    cout << "Set elements before erasing: ";
    for (auto it : ms) {
        cout << it << " ";
    }
    ms.erase(1);
    cout << "Set elements after erasing: ";
    for (auto it : ms) {
        cout << it << " ";
    }
}

// Same as set but it's unordered. It's faster than sorted set but ocasionally goes to O(n)
void explainUSet() {
    unordered_set<int> st;
}

// Key value pair. Key is unique and can be any type.
// It stores in sorted order
void explainMap() {
    map<int, int> mpp;
    // map<int, pair<int, int>> mpp;
    // map< pair<int, int>, int> mpp;

    mpp[1] = 2;
    // mpp.emplace({3, 1});
    mpp.insert({2, 4});

    for (auto it : mpp) {
        cout << it.first << " " << it.second << endl;
    }
}

// Can store multiple keys
// Cannot use mp[key]
void explainMultimap() {
}

// Same as map but unordered (slightly faster)
void explainUnorderedMap() {
}

void explainAlgorithms() {
    vector<int> v;
    v.push_back(10);
    v.emplace_back(80);
    v.emplace_back(20);
    v.emplace_back(40);

    sort(v.begin(), v.end());
    for (auto it : v) {
        cout << it << " ";
    }
    // To sort in descending order, simply write greater<int> as third parameter
    sort(v.begin(), v.end(), greater<int>());
    for (auto it : v) {
        cout << it << " ";
    }

    string s = "123";
    sort(s.begin(), s.end());

    do {
        cout << s << endl;
    } while (next_permutation(s.begin(), s.end()));

    int maxElement = *max_element(v.begin(), v.end());
    cout << "Max element: " << maxElement;
}

int main() {
    explainAlgorithms();
    return 0;
}
