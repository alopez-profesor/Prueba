#include <stdio.h>   // Librería para usar printf() y scanf()

int main()
{
	// Declaramos las variables que vamos a usar
	int numero;       // Para guardar un número entero
	float decimal;    // Para guardar un número con decimales
	char caracter;    // Para guardar un solo carácter
	
	/* 	=============================================
				1. VALIDACIÓN DE NÚMERO ENTERO
		=============================================*/
	
	printf("Ingrese un número entero: ");   // Mensaje para el usuario
	
	do {   // Este bucle se ejecuta al menos una vez
		
		// Intentamos leer un entero con scanf
		// scanf devuelve 1 si leyó correctamente un número entero
		if (scanf("%d", &numero) == 1) 
		{
			break;   // ¡Dato correcto! Salimos del bucle
		} 
		else 
		{
			// Si el usuario ingresó letras o símbolos, mostramos error
			printf("Error: Debe ingresar un número entero válido. Intente nuevamente: ");
			
			// LIMPIAMOS EL BÚFER (eliminamos los caracteres inválidos)
			// Sin esta línea el programa se "traba" y entra en bucle infinito
			while (getchar() != '\n');
		}
		
	} while (1);   // Repetir mientras la entrada sea incorrecta
	
	printf("Número entero ingresado correctamente: %d\n\n", numero);
	
	
	//	 =============================================
	//		2. VALIDACIÓN DE NÚMERO DECIMAL (float)
	//	=============================================
	/*aqui modifique el comentario*/
	
	printf("Ingrese un número decimal (ejemplo: 3.14 o -2.5): ");
	
	do {
		
		if (scanf("%f", &decimal) == 1) 
		{
			break;   // Entrada correcta
		} 
		else 
		{
			printf("Error: Debe ingresar un número decimal válido. Intente nuevamente: ");
			
			// Limpiamos el búfer de entrada
			while (getchar() != '\n');
		}
		
	} while (1);
	
	printf("Número decimal ingresado correctamente: %.2f\n\n", decimal);
	
	
	/*	=====================================================================
		3. VALIDACIÓN DE CARÁCTER (SOLO LETRAS O SÍMBOLOS - NO NÚMEROS)
		=====================================================================*/
	
	printf("Ingrese un solo carácter (letra o símbolo, NO números): ");
	
	do {
		
		// Leemos un carácter. El espacio antes de %c ignora espacios y saltos de línea
		if (scanf(" %c", &caracter) == 1) 
		{
			// Ahora validamos que NO sea un número (dígito)
			// Comprobamos si el carácter está entre '0' y '9'
			if (caracter >= '0' && caracter <= '9') 
			{
				printf("Error: No se permiten números. Ingrese una letra o símbolo: ");
				
				// Limpiamos el búfer por si el usuario escribió más cosas
				while (getchar() != '\n');
			}
			else 
			{
				break;   // Es una letra o símbolo válido ? salimos del bucle
			}
		} 
		else 
		{
			printf("Error: Debe ingresar un solo carácter. Intente nuevamente: ");
			while (getchar() != '\n');
		}
		
	} while (1);
	
	printf("Carácter ingresado correctamente: %c\n", caracter);
	
	return 0;   // Fin del programa
}
