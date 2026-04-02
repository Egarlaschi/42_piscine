/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: egarlasc <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/23 12:46:25 by egarlasc          #+#    #+#             */
/*   Updated: 2026/03/23 15:09:35 by egarlasc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>
//#include <string.h>

int	ft_strncmp(char *s1, char *s2, unsigned int n)
{
	unsigned int	i;

	i = 0;
	if (n == 0)
		return (0);
	while (s1[i] && s2[i] && s1[i] == s2[i] && i < n)
	{
		i++;
	}
	if (i == n)
		return (0);
	return ((unsigned char)s1[i] - (unsigned char)s2[i]);
}
/*
int	main(int argc, char **argv)
{
	if (argc != 3)
	{
		printf("errore");
		return 1;
	}
	for (int i = 0; i <= 5; i++)
	{
		printf("i = %d\n", i);
		printf("ft_strncmp = %d\n", ft_strncmp(argv[1], argv[2], i));
		printf("strncmp = %d\n", strncmp(argv[1], argv[2], i));
	}
	return 0;
}
*/
