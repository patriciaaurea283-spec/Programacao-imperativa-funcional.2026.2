a) Protótipo declara a assinatura da função antes de seu uso, informando ao compilador o tipo de retorno, o nome e os tipos dos argumentos esperados.   
Chamada invoca a execução do bloco de código da função dentro da main(), passando o valor de f como argumento e armazenando o resultado retornado em c.   
Definição contém a implementação real das instruções e dos cálculos que a função executa quando chamada.   

b)O protótipo permite que o compilador valide se a chamada da função respeita a quantidade e os tipos de parâmetros declarados. Se o protótipo fosse omitido e a função permanecesse definida após a main(), o compilador não conheceria sua assinatura no momento da chamada, assumindo por padrão um retorno do tipo int e deixando de verificar corretamente os tipos dos argumentos passados, o que geraria erros de compilação por conflito de tipos quando a definição float fosse encontrada mais adiante.  

c)O tipo da função celsius() é float. Em C, o tipo de uma função é determinado exclusivamente pelo tipo do valor devolvido pelo comando return (e não pelos parâmetros recebidos), pois esse é o tipo do dado que será entregue à expressão ou variável que invocou a função.