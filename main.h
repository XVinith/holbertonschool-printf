#ifndef MAIN_H
#define MAIN_H

#include <stdio.h>
#include <unistd.h>

int _printf(const char *format, ...);
int _putchar(char c);
int var_detect(char c);
int var_count(const char *format, ...);

#endif
