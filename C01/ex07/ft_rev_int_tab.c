/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rev_int_tab.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: egarlasc <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/16 16:52:19 by egarlasc          #+#    #+#             */
/*   Updated: 2026/03/16 17:19:52 by egarlasc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>

void	ft_rev_int_tab(int *tab, int size)
{
	int	temp;
	int	sx_pos;
	int	dx_pos;

	sx_pos = 0;
	dx_pos = size - 1;
	while (sx_pos < dx_pos)
	{
		temp = tab[sx_pos];
		tab[sx_pos] = tab[dx_pos];
		tab[dx_pos] = temp;
		sx_pos ++;
		dx_pos --;
	}
}
/*
int	main()
{
	int	a[] = {56, 234, 23};
	ft_rev_int_tab(a, 3);
	for (int i = 0; i < 3; i++)
	{
		printf("%d\n", a[i]);
	}
	return 0;
}
*/
