https://judge.beecrowd.com/pt/problems/view/3048
## Problema:
Dado uma sequência **N** de números, a sequência tem a seguinte forma:
- Começa e termina com 1
- Apenas os números 1 e 2 aparece nelas.
- O número 2 tem que aparecer ao menos uma vez.
Marque a quantidade máxima de números da sequência, de modo que a sequência de números marcados não contenha dois números iguais consecutivos.
## Entrada:
A primeira linha da entrada contém um inteiro **N** representando o tamanho da sequência. As **N** linhas seguintes contêm, cada uma, um inteiro **Vi** , **para 1 ≤ i ≤ N**, definindo a sequência de números.
**Restrições**
**• 3 ≤ N ≤ 500**
**• Vi é igual a 1 ou 2, para 1 ≤ i ≤ N**
## Saída:
Seu programa deve imprimir uma linha contendo um número inteiro representando a quantidade máxima de números da sequência que poderiam ser marcados com um círculo sem que haja dois números iguais consecutivos na sequência marcada.
## Minha solução:
Criei um contador que começa em um, porque eu sempre marco o primeiro número. Percorro a sequência e, toda vez que o número troca de um para dois ou de dois para um, somo um no contador. Funciona porque num bloco de números iguais seguidos eu só consigo marcar um.
## Dificuldade:
Fácil.
