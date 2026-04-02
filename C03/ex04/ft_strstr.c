/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: egarlasc <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/23 14:38:50 by egarlasc          #+#    #+#             */
/*   Updated: 2026/03/26 15:54:27 by egarlasc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <string.h>

char	*ft_strstr(char *str, char *to_find)
{
	unsigned int	i;
	unsigned int	j;

	i = 0;
	if (to_find[0] == '\0')
		return (str);
	while (str[i] != '\0')
	{
		j = 0;
		while (str[i + j] == to_find[j] && to_find[j] != '\0')
		{
			j++;
		}
		if (to_find[j] == '\0')
		{
			return (&str[i]);
		}
		else
			i++;
	}
	return (0);
}
/*
int	main(int argc, char **argv)
{
	if (argc != 3)
	{
		printf("error");
		return 1;
	}
	printf("ft_strstr = %s\n", ft_strstr(argv[1], argv[2]));
	printf("strstr = %s\n", strstr(argv[1], argv[2]));
	return 0;
}
*/
