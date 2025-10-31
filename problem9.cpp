#include <iostream>

using namespace std;

int main() {
    int x = 0;
    int n;
    cin >> n;

    for (int i = 0; i < n; i++) {
        string op;
        cin >> op;

        if (op == "x++" || op == "++x") {
            x++;
        } else if (op == "x--" || op == "--x") {
            x--;
        }
    }

    cout << x;
    return 0;
}