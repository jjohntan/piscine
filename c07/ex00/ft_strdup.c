/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jetan <jetan@student.42kl.edu.my>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/09/24 16:28:10 by jetan             #+#    #+#             */
/*   Updated: 2023/10/04 17:53:03 by jetan            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int ft_strlen(char *str)
{
	int i;
	
	i = 0;
	while (str[i])
	{
		i++;
	}
	return (i);
}

char *ft_strdup(char *src)
{
	int i;
	char *dest;
	
	i = 0;
	if (!(dest = (char*)malloc(sizeof(char) * ft_strlen(src) + 1)))
	{
		return (NULL);
	}
	while (src[i])
	{
		dest[i] = src[i];
		i++;
	}
	dest[i] = '\0';
	return (dest);
}
/*
#include <stdio.h>
int main(int ac, char **av)
{
	printf(":%s:", ft_strdup(av[1]));
}*/