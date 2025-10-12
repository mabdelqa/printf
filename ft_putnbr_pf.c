/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mabdelqa <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/01 23:47:48 by mabdelqa          #+#    #+#             */
/*   Updated: 2025/10/03 16:05:27 by mabdelqa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "ft_printf.h"

static void	printucase(size_t *ptr_count)
{
	write(1, "-2147483648", 11);
	(*ptr_count) += 11;
}

void	ft_putnbr_pf(int nb, size_t *ptr_count)
{
	int	num;

	if (nb == -2147483648)
		printucase(ptr_count);
	if (nb >= -2147483647 && nb <= 2147483647)
	{
		if (nb < 0)
		{
			nb *= -1;
			write (1, "-", 1);
			(*ptr_count)++;
		}
		if (nb > 9)
		{
			ft_putnbr_pf((nb / 10), ptr_count);
			ft_putnbr_pf((nb % 10), ptr_count);
		}
		else
		{
			num = nb + 48;
			write (1, &num, 1);
			(*ptr_count)++;
		}
	}
}
