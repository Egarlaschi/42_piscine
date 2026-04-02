/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_iterative_factorial.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: egarlasc <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/26 19:10:08 by egarlasc          #+#    #+#             */
/*   Updated: 2026/03/26 19:37:39 by egarlasc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
/*
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
*/

int	ft_iterative_factorial(int nb)
{
	int	f;

	f = 1;
	if (nb == 0)
		return (1);
	else if (nb < 0)
		return (0);
	while (nb != 0)
	{
		f = nb * f;
		nb--;
	}
	return (f);
}
/*
int	main (int argc, char **argv)
{
	int	n;

	if (argc != 2)
	{
		printf("error");
		return (1);
	}
	n = atoi(argv[1]);
	printf("%d\n", ft_iterative_factorial(n));
	return (0);
}
*/
