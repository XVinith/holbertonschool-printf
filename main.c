#include <stdio.h>
#include <limits.h>
#include "_printf.h"

/**
 * main - Testing function to check functionality parity
 * 
 * @len: Number of characters printed, returned by printf
 * @len2: Number of characters printed, returned by _printf
 *
 * Return: Always 0
 */
int main(void)
{
	int len;
	int len2;
	unsigned int ui;

	len = _printf("Text !\n");
	len2 = printf("Text !\n");
	printf("[Normal string Test] printf length: %d, _printf length: %d\n\n", len2, len);

	ui = (unsigned int)INT_MAX + 1024;
	len = _printf("My printf for d:     [%d]\n", INT_MIN);
	len2 = printf("Normal printf for d: [%d]\n", INT_MIN);
	printf("[%%d Test] printf length: %d, _printf length: %d\n\n", len2, len);

	len = _printf("My printf for u:     [%u]\n", ui);
	len2 = printf("Normal printf for u: [%u]\n", ui);
	printf("[%%u Test] printf length: %d, _printf length: %d\n\n", len2, len);

	len = _printf("Unsigned octal: [%o]\n", ui);
	len2 = printf("Unsigned octal: [%o]\n", ui);
	printf("[%%o Test] printf length: %d, _printf length: %d\n\n", len2, len);

	len = _printf("Unsigned hexadecimal: [%x, %X]\n", ui, ui);
	len2 = printf("Unsigned hexadecimal: [%x, %X]\n", ui, ui);
	printf("[%%x Test] printf length: %d, _printf length: %d\n\n", len2, len);

	len = _printf("My printf for c:     [%c]\n", 'H');
	len2 = printf("Normal printf for c: [%c]\n", 'H');
	printf("[%%c Test] printf length: %d, _printf length: %d\n\n", len2, len);

	len = _printf("My printf for s:     [%s]\n", "I am a string !");
	len2 = printf("Normal printf for s: [%s]\n", "I am a string !");
	printf("[%%s Test] printf length: %d, _printf length: %d\n\n", len2, len);

	len = _printf("Test d'un char * égal à NULL: %s ((char *)0)\n", (char *)0);
	len2 = printf("Test d'un char * égal à NULL: %s ((char *)0)\n", (char *)0);
	printf("[NULL Test] printf length: %d, _printf length: %d\n\n", len2, len);

	len = _printf("Test d'un quadruple pourcentage: %%%%\n");
	len2 = printf("Test d'un quadruple pourcentage: %%%%\n");
	printf("[%%%%] printf length: %d, _printf length: %d\n\n", len2, len);


	len = _printf("Tests de trucs: %s%c%c%c%s%%%s%c", "Loading ", '.', '.', '.', " 99", " Please wait", '\n');
	len2 = printf("Tests de trucs: %s%c%c%c%s%%%s%c", "Loading ", '.', '.', '.', " 99", " Please wait", '\n');
	printf("[Pleins de strings, char et un %%%%] printf length: %d, _printf length: %d\n\n", len2, len);

	len = _printf("Lengths differ.Lengths differ.%");
	len2 = printf("Lengths differ.Lengths differ.%");
	printf("[%% Test] printf length: %d, _printf length: %d\n\n", len2, len);

	return (0);
}
