#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int main() {
	int num1,deno1,num2,deno2;
	int multiplicacion_n,multiplicacion_d;
	int divicion_1, divicion_2;
	int respuesta;
	printf("quieres hacer la nultiplicaion de fracciones 1= si 2= no");
	scanf("%d", &respuesta);

	if (respuesta == 1){
		printf("ingresa el primer num1; \n");
		scanf("%d", &num1);
		printf("ingresa el primer deno1; \n");
		scanf("%d", &deno1);
		printf("ingresa el segundo num2; \n");
		scanf("%d", &num2);
		printf("ingresa el sugundo deno2; \n");
		scanf("%d", &deno2);
		multiplicacion_n = num1 * num2;
		multiplicacion_d = deno1 * deno2;
		printf("el resultado de los numeradores es %d\n", multiplicacion_n);
		printf("el resultado de los numeradores es %d\n", multiplicacion_d);
	}
	else {
		printf("ingresa el primer num1; \n");
		scanf("%d", &num1);
		printf("ingresa el primer deno1; \n");
		scanf("%d", &deno2);
		printf("ingresa el segundo num2; \n");
		scanf("%d", &deno1);
		printf("ingresa el sugundo deno2; \n");
		scanf("%d", &num2);
		divicion_1 = num1 * deno2;
		divicion_2 = deno1 * num2;
		printf("el resultado de la divion es %d", divicion_1);
		printf("el resultado de la divion es %d", divicion_2);
	}
	return 0;
}
