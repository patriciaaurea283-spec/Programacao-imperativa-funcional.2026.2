a) #include <stdio.h> instrui o compilador a procurar o arquivo de cabeçalho nos diretórios padrão das bibliotecas do sistema.   

#include "areas.h" instrui o pré-processador a buscar o arquivo de cabeçalho localmente, no diretório atual do projeto (usado para cabeçalhos criados pelo próprio programador).   

b) #undef SOMA cancela/remove a definição mais recente da macro SOMA feita com #define.   
#undef SOMA(x,y) está incorreto porque a diretiva #undef aceita apenas o nome identificador da macro, sem a lista de argumentos.   

c)Mensagem será impressa Modo normal, pois o símbolo DEBUG não foi definido (#ifdef DEBUG resulta falso, executando o bloco #else).  
Essa decisão é tomada durante o pré-processamento, antes da compilação propriamente dita. As diretivas não aparecem no executável final porque o pré-processador interpreta essas instruções, filtra ou modifica o código-fonte e as remove completamente antes de entregar o código ao compilador.   