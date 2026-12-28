https://onlinejudge.org/index.php?option=com_onlinejudge&Itemid=8&page=show_problem&problem=1365
## Problema:
Calcular o valor do amor, baseado nas seguintes regras:
- Você vai ter dois nomes.
- Toda letra tem um valor, não importa se é maiúsculo ou minusculo.
- Os valores são a = 1, b = 2, c = 3… e assim por diante, até z.
- Depois, faça as somas desses valores, até sobrar um número. Ex: bcz = 2 + 3 + 26 = 31 = 3 + 1 = 4.
- Então faça a razão entre ''nomes'', e a porcentagem vai ser resultado.
- O resultado não pode ser mais que 100%.
## Entrada:
Dois nomes, e cada nome não pode ter mais que 25 caracteres. EOF indica o fim das entradas.
## Saída:
Para cada dois nomes de entrada, o programa deve imprimir o valor em porcentagem, com dois dígitos decimais. Cada resultado tem que ser em uma nova linha.
## Minha solução:
Para transformar um nome em número, criei duas **strings**, uma com o alfabeto maiúsculo e outra com o minúsculo. Um **for** procura cada letra do nome nelas, e a posição da letra mais 1 vai entrando na soma.

Depois, aplico uma pequena fórmula: a soma recebe ela mesma dividida por 10, que é o número sem o último dígito, mais o resto, que é o último dígito. Esse processo continua enquanto a soma for maior ou igual a 10.

Usei um **bool** porque queria ter apenas uma variável de nome, e não duas. Ele controla para onde vai cada valor de um dígito, para o **int** a ou para o **int** b. Quando tenho os dois, calculo a razão.

Travei no **while**, em saber a condição exata para ele continuar. Sendo bem honesto, o que me destravou foi fazer o cálculo na mão.
## Dificuldade:
Divertida.
