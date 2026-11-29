Questão 01

Alternativa: b) Y e, em seguida, Z.

O else se associa ao if mais próximo, que é o "if (b > 5)". Como a=8 satisfaz a>5, o bloco interno é executado. Dentro dele, b=3 não satisfaz b>5, então o else é ativado e imprime "Y". Depois disso, o printf("Z\n") é executado normalmente por estar fora dos ifs.

---

Questão 02

Alternativa: c) 5

op vale 2, então o switch entra no case 2 e faz t += 2, deixando t = 2. Como não há break, cai no case 3 e faz t += 3, deixando t = 5. O break do case 3 encerra o switch. O printf imprime 5.

---

Questão 05

Alternativa: d) 3 7

Em C, os parâmetros são passados por valor, ou seja, a função recebe cópias de x e y. Qualquer mudança feita dentro da função troca() afeta apenas as cópias locais (a e b), não as variáveis originais. Por isso x e y continuam valendo 3 e 7 depois da chamada.

---

Questão 06

Alternativa: a) 10

Rastreamento de f(4):
f(4) = 4 + f(3)
f(3) = 3 + f(2)
f(2) = 2 + f(1)
f(1) retorna 1 (caso base, n <= 1)

Desempilhando:
f(2) = 2 + 1 = 3
f(3) = 3 + 3 = 6
f(4) = 4 + 6 = 10

---

Questão 10

Alternativa: c) 15

m[0][2] e o elemento da linha 0, coluna 2, que vale 3.
m[1][1] e o elemento da linha 1, coluna 1, que vale 5.
m[2][0] e o elemento da linha 2, coluna 0, que vale 7.
3 + 5 + 7 = 15.

---

Questão 11

Alternativa: b) 9 PROVA2026

A string "PROVA" tem 5 caracteres. O strcat concatena "2026" ao final, formando "PROVA2026". strlen conta apenas os caracteres sem contar o terminador nulo, entao retorna 9. O printf exibe "9 PROVA2026".

---

Questão 16

Alternativa: c) 1 9

Em C, a atribuicao de estruturas (b = a) faz uma copia completa dos campos de a para b. Depois disso, b.x = 9 altera apenas o campo x de b. A estrutura a nao e afetada, entao a.x continua valendo 1 e b.x passa a valer 9. O printf exibe "1 9".

---

Questão 17

Alternativa: d) 8

Em uma union, todos os membros compartilham o mesmo espaco de memoria. O tamanho da union e determinado pelo maior de seus membros. Nesse caso, char c[8] ocupa 8 bytes, int i ocupa 4 bytes e double d ocupa 8 bytes. O maior e 8 bytes, entao sizeof(Dado) = 8.
