#include "main.h"

/**
 * var_detect - detecte variables
 * @c: char
 *
 * Return: 0 or 1
 */
int var_detect(char c)
{
	int i;
	char *ident = "dicspuxo";

	for (i = 0; ident[i]; i++)
	{
		if (ident[i] == c)
			return (1);
	}

	return (0);
}

/**
 * _putchar - write char
 * @c: char
 *
 * Return: write char
 */
int _putchar(char c)
{
	return (write(1, &c, 1));
}

/**
 * print_dec - Print decimal numbers with _putchar
 * @dec: take a int
 *
 * Return: void
 */
int print_dec(int dec)
{
	int digit, divisor;

	if (dec < 0)
	{
		dec = -dec;
		_putchar('-');
	}

	divisor = 1;
	if (dec == 0)
	{
		_putchar(dec + '0');
		return (0);
	}

	while (divisor * 10 <= dec)
		divisor = divisor * 10;
	while (divisor > 0)
	{
		digit = dec / divisor;
		_putchar(digit + '0');
		dec %= divisor;
		divisor /= 10;
	}
	return (0);
}

/**
 * print_undec - Print unsigned decimal numbers with _putchar
 * @undec: take a unsigned int
 *
 * Return: void
 */
int print_undec(unsigned int undec)
{
	unsigned int digit, divisor;

	divisor = 1;
	if (undec == 0)
	{
		_putchar(undec + '0');
		return (0);
	}

	while (divisor <= undec / 10)
		divisor = divisor * 10;
	while (divisor > 0)
	{
		digit = undec / divisor;
		_putchar(digit + '0');
		undec %= divisor;
		divisor /= 10;
	}
	return (0);
}

/**
 * print_octal - Print unsigned decimal numbers with _putchar
 * @octal: take a unsigned int
 *
 * Return: void
 */
int print_octal(unsigned int octal)
{
	unsigned int digit, divisor;

	divisor = 1;
	if (octal == 0)
	{
		_putchar(octal + '0');
		return (0);
	}

	while (divisor <= octal / 8)
		divisor = divisor * 8;
	while (divisor > 0)
	{
		digit = octal / divisor;
		_putchar(digit + '0');
		octal %= divisor;
		divisor /= 8;
	}
	return (0);
}
