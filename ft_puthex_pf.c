/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_puthex.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mabdelqa <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/05 17:39:12 by mabdelqa          #+#    #+#             */
/*   Updated: 2025/10/05 17:39:14 by mabdelqa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	ft_puthex_pf(unsigned int dnum, size_t *ptr_count)
{
	char	*hex_num;

	hex_num = "0123456789abcdef";
	if (dnum > 15)
		ft_puthex_pf((dnum / 16), ptr_count);
	write (1, &hex_num[dnum % 16], 1);
	(*ptr_count)++;
}
