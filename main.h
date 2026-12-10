#ifndef _PRINTF_H
#define _PRINTF_H

#include <stdio.h>
#include <unistd.h>
#include <limits.h>

int _printf(const char *format, ...);
int _putchar(char c);
int var_detect(char c);
int print_dec(int dec);
int print_undec(unsigned int undec);
int print_octal(unsigned int octal);
int print_hexa(unsigned int hexa, char x);

#endif
