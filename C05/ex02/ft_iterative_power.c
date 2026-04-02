/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_iterative_power.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: egarlasc <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/26 20:04:35 by egarlasc          #+#    #+#             */
/*   Updated: 2026/03/28 17:27:23 by egarlasc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <string.h>
#include <stdio.h>

int	ft_iterative_power(int nb, int power)
{
	int	res;
	int	i;

	if (!nb && !power)
		return (1);
	if (power == 0)
		return (1);
	if (power < 0)
		return (0);
	i = 0;
	res = nb;
	while (i < power - 1)
	{
		res = res * nb;
		i++;
	}
	return (res);
}
/*
int	main(int argc, char **argv)
{
	if (argc != 3)
		return 1;
	printf("%d\n", ft_iterative_power(atoi(argv[1]), atoi(argv[2])));
	return 0;
}
*/
