/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_range.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: egarlasc <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/01 11:17:10 by egarlasc          #+#    #+#             */
/*   Updated: 2026/04/01 18:17:13 by egarlasc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <stdio.h>

int	*ft_range(int min, int max)
{
	int	*nbarr;
	int	i;

	i = 0;
	if (max <= min)
		return (NULL);
	nbarr = (int *)malloc(sizeof(int) * (max - min));
	if (nbarr == NULL)
		return (NULL);
	while (min < max)
	{
		nbarr[i] = min;
		i++;
		min++;
	}
	return (nbarr);
}
/*
int	main(int argc, char **argv)
{
	int	min;
	int	max;
	int	*arr;
	int	i;

	if (argc != 3)
		return (1);
	i = 0;
	min = atoi(argv[1]);
	max = atoi(argv[2]);
	arr = ft_range(min, max);
	while (i < max - min)
	{
		printf("%d\n", arr[i]);
		i++;
	}
	free(arr);
	return (0);
}
*/
