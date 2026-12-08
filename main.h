#ifndef MAIN_H
#define MAIN_H

#include <stdio.h>
#include <unistd.h>
#include <limits.h>

int _printf(const char *format, ...);
int _putchar(char c);
int var_detect(char c);
void print_dec(int dec);
void print_undec(unsigned int undec);
void print_octal(unsigned int undec);

#endif
