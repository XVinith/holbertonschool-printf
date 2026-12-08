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
 *
 * @dec: take a int
 * Return: void
 */
void print_dec(int dec)
{
	_putchar((dec / 10) + '0');
	_putchar((dec % 10) + '0');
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
			{
				print_dec(va_arg(args, int));
			}
			i++;
		}
		else
		_putchar(format[i]);
	}

	va_end(args);
	return (i);
}
