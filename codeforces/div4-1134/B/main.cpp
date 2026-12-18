#include <bits/stdc++.h>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t; cin >> t;

    while (t--) {
        int n; cin >> n;

        string s; cin >> s;

        int moves = 0;
        bool next_color_red = true;

        if (s[0] == 'B') {
            moves++;
        }
        else {
            next_color_red = false;
        }
        
        for (int i = 1; i < n; ++i) {
            if (s[i] == 'B' and next_color_red == true) {
                moves++;
                next_color_red = true;
            }
            else if (s[i] == 'B' and next_color_red == false) {
                next_color_red = true;
            }
            else if (s[i] == 'R' and next_color_red == false) {
                moves++;
                next_color_red = false;
            }
            else {
                next_color_red = false;
            }
        }
        cout << moves << endl;
    }

    
    return 0;
}