a) Uma função em C pode devolver apenas um único valor por meio do comando return. Na função calcular(), o programador tentou retornar dois valores simultaneamente (return soma, media), o que não é suportado como retorno múltiplo em C.   

b) Dentro de imprime_mensagem(), o comando return; encerra imediatamente a execução do procedimento e devolve o controle para a função chamadora sem retornar nenhum valor (saída antecipada quando erro < 0). Ele não é obrigatório ao final de uma função void, pois a execução termina naturalmente ao alcançar a chave de fechamento }.  

 c) Reescrita:

 int calcular_media(int a, int b, int c) {
    int soma = a + b + c;
    return soma / 3;
}

int calcular_soma(int a, int b, int c) {
    return a + b + c;
}

Como o comando return devolve somente um valor escalar e encerra a função imediatamente, sem o uso de recursos como ponteiros ou structs é necessário criar funções separadas para devolver cada resultado individualmente.
