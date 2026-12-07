# Função de cálculo de salário em C

Comecei incluindo a biblioteca padrão de entrada e saída de dados (<stdio.h>). Após isso, declarei três funções de cálculos do salário bruto, do desconto e do salário líquido. Em seguida, chamei a função principal do algoritmo (int main()). Dentro da função main, ou seja, dentro das chaves, organizei o programa em 7 seções:

Seção 1: declaração da função de cálculo do salário bruto, de tipo float, que recebe dois parâmetros, o valor da hora de trabalho e a quantidade de horas trabalhadas, e retorna o produto dos dois valores.

Seção 2: declaração da função de cálculo do desconto, de tipo float, que recebe um parâmetro, salário bruto, e retorna o produto deles, com o valor do desconto de 9%.

Seção 3: declaração da função de cálculo do salário líquido, de tipo float, que recebe dois parâmetros, o salário bruto e o desconto, e retorna a diferença entre eles.

Seção 4: declaração de cinco variáveis do tipo float: valor_hora, que armazena o valor recebido por hora de trabalho; horas, que armazena a quantidade de horas trabalhadas; salario_bruto, que recebe o resultado da multiplicação entre o valor da hora e as horas trabalhadas; desconto, que armazena o valor correspondente aos 9%; e salario_liquido, que armazena o resultado final após a aplicação do desconto.

Seção 5: entrada de dados: utilizei a função printf() para solicitar ao usuário o valor da hora de trabalho e a quantidade de horas trabalhadas. Em seguida, utilizei a função scanf(), responsável por receber, ler e armazenar os valores digitados pelo usuário nas respectivas variáveis. O especificador %f indica que os valores recebidos são do tipo float.

Seção 6: chamada das funções de cálculo: Salário bruto: calcular_salario_bruto(), com os parâmetros valor_hora e horas; Cálculo do desconto: calcular_desconto(), com o parâmetro salario_bruto sendo multiplicado por 0.09 e sendo armazenado na variável desconto; Cálculo do salário líquido: calcular_salario_liquido(), com a diferença dos parâmetros salario_bruto e desconto.

Seção 7: exibição dos resultados: utilizei novamente a função printf() para apresentar ao usuário os resultados dos cálculos, exibindo o salário bruto, o desconto de 9% e o salário líquido. O especificador %.2f determina que os valores sejam apresentados com duas casas decimais. Por fim, utilizei o comando return 0, indicando que o programa foi encerrado corretamente.
