/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcat.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: egarlasc <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/23 13:21:24 by egarlasc          #+#    #+#             */
/*   Updated: 2026/03/23 13:44:45 by egarlasc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <string.h>
//#include <stdio.h>

char	*ft_strcat(char *dest, char *src)
{
	unsigned int	i;
	unsigned int	count;

	i = 0;
	count = 0;
	while (dest[count] != '\0')
		count++;
	while (src[i] != '\0')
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
	char a[50];
	char a1[50];

	if (argc != 3)
	{
		printf("errore");
		return (1);
	}
	strcpy(a, argv[1]);
	strcpy(a1, a);
	printf("ft = %s\n", ft_strcat(a, argv[2]));
	printf("or = %s\n", strcat(a1, argv[2]));
	return 0;
}
*/
