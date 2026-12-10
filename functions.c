#include "_printf.h"

/**
 * var_detect - detecte variables
 * @c: char
 *
 * Return: 0 or 1
 */
int var_detect(char c)
{
	int i;
	char *ident = "%dicspuXxo";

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
	int digit, divisor, len;

	if (dec == INT_MIN)
	{
		len = write(1, "-2147483648", 12);
		return (len - 1);
	}

	len = 0;
	if (dec < 0)
	{
		dec = -dec;
		_putchar('-');
	}

	divisor = 1;
	if (dec == 0)
	{
		len += _putchar(dec + '0');
		return (len);
	}

	while (divisor * 10 <= dec)
		divisor = divisor * 10;
	while (divisor > 0)
	{
		digit = dec / divisor;
		len += _putchar(digit + '0');
		dec %= divisor;
		divisor /= 10;
	}
	return (len);
}

/**
 * print_undec - Print unsigned decimal numbers with _putchar
 * @undec: take a unsigned int
 *
 * Return: 0
 */
int print_undec(unsigned int undec)
{
	unsigned int digit, divisor, len;

	len = 0;
	divisor = 1;
	if (undec == 0)
	{
		len += _putchar(undec + '0');
		return (len);
	}

	while (divisor <= undec / 10)
		divisor = divisor * 10;
	while (divisor > 0)
	{
		digit = undec / divisor;
		len += _putchar(digit + '0');
		undec %= divisor;
		divisor /= 10;
	}
	return (len);
}

/**
 * print_octal - Print unsigned decimal numbers with _putchar
 * @octal: take a unsigned int
 *
 * Return: 0
 */
int print_octal(unsigned int octal)
{
	unsigned int digit, divisor, len;

	len = 0;
	divisor = 1;
	if (octal == 0)
	{
		len += _putchar(octal + '0');
		return (len);
	}

	while (divisor <= octal / 8)
		divisor = divisor * 8;
	while (divisor > 0)
	{
		digit = octal / divisor;
		len += _putchar(digit + '0');
		octal %= divisor;
		divisor /= 8;
	}
	return (len);
}

/**
 * print_hexa - Print unsigned decimal numbers with _putchar
 * @hexa: take a unsigned int
 *
 * Return: 0
 */
int print_hexa(unsigned int hexa, char x)
{
	unsigned int digit, divisor, len;

	len = 0;
	divisor = 1;
	if (hexa == 0)
	{
		len += _putchar(hexa + '0');
		return (len);
	}

	while (divisor <= hexa / 16)
		divisor = divisor * 16;
	while (divisor > 0)
	{
		digit = hexa / divisor;

		if (x == 'x')
		{
			if (digit < 10)
				len += _putchar(digit + '0');
			if (digit == 10)
				len += _putchar('a');
			if (digit == 11)
				len += _putchar('b');
			if (digit == 12)
				len += _putchar('c');
			if (digit == 13)
				len += _putchar('d');
			if (digit == 14)
				len += _putchar('e');
			if (digit == 15)
				len += _putchar('f');
		}
		else
		{
			if (digit < 10)
				len += _putchar(digit + '0');
			if (digit == 10)
				len += _putchar('A');
			if (digit == 11)
				len += _putchar('B');
			if (digit == 12)
				len += _putchar('C');
			if (digit == 13)
				len += _putchar('D');
			if (digit == 14)
				len += _putchar('E');
			if (digit == 15)
				len += _putchar('F');
		}
		

		hexa %= divisor;
		divisor /= 16;
	}
	return (len);
}
