/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ultimate_div_mod.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jetan <jetan@student.42kl.edu.my>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/09/14 19:43:34 by jetan             #+#    #+#             */
/*   Updated: 2023/09/19 14:15:16 by jetan            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_ultimate_div_mod(int *a, int *b)
{
	int	div;
	int	mod;

	div = *a / *b;
	mod = *a % *b;
	*a = div;
	*b = mod;
}
/*
#include <stdio.h>
int main()
{
	int *a;
	int *b;
	int i;
	int j;
	
	i  = 5;
	j = 2;
	a = &i;
	b = &j;
	printf("before: %d, %d\n", i, j);
	ft_ultimate_div_mod(a, b);
	printf("after: %d, %d\n", i, j);
}
*/
