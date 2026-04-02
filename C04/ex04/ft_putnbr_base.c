/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_base.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: egarlasc <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/24 14:53:19 by egarlasc          #+#    #+#             */
/*   Updated: 2026/03/24 17:46:01 by egarlasc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>

int	checkbase(char *str)
{
	int	i;
	int	j;

	i = 0;
	while (str[i])
	{
		j = i + 1;
		if (str[i] == '-' || str[i] == '+')
			return (0);
		while (str[j])
		{
			if (str[i] == str[j])
				return (0);
			j++;
		}
		i++;
	}
	if (i == 0 || i == 1)
		return (0);
	return (i);
}

void	ft_putnbr_base(int nbr, char *base)
{
	int		nbase;
	char	c;
	long	n;

	nbase = checkbase(base);
	if (nbase < 1)
		return ;
	n = nbr;
	if (n < 0)
	{
		write(1, "-", 1);
		n = -n;
	}
	if (n >= nbase)
		ft_putnbr_base(n / nbase, base);
	c = base[n % nbase];
	write(1, &c, 1);
}
/*
int	main(int argc, char **argv)
{
	int	num;

	if (argc  != 3)
	{
		printf("error");
		return 1;	
	}
	num = atoi(argv[1]);
	ft_putnbr_base(num, argv[2]);
	return 1;
}
*/
