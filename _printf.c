#include <stdio.h>
#include <stdarg.h>
#include <unistd.h>
#include "main.h"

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
void print_dec(int dec)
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
		return;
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
	return;
}

/**
 * print_undec - Print unsigned decimal numbers with _putchar
 * @dec: take a unsigned int
 *
 * Return: void
 */
void print_undec(unsigned int undec)
{
	unsigned int digit, divisor;

	divisor = 1;
	if (undec == 0)
	{
		_putchar(undec + '0');
		return;
	}

	while (divisor * 10 <= undec)
		divisor = divisor * 10;
	while (divisor > 0)
	{
		digit = undec / divisor;
		_putchar(digit + '0');
		undec %= divisor;
		divisor /= 10;
	}
	return;
}

/**
 * _printf - printf
 * @format: sentense
 *
 * Return: print sentense
 */
int _printf(const char *format, ...)
{
	int i;
	va_list args;

	va_start(args, format);
	for (i = 0; format[i] != '\0'; i++)
	{
		if ((format[i] == '%') && var_detect(format[i + 1]))
		{
			if (format[i + 1] == 'd' || format[i + 1] == 'i')
				print_dec(va_arg(args, int));
			if (format[i + 1] == 'u')
				print_undec(va_arg(args, unsigned int));

			i++;
		}
		else
		_putchar(format[i]);
	}

	va_end(args);
	return (i);
}
