a)void exibe_mensagem (char* msg); - Possui parâmetro de entrada (char* msg) e não possui valor de retorno (void).   

int obter_codigo(void); — Não possui parâmetros de entrada (void) e possui valor de retorno (int).   

void limpar_tela(void); — Não possui parâmetros de entrada (void) e não possui valor de retorno (void).   

b) Função com retorno realiza um processamento e devolve um valor para ser utilizado em cálculos ou atribuído a uma variável (ex.: uma função celsius() que calcula e retorna a temperatura convertida).   
Procedimento (void) executa apenas uma tarefa ou efeito colateral sem devolver nenhum resultado para quem o chamou (ex.: um procedimento que exibe uma mensagem ou um menu na tela).   

c) Não é válida. Como limpar_tela() possui tipo de retorno void, ela não devolve valor algum; tentar atribuir sua chamada a uma variável x gera erro de compilação.