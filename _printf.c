#include <stdio.h>
#include <stdarg.h>
#include <unistd.h>
#include "_printf.h"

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
	return (1);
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

	if (!c)
	{
		i = write(1, "(null)", 6);
		return (i);
	}
	for (i = 0; c[i] != '\0'; i++)
	{
		_putchar(c[i]);
	}
	return (i);
}

/**
 * _printf - printf
 * @format: sentense
 *
 * Return: print sentense
 */
int _printf(const char *format, ...)
{
	int i, lenght = 0;
	va_list args;
	char tab[] = {0, 0};

	va_start(args, format);
	for (i = 0; format[i] != '\0'; i++)
	{
		if (format[i] == '%' && format[i + 1] == '\0')
			return (-1);
		if ((format[i] == '%') && var_detect(format[i + 1]))
		{
			if (format[i + 1] == 'd' || format[i + 1] == 'i')
				lenght += print_dec(va_arg(args, int));
			else if (format[i + 1] == 'u')
				lenght += print_undec(va_arg(args, unsigned int));
			else if (format[i + 1] == 'o')
				lenght += print_octal(va_arg(args, unsigned int));
			else if (format[i + 1] == 'x')
				lenght += print_hexa(va_arg(args, unsigned int), 'x');
			else if (format[i + 1] == 'X')
				lenght += print_hexa(va_arg(args, unsigned int), 'X');
			else if (format[i + 1] == 'c')
				lenght += print_char(va_arg(args, int));
			else if (format[i + 1] == 's')
				lenght += print_str(va_arg(args, char *));
			else if (format[i + 1] == '%')
			{
				tab[0] = '%';
				lenght += print_str(tab);
			}
			i++;
		}
		else
			lenght += _putchar(format[i]);
	}

	va_end(args);
	return (lenght);
}
