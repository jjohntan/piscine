/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_alpha.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jetan <jetan@student.42kl.edu.my>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/09/17 20:17:18 by jetan             #+#    #+#             */
/*   Updated: 2023/10/02 13:01:02 by jetan            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_str_is_alpha(char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		if (!((str[i] >= 'a' && i <= 'z') || (str[i] >= 'A' && i <= 'Z')))
			return (0);
			i++;
	}
	return (1);
}
/*
#include <stdio.h>
int main()
{
	char str[] = "abc";
	
	ft_str_is_alpha(str);
	printf("%d", ft_str_is_alpha(str));
}
*/
