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
 * print_char - print a single char
 *
 * @c: char
 * Return: 0
 */
int print_char(char c)
{
	_putchar(c);
	_putchar('\0');
	return (0);
}

/**
 * print_str - print a str
 *
 * @c: char
 * Return: 0
 */
int print_str(char *c)
{
	int i;

	for (i = 0; c[i] != '\0'; i++)
	{
		_putchar(c[i]);
	}
	_putchar('\0');
	return (0);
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
			else if (format[i + 1] == 'u')
				print_undec(va_arg(args, unsigned int));
			else if (format[i + 1] == 'o')
				print_octal(va_arg(args, unsigned int));
			else if (format[i + 1] == 'x')
				print_hexa(va_arg(args, unsigned int));
			else if (format[i + 1] == 'c')
				print_char(va_arg(args, int));
			else if (format[i + 1] == 's')
				print_str(va_arg(args, char *));
			i++;
		}
		else
		_putchar(format[i]);
	}

	va_end(args);
	return (i);
}
