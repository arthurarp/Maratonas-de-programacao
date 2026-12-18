#include <bits/stdc++.h>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t; cin >> t;

    while (t--) {
        int n; cin >> n;

        vector<int> v;

        while (n--) {
            int h; cin >> h;

            v.push_back(h);    
        }

        sort(v.begin(), v.end());

        vector<int> aux1, aux2;

        aux1.push_back(v[0]);


        for (int i = 1; i < v.size(); ++i) {
            if (v[i] == aux1[aux1.size()-1])
                aux2.push_back(v[i]);
            else
                aux1.push_back(v[i]);
        }
        set<int> s(aux2.begin(), aux2.end());

        int result = aux1.size() + s.size();

        cout << result << endl;

        for (auto c : aux1) {
            cout << c << " ";

        }

        for (int i = aux2.size() - 1; i >= 0; --i) {
            if (i == 0) {
                cout << aux2[i];
            }
            else
                cout << aux2[i] << " ";
        }
        cout << endl;
     
        
    }

    
    
    return 0;
}
