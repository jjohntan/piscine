/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_swap.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jetan <jetan@student.42kl.edu.my>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/09/14 15:25:20 by jetan             #+#    #+#             */
/*   Updated: 2023/09/19 14:13:15 by jetan            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_swap(int *a, int *b)
{
	int	temp;

	temp = *a;
	*a = *b;
	*b = temp;
}
/*
#include <stdio.h>
int main ()
{
	int a = 42;
	int b = 35;
	
	printf("before: %d%d", a, b);
	ft_swap(&a, &b);
	printf("after: %d%d", a, b);
}
*/
