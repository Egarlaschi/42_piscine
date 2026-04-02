/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sqrt.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: egarlasc <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/30 15:59:11 by egarlasc          #+#    #+#             */
/*   Updated: 2026/03/30 16:12:14 by egarlasc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>
//#include <stdlib.h>

int	ft_sqrt(int nb)
{
	int	n;

	n = 2;
	if (nb <= 0)
		return (0);
	if (nb == 1)
		return (1);
	while ((n * n) <= nb)
	{
		if (nb == (n * n))
			return (n);
		n++;
	}
	return (0);
}

/*
int	main(int argc, char **argv)
{
	int	nb;

	if (argc != 2)
		return 1;
	nb = atoi(argv[1]);
	printf("%d\n", ft_sqrt(nb));
	return 0;
}
*/
