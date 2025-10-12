/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putptr_pf.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mabdelqa <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/05 13:38:46 by mabdelqa          #+#    #+#             */
/*   Updated: 2025/10/05 13:38:57 by mabdelqa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "ft_printf.h"

void	ft_ptrputhex_pf(unsigned long long dnum, size_t *ptr_count)
{
	char	*hex_num;

	hex_num = "0123456789abcdef";
	if (dnum > 15)
		ft_ptrputhex_pf((dnum / 16), ptr_count);
	write (1, &hex_num[dnum % 16], 1);
	(*ptr_count)++;
}

void	ft_putptr_pf(void *ptr, size_t *ptr_count)
{
	unsigned long long	dnum;

	if (!ptr)
	{
		write (1, "(nil)", 5);
		(*ptr_count) += 5;
	}
	else
	{
		dnum = (unsigned long long) ptr;
		write (1, "0x", 2);
		(*ptr_count) += 2;
		if (ptr == 0)
		{
			write (1, "0", 1);
			(*ptr_count)++;
		}
		else
		{
			ft_ptrputhex_pf(dnum, ptr_count);
		}
	}
}
