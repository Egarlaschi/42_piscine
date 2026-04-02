/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_is_negative.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: egarlasc <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/12 15:23:53 by egarlasc          #+#    #+#             */
/*   Updated: 2026/03/12 15:42:40 by egarlasc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_is_negative(int n);

void	ft_is_negative(int n)
{
	char	lett;

	if (n >= 0)
	{
		lett = 'P';
		write(1, &lett, 1);
	}
	else
	{
		lett = 'N';
		write(1, &lett, 1);
	}
}
