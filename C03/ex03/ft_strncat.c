/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: egarlasc <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/23 13:48:04 by egarlasc          #+#    #+#             */
/*   Updated: 2026/03/23 14:05:46 by egarlasc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <string.h>

char	*ft_strncat(char *dest, char *src, unsigned int nb)
{
	unsigned int	i;
	unsigned int	count;

	i = 0;
	count = 0;
	while (dest[count] != '\0')
		count++;
	while (src[i] != '\0' && i < nb)
	{
		dest[count] = src[i];
		i++;
		count++;
	}
	dest[count] = '\0';
	return (dest);
}
/*
int	main(int argc, char **argv)
{
	char	a[50];
	char	a1[50];

	if (argc != 3)
	{
		printf("errore!\n");
		return 1;
	}	
	strcpy(a, argv[1]);
	strcpy(a1, a);
	printf("ft = %s\n", ft_strncat(a, argv[2], 3));
	printf("or = %s\n", strncat(a1, argv[2],  3));
	return 0;
}*/
