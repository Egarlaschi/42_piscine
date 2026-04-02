/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: egarlasc <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/01 12:33:32 by egarlasc          #+#    #+#             */
/*   Updated: 2026/04/02 12:59:00 by egarlasc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <stdio.h>

int	ft_strlen(char *str)
{
	int	i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

void	ft_strcat(char *dest, char *str)
{
	int	i;
	int	j;

	j = 0;
	i = 0;
	while (dest[i])
		i++;
	while (str[j])
	{
		dest[i] = str[j];
		i++;
		j++;
	}
	dest[i] = '\0';
}

char	*ft_empty_str(void)
{
	char	*empty;

	empty = malloc(1);
	if (!empty)
		return (NULL);
	empty[0] = '\0';
	return (empty);
}

char	*ft_strjoin(int size, char **strs, char *sep)
{
	int		len_sep;
	int		len_strs;
	char	*join;
	int		i;

	if (size <= 0)
		return (ft_empty_str());
	i = 0;
	len_strs = 0;
	len_sep = ft_strlen(sep);
	while (i < size)
		len_strs += ft_strlen(strs[i++]);
	join = malloc(sizeof(char) * (len_sep * (size - 1) + len_strs + 1));
	if (join == NULL)
		return (NULL);
	join[0] = '\0';
	i = 0;
	while (i < size)
	{
		ft_strcat(join, strs[i]);
		i++;
		if (i < size)
			ft_strcat(join, sep);
	}
	return (join);
}
/*
int	main(int argc, char **argv)
{
	char	*join;	
	if (argc < 2)
	{
		printf("utilizzo: %s, separatore stringa1 stringa2 stringaEcc", argv[0]);
		return 1;
	}
	join = ft_strjoin(argc - 2, &argv[2], argv[1]);
	printf("%s\n", join);
	free(join);
}
*/
/*
int	main(void)
{
	char	*join;

	join = ft_strjoin(1, "hello" ",");
	printf("%s\n", join);
	return 0;
}
*/
