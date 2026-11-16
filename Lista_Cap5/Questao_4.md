a)Caso base: (n == 0) ? (long)1 - condição de parada que interrompe as chamadas recursivas quando n chega a 0, retornando 1.   

Passo recursivo: (long)n * fatorial(n - 1) - chamada à própria função reduzindo o problema para uma instância menor (n - 1).   

Sem o caso base: A função continuaria chamando a si mesma infinitamente com valores negativos (n = -1, -2, ...), nunca parando até esgotar a memória da pilha de execução (Stack Overflow).

b)fatorial(4) aguarda 4 * fatorial(3)
fatorial(3) aguarda 3 * fatorial(2)
fatorial(2) aguarda 2 * fatorial(1)
fatorial(1) aguarda 1 * fatorial(0)
fatorial(0) atinge o caso base e retorna 1   

fatorial(0) devolve 1   
fatorial(1) calcula 1 * 1 e devolve 1   
fatorial(2) calcula 2 * 1 e devolve 2   
fatorial(3) calcula 3 * 2 e devolve 6   
fatorial(4) calcula 4 * 6 e devolve 24 (resultado final)   

c)A cada chamada recursiva, uma nova instância da função (com seus próprios parâmetros e variáveis locais) é empilhada na memória enquanto aguarda o retorno da chamada seguinte. Se não houver um caso base que interrompa esse processo e inicie o desempilhamento, o acúmulo contínuo de chamadas esgota o limite da pilha de execução (Stack Overflow), provocando a falha do programa.  