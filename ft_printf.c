/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mabdelqa <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/29 18:19:14 by mabdelqa          #+#    #+#             */
/*   Updated: 2025/10/06 17:00:25 by mabdelqa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "ft_printf.h"

static void	ft_conversions(const char *str, va_list args, size_t *ptr_count)
{
	if (*str == 'c')
		ft_putchar_pf(va_arg (args, int), ptr_count);
	else if (*str == 's')
		ft_putstr_pf(va_arg (args, char *), ptr_count);
	else if (*str == 'p')
		ft_putptr_pf(va_arg(args, void *), ptr_count);
	else if (*str == 'i' || *str == 'd')
		ft_putnbr_pf(va_arg (args, int), ptr_count);
	else if (*str == 'u')
		ft_putuinbr_pf(va_arg (args, size_t), ptr_count);
	else if (*str == 'x')
		ft_puthex_pf(va_arg(args, unsigned long long), ptr_count);
	else if (*str == 'X')
		ft_puthex_u_pf(va_arg(args, unsigned long long), ptr_count);
	else if (*str == '%')
	{
		write (1, "%", 1);
		(*ptr_count)++;
	}
}

int	ft_printf(const char *str, ...)
{
	va_list	args;
	size_t	count;

	count = 0;
	if (!str)
		return (-1);
	va_start (args, str);
	while (*str)
	{
		if (*str == '%')
		{
			str++;
			ft_conversions (str, args, &count);
			str++;
		}
		else
		{
			ft_putchar_pf(*str, &count);
			str++;
		}
	}
	va_end(args);
	return (count);
}
