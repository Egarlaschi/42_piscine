/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ultimate_range.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: egarlasc <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/01 12:03:02 by egarlasc          #+#    #+#             */
/*   Updated: 2026/04/02 12:02:37 by egarlasc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <stdlib.h>

int	ft_ultimate_range(int **range, int min, int max)
{
	int	i;
	int	tot;

	if (max <= min)
	{
		*range = NULL;
		return (0);
	}
	tot = max - min;
	i = 0;
	*range = malloc(sizeof(int) * (tot));
	if (*range == NULL)
		return (0);
	while (min < max)
	{
		(*range)[i] = min;
		min++;
		i++;
	}
	return (tot);
}
/*
int	main(int argc, char **argv)
{
	int	*range;
	int	tot;
	int	i;
	int	min;
	int	max;

	i = 0;
	if (argc != 3)
		return (1);
	min = atoi(argv[1]);
	max = atoi(argv[2]);
	tot = ft_ultimate_range(&range, min, max);
	while (i < tot)
	{
		printf("%d\n", range[i]);
		i++;
	}
	free(range);
	return 0;
}
*/
