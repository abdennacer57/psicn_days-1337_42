/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+::+:          :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: splinta <splinta@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/16 15:28:02 by outaouss           #+#    #+#            */
/*   Updated: 2026/07/02 16:29:17 by splinta          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <unistd.h>
void	ft_putchar(char c)
{
	write(1, &c, 1);
}

void	ft_conv(int nb)
{
	if (nb == 0)
		return;
		
	ft_conv(nb / 10);
	ft_putchar((nb % 10) + 48);
}

void	ft_putnbr(int nb)
{
	if ((nb <=-2147483648) || (nb >= 2147483647))
		return;
	if (nb < 0)
	{
		nb = -nb;
		ft_putchar('-');
	}
	if (nb == 0)
		ft_putchar('0');
	else
		ft_conv(nb);
}
