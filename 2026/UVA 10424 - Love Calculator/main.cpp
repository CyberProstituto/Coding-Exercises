#include <bits/stdc++.h>
using namespace std;

int lovecalculator(string nome){
    string upper = "ABCDEFGHIJKLMNOPQRSTUVWXYZ";
    string lower = "abcdefghijklmnopqrstuvwxyz";
    int soma = 0;

    for(int i = 0; i < nome.size(); i++){
        for(int j = 0; j < upper.size(); j++){
            if(nome[i] == upper[j] || nome[i] == lower[j]){
                soma = soma + (j + 1);
            }
        }
    }

    while(soma >= 10){
        soma = (soma/10) + (soma%10);
    }

    return soma;
}

int main(){
    string nome;
    bool controle = false;
    int a, b;
    double razao;

    while(getline(cin, nome)){

        if(controle){
            a = lovecalculator(nome);

            if(a > b){
                razao = (float)b/a * 100;
            }else{
                razao = (float)a/b * 100;
            }

            cout << fixed << setprecision(2) << razao << " %" << '\n';
            controle = false;
        }else{
            b = lovecalculator(nome);
            controle = true;
        }

    }

    return 0;
}