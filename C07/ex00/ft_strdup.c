/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: egarlasc <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/30 16:22:37 by egarlasc          #+#    #+#             */
/*   Updated: 2026/03/30 16:33:29 by egarlasc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdlib.h>
//#include <stdio.h>

int	ft_strlen(char *str)
{
	int	i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

char	*ft_strdup(char *src)
{
	int		i;
	int		j;
	char	*dest;

	j = 0;
	i = ft_strlen(src);
	dest = malloc(sizeof(char) * i);
	if (dest == NULL)
		return (NULL);
	while (src[j])
	{
		dest[j] = src[j];
		j++;
	}
	dest[j] = '\0';
	return (dest);
}

/*
int	main(int argc, char **argv)
{
	char	*dest;

	dest = ft_strdup(argv[1]);
	if (argc != 2)
		return (1);
	printf("%s\n", dest);
	free (dest);
	return (0);
}
*/
