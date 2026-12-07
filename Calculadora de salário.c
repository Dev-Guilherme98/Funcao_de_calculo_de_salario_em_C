// Programa para calcular o salário líquido de um funcionário a partir de funções em C

#include <stdio.h>

// 1.Função para calcular o salário bruto
float calcular_salario_bruto(float valor_hora, float horas){
    return valor_hora * horas;
}

// 2. Função para calcular o desconto de 9%
float calcular_desconto(float salario_bruto){
    return salario_bruto * 0.09;
}

// 3. Função para calcular o salário líquido
float calcular_salario_liquido(float salario_bruto, float desconto){
    return salario_bruto - desconto;
}

int main() {
    
    // 4. Variáveis
    float valor_hora, horas;
    float salario_bruto, desconto, salario_liquido;

    // 5. Entrada de dados
    printf("Digite o valor da hora de trabalho: R$ ");
    scanf("%f", &valor_hora);

    printf("Digite a quantidade de horas trabalhadas: ");
    scanf("%f", &horas);

    // 6. Chamada das funções
    salario_bruto = calcular_salario_bruto(valor_hora, horas);
    desconto = calcular_desconto(salario_bruto);
    salario_liquido = calcular_salario_liquido(salario_bruto, desconto);

    // 7. Exibição dos resultados
    printf("\n----- RESULTADO SALARIAL -----\n");
    printf("Salario bruto: R$ %.2f\n", salario_bruto);
    printf("Desconto de 9%%: R$ %.2f\n", desconto);
    printf("Salario liquido: R$ %.2f\n", salario_liquido);

    return 0;
}
