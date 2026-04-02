/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_fibonacci.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: egarlasc <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/26 20:50:09 by egarlasc          #+#    #+#             */
/*   Updated: 2026/03/26 21:03:47 by egarlasc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <stdio.h>

int	ft_fibonacci(int index)
{
	if (index < 0)
		return (-1);
	else if (index == 0)
		return (0);
	else if (index <= 2)
		return (1);
	else
		return (ft_fibonacci (index - 1) + ft_fibonacci(index - 2));
}
/*
int	main(int argc, char **argv)
{
	if (argc != 2)
		return 1;
	printf("%d\n", ft_fibonacci(atoi(argv[1])));
	return 0;
}
*/
