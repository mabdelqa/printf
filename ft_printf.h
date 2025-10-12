/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mabdelqa <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/29 18:42:23 by mabdelqa          #+#    #+#             */
/*   Updated: 2025/10/06 16:57:33 by mabdelqa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <unistd.h>
# include <stdarg.h>

int		ft_printf(const char *str, ...);
void	ft_putchar_pf(char c, size_t *ptr_count);
void	ft_putstr_pf(char *str, size_t *ptr_count);
void	ft_putnbr_pf(int nb, size_t *ptr_count);
void	ft_puthex_pf(unsigned int dnum, size_t *ptr_count);
void	ft_putptr_pf(void *ptr, size_t *ptr_count);
void	ft_puthex_u_pf(unsigned int dnum, size_t *ptr_count);
void	ft_putuinbr_pf(unsigned int nb, size_t *ptr_count);

#endif
