/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rev_int_tab.c                                   :+::+:          :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: splinta <splinta@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/16 15:28:02 by outaouss           #+#    #+#            */
/*   Updated: 2026/07/02 16:29:17 by splinta          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
void	ft_rev_int_tab(int *tab, int size)
{
	int i;
	int tmp;

	i = 0;
	while (i < size -1)
	{
		tmp = tab[i]; 
		tab[i] = tab[size -1];
		tab[size - 1] = tmp;
		i++;
		size--;
	}
}
