/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlen.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: egarlasc <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/23 15:39:06 by egarlasc          #+#    #+#             */
/*   Updated: 2026/03/23 15:45:47 by egarlasc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>

int	ft_strlen(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
		i++;
	return (i);
}
/*
int	main(int argc, char **argv)
{
	if (argc != 2)
	{
		printf("errore\n");
		return 1;
	}
	printf("la stringa inserita ha %d caratteri", ft_strlen(argv[1]));
	return 0;
}
*/
