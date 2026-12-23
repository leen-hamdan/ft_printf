/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putpointer.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lhamdan <lhamdan <marvin@42.fr> >          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 17:56:39 by lhamdan           #+#    #+#             */
/*   Updated: 2026/11/03 17:56:39 by lhamdan          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_puthexlong(unsigned long long n)
{
	char	*hex;
	int		len;

	hex = "0123456789abcdef";
	len = 0;
	if (n >= 16)
		len += ft_puthexlong(n / 16);
	write(1, &hex[n % 16], 1);
	len++;
	return (len);
}

int	ft_putpointer(void *ptr)
{
	unsigned long long	address;
	int					len;

	if (!ptr)
	return (ft_putstr("(nil)"));
	address = (unsigned long long)ptr;
	len = 0;
	write(1, "0x", 2);
	len += 2;
	len += ft_puthexlong(address);
	return (len);
}