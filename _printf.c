#include <stdio.h>
#include <stdarg.h>
#include <unistd.h>
#include "main.h"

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
			if (format[i + 1] == 'o')
				print_octal(va_arg(args, unsigned int));
			i++;
		}
		else
		_putchar(format[i]);
	}

	va_end(args);
	return (i);
}
