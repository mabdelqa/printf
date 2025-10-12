/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mabdelqa <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/01 18:46:48 by mabdelqa          #+#    #+#             */
/*   Updated: 2025/10/03 15:51:05 by mabdelqa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	ft_putstr_pf(char *str, size_t *ptr_count)
{
	int	i;

	if (!str)
	{
		write(1, "(null)", 6);
		(*ptr_count) += 6;
	}
	else
	{
		i = 0;
		while (str[i])
		{
			write (1, &str[i], 1);
			i++;
		}
		(*ptr_count) += i;
	}
}
