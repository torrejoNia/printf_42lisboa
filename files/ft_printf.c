/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: esnavarr <esnavarr@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/29 18:31:00 by esnavarr          #+#    #+#             */
/*   Updated: 2025/12/01 18:24:26 by esnavarr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_printf.h"

/* #include <stdio.h> */

int	ft_printf_arg(va_list args, const char format)
{
	if (format == 'c')
		return (ft_putchar(va_arg(args, int)));
	else if (format == 's')
		return (ft_putstr(va_arg(args, char *)));
	else if (format == 'p')
		return (ft_putpointer((unsigned long long)va_arg(args, void *)));
	else if (format == 'd' || format == 'i')
		return (ft_putnumb(va_arg(args, int)));
	else if (format == 'u')
		return (ft_putunsigned(va_arg(args, unsigned int)));
	else if (format == 'x' || format == 'X')
		return (ft_puthexadecimal(va_arg(args, unsigned int), format));
	else if (format == '%')
		return (ft_putchar('%'));
	return (0);
}

int	ft_printf(const char *format, ...)
{
	va_list	args;
	size_t	i;
	int		length;

	if (!format)
		return (-1);
	i = 0;
	length = 0;
	va_start(args, format);
	while (format[i])
	{
		if (format[i] == '%')
		{
			if (!format[i + 1])
				break ;
			length += ft_printf_arg(args, format[i + 1]);
			i += 2;
			continue ;
		}
		length += ft_putchar(format[i]);
		i++;
	}
	va_end(args);
	return (length);
}

/*
int	main(void)
{
	int     n = 12345;
	char    c = 'Z';
	char    *str = "Hello world!";
	void    *ptr = &n;
	unsigned int u = 4294967295;
	unsigned int b = 305441741;

	printf("Char: %c\n", c);
	printf("String: %s\n", str);
	printf("Pointer: %p\n", ptr);
	printf("Signed int: %d\n", n);
	printf("Unsigned int: %u\n", u);
	printf("Hex lowercase: %x\n", b);
	printf("Hex uppercase: %X\n", b);
	printf("Percent: %%\n");

	ft_printf("Char: %c\n", c);
	ft_printf("String: %s\n", str);
	ft_printf("Pointer: %p\n", ptr);
	ft_printf("Signed int: %d\n", n);
	ft_printf("Unsigned int: %u\n", u);
	ft_printf("Hex lowercase: %x\n", b);
	ft_printf("Hex uppercase: %X\n", b);
	ft_printf("Percent: %%\n");

	return (0);
} */

/*
int	main(void)
{
	int     n = 0;
	char    c = '\0';
	char    *str = NULL;
	void    *ptr = NULL;
	unsigned int u = 0;
	unsigned int b = 0;

	printf("Char: %c\n", c);
	printf("String: %s\n", str);
	printf("Pointer: %p\n", ptr);
	printf("Signed int: %d\n", n);
	printf("Unsigned int: %u\n", u);
	printf("Hex lowercase: %x\n", b);
	printf("Hex uppercase: %X\n", b);
	printf("Percent: %%\n");

	ft_printf("Char: %c\n", c);
	ft_printf("String: %s\n", str);
	ft_printf("Pointer: %p\n", ptr);
	ft_printf("Signed int: %d\n", n);
	ft_printf("Unsigned int: %u\n", u);
	ft_printf("Hex lowercase: %x\n", b);
	ft_printf("Hex uppercase: %X\n", b);
	ft_printf("Percent: %%\n");

	return (0);
} */
