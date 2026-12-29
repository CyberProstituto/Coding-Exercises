#include <bits/stdc++.h>
using namespace std;

int main(){

    int n, contador = 1;

    cin >> n;

    vector<int> vet(n);

    for(int i = 0; i < vet.size(); i++){
        cin >> vet[i];
    }

    for(int i = 1; i < vet.size(); i++){
        if(vet[i] != vet[i - 1]){
            contador++;
        }    
    }

    cout << contador << endl;

    return 0;
}