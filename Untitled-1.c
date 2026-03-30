#include <stdio.h>
int main() {
    int valor_inicio, valor_fin, salto;

    // Solicitar datos al usuario con mensajes claros
    printf("--- Simulador de Series Numericas (UDLA) ---\n");
    
    printf("Escriba el numero donde inicia la serie: ");
    scanf("%d", &valor_inicio);
    
    printf("Escriba el numero donde termina la serie: ");
    scanf("%d", &valor_fin);
    
    printf("Indique el valor del incremento: ");
    scanf("%d", &salto);

    printf("\nGenerando secuencia...\n");

    // Implementacion exclusiva con ciclo FOR
    // La variable 'i' controla el flujo desde el inicio hasta el fin
    for (int i = valor_inicio; i <= valor_fin; i += salto) {
        printf("[%d] ", i);
    }

    printf("\n\nProceso completado con exito.\n");

    return 0;
}