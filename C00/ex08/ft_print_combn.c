/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_combn.c                                   :+::+:          :+:   */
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

void ft_print(int n, char *str)
{
	int	i;
	char c;

	i = 0;
	while (i < n)
	{
		ft_putchar(str[i]);
		i++;

	}

	c = (10 - n) + 48;
	if ((str[0] != c ))
	{
		ft_putchar(',');
		ft_putchar(' ');
	}
	else
	{
		ft_putchar('\n');
	}
}

void	ft_generate_combos(int n, int value, int index, char *str)
{
	int	c;

	c = value;
	if (index == n)
	{
		ft_print(n, str);
		return;
	}
	else
	{
		while (c <= 9)
		{
			str[index] = c + 48;
			ft_generate_combos(n, c + 1, index + 1, str);
			c++;
		}
	}
}
void ft_print_combn(int n)
{
	char	arr[10];

	if (n > 0 && n < 10)
		ft_generate_combos(n, 0, 0, arr);
}

int	main(void)
{
	int	n;

	n = 4;
	ft_print_combn(n);
}
