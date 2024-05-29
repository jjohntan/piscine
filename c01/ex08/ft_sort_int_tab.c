/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort_int_tab.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jetan <jetan@student.42kl.edu.my>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/09/19 13:02:16 by jetan             #+#    #+#             */
/*   Updated: 2023/09/19 14:19:45 by jetan            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_sort_int_tab(int *tab, int size)
{
	int	i;
	int	j;
	int	temp;

	i = 0;
	while (i < size)
	{
		j = i + 1;
		while (j < size)
		{
			if (tab[i] > tab[j])
			{
			temp = tab[j];
			tab[j] = tab[i];
			tab[i] = temp;
			}
			j++;
		}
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
	int tab[] = {1, 3, 4, 2};
	
	ft_sort_int_tab(tab, 4);
	ft_print_tab(tab, 4);		
}
*/
