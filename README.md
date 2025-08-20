Busca Linear e Busca Binária

Este projeto foi desenvolvido para estudo da disciplina Data Structures and Algorithms e demonstra a implementação de buscas em vetores de inteiros e strings.

Integrantes: Miguel Vanucci (RM: 563491), Igor Zuvela (RM: 563602), João Vitor (RM: 566541), Giovanna Fernandes (RM: 565434).

Buscar significa localizar rapidamente um item em um conjunto de dados. As duas abordagens mais comuns são a busca linear e a busca binária.

A busca linear percorre o vetor do início ao fim, verificando elemento por elemento. É simples, direta e possui complexidade O(n). É indicada quando o vetor é pequeno, não está ordenado, quando a busca será feita poucas vezes ou quando é necessário verificar todos os elementos de qualquer forma.

A busca binária, por sua vez, requer que os dados estejam ordenados. Ela compara o elemento do meio e descarta metade da busca a cada passo, tornando a operação muito mais eficiente em vetores grandes, com complexidade O(log n). É ideal quando há muitas buscas repetidas em conjuntos de dados ordenados e quando se busca maior performance.

Resumo prático: vetores pequenos e não ordenados → busca linear; vetores grandes e ordenados → busca binária.

Para compilar e executar os programas, utilize os seguintes comandos:

Busca Linear (inteiros):

gcc busca_linear.c -o busca_linear.exe
./busca_linear.exe


Busca Binária (inteiros, vetor ordenado):

gcc busca_binaria.c -o busca_binaria.exe
./busca_binaria.exe


Busca de CPF (strings) – Linear e Binária:

gcc cpf_busca.c -o cpf_busca.exe
./cpf_busca.exe


Observações sobre quando usar cada técnica:

Busca Linear (inteiros ou strings): ideal para vetores não ordenados, vetores pequenos ou buscas pontuais, quando não compensa ordenar antes da busca e quando é necessário verificar todos os elementos.

Busca Binária (inteiros ou strings): ideal para vetores ordenados ou que podem ser ordenados antes de muitas buscas, especialmente em conjuntos grandes, garantindo maior performance.

Busca Linear vs. Binária para CPFs (strings): a busca linear funciona bem para listas não ordenadas, mantendo zeros à esquerda, sendo adequada para listas pequenas ou buscas pontuais. A busca binária exige lista ordenada lexicograficamente e é excelente para sistemas que mantêm CPFs em ordem no banco ou arquivo.
