/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putuinbr.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mabdelqa <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/05 17:48:19 by mabdelqa          #+#    #+#             */
/*   Updated: 2025/10/06 16:59:34 by mabdelqa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "ft_printf.h"

void	ft_putuinbr_pf(unsigned int nb, size_t *ptr_count)
{
	unsigned int	num;

	if (nb > 9)
	{
		ft_putuinbr_pf((nb / 10), ptr_count);
		ft_putuinbr_pf((nb % 10), ptr_count);
	}
	else
	{
		num = nb + 48;
		write (1, &num, 1);
		(*ptr_count)++;
	}
}
