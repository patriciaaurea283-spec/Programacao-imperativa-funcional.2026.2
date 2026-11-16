a)SQR(2+3) imprime 25. Graças aos parênteses de proteção ((x)*(x)), a substituição resulta em ((2+3)*(2+3)) = 5 * 5 = 25.   DOBRO(2+3) imprime 8. Sem parênteses de proteção, o pré-processador substitui x literalmente por 2+3, gerando 2+3*2. Pela precedência da multiplicação sobre a soma, avalia-se 2 + 6 = 8.

b)Sem ponto e vírgula o #define realiza substituição textual direta no código; incluir ; ao final da diretiva inseriria um ponto e vírgula indevido no meio das expressões onde a macro fosse usada, causando erro de sintaxe.  

Letras maiúsculas é uma convenção de programação em C para distinguir rapidamente constantes simbólicas e macros de variáveis e funções comuns.   

c) Há um espaço indevido entre o nome da macro PRN e o parêntese (n). Com o espaço, o pré-processador trata PRN como uma constante sem argumentos cujo valor começa em (n). A forma correta é sem espaço: #define PRN(n) printf("%d", n).   

A macro é expandida antes da compilação por simples substituição de texto (não realiza checagem de tipos nem cria quadro na pilha de execução), enquanto a função é compilada, valida os tipos dos parâmetros e é invocada em tempo de execução. 