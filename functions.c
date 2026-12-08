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
 * print_dec - Print decimal numbers with _putchar
 * @dec: take a int
 *
 * Return: 0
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
 * Return: 0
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
 * Return: 0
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

/**
 * print_hexa - Print unsigned decimal numbers with _putchar
 * @hexa: take a unsigned int
 *
 * Return: 0
 */
int print_hexa(unsigned int hexa)
{
	unsigned int digit, divisor;

	divisor = 1;
	if (hexa == 0)
	{
		_putchar(hexa + '0');
		return (0);
	}

	while (divisor <= hexa / 16)
		divisor = divisor * 16;
	while (divisor > 0)
	{
		digit = hexa / divisor;

		if (digit < 10)
			_putchar(digit + '0');
		if (digit == 10)
			_putchar('a');
		if (digit == 11)
			_putchar('b');
		if (digit == 12)
			_putchar('c');
		if (digit == 13)
			_putchar('d');
		if (digit == 14)
			_putchar('e');
		if (digit == 15)
			_putchar('f');

		hexa %= divisor;
		divisor /= 16;
	}
	return (0);
}
