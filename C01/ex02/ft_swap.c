/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_swap.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: egarlasc <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/16 13:17:59 by egarlasc          #+#    #+#             */
/*   Updated: 2026/03/16 16:22:18 by egarlasc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>

void	ft_swap(int *a, int *b);

void	ft_swap(int *a, int *b)
{
	int	mtemp;

	mtemp = *a;
	*a = *b;
	*b = mtemp;
}
/*
int main (void)
{
	int a = 5;

	int b = 6;
	
	ft_swap(&a, &b);
	printf("a: %d\nb: %d\n", a, b);
	return 0;
}
*/
