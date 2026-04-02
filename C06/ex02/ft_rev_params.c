/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rev_params.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: egarlasc <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/28 18:04:11 by egarlasc          #+#    #+#             */
/*   Updated: 2026/03/29 19:33:52 by egarlasc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putstr(char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		write(1, &str[i], 1);
		i++;
	}
}

int	main(int argc, char **argv)
{
	int	j;

	if (argc < 2)
	{
		return (1);
	}
	j = argc - 1;
	while (j >= 1)
	{
		ft_putstr(argv[j]);
		ft_putstr("\n");
		j--;
	}
	return (0);
}
