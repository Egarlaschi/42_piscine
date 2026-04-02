/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlowcase.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: egarlasc <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/20 11:44:14 by egarlasc          #+#    #+#             */
/*   Updated: 2026/03/23 12:03:44 by egarlasc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>

char	*ft_strlowcase(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		if (str[i] >= 'A' && str[i] <= 'Z')
			str[i] += 32;
		i++;
	}
	return (str);
}
/*
int	main(int ac, char **av)
{
	int	j;

	j = 1;
	printf("n argomenti = %d\n", ac);
	while(j < ac)
	{
		ft_strlowcase(av[j]);
		printf("%s | arg n %d\n", av[j], j);
		printf("\n");
		j ++;
	}
}
*/
