/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rev_int_tab.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jetan <jetan@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/09/14 20:44:04 by jetan             #+#    #+#             */
/*   Updated: 2023/09/19 14:18:14 by jetan            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_rev_int_tab(int *tab, int size)
{
	int	i;
	int	temp;

	i = 0;
	while (i < size)
	{
		temp = tab[size - 1];
		tab[size - 1] = tab[i];
		tab[i] = temp;
		size--;
		i++;
	}
}
/*
#include <unistd.h>
void ft_print_tab(int *tab, int size)
{
	int i;
	char num;
	
	i = 0;
	while (i < size)
	{
		num = tab[i] + '0';
		write (1, &num, 1);
		i++;
	}
	write (1, "\n", 1);
}

int main()
{
	int tab[] = {0, 1, 2, 3};
	
	ft_rev_int_tab(tab, 4);
	ft_print_tab(tab, 4);		
}
*/
