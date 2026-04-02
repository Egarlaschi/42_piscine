/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: egarlasc <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/23 12:30:09 by egarlasc          #+#    #+#             */
/*   Updated: 2026/03/23 15:10:11 by egarlasc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>
//#include <string.h>

int	ft_strcmp(char *s1, char *s2)
{
	int	i;

	i = 0;
	while (s1[i] && s2[i] && s1[i] == s2[i])
	{
		i++;
	}
	return ((unsigned char)s1[i] - (unsigned char)s2[i]);
}

/*
int	main(int argc, char **argv)
{
	if (argc < 2)
	{
		printf("errore! inserisci solo 2 argomenti!\n");
		return (1);
	}
	printf("ft_strcmp = %d\n", ft_strcmp(argv[1], argv[2]));
	printf("strcmp = %d\n", strcmp(argv[1], argv[2]));
	return (0);
}
*/
