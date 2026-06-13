#include <iostream>
using namespace std;
main() {
    int n;
    cin >> n;
    int czas[n];
    int trud[n];
    for (int i = 0; i < n; i++) {
        cin >> czas[i];
        cin >> trud[i];
    }
    int g[n];
    for (int i = 0; i < n; i++) {
        g[i] = i+1;
    }


    for (int x = 0; x < n; x++) {
        for (int i = 0; i < n-1; i++) {
            if (czas[i] > czas[i+1] || czas[i] == czas[i+1] && trud[i] > trud[i+1]){
                swap(g[i],g[i+1]);
                swap(czas[i],czas[i+1]);
                swap(trud[i],trud[i+1]);
            }



        }



    }







    for (int i = 0; i < 4; i++) {
        cout << g[i] << " ";
    }







}
