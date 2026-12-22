/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: batahrao <batahrao@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/21 16:48:13 by batahrao          #+#    #+#             */
/*   Updated: 2026/12/22 13:27:24 by batahrao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int argc, char const *argv[])
{
	size_t	i;
	size_t	j;
	int		k;
	int		array_length;
	char	**s;
	int		*arr;

	/* hundel 1 arg*/
	if (argc == 1)
		return (0);
	/* calculate length for array*/
	array_length = 0;
	i = 1;
	while (argv[i] != NULL)
	{
		array_length += count_words(argv[i], ' ');
		i++;
	}
	arr = malloc(sizeof(int) * array_length);
	if (!arr)
		return (write(2, "Error\n", 6), 1);
	/*parsing */
	i = 1;
	j = 0;
	k = 0;
	while (argv[i])
	{
		if (!argv[i][0])
			return (write(2, "Error\n", 6), 1);
		s = ft_split(argv[i], ' ');
		if (!s)
			return (write(2, "Error\n", 6), 1);
		j = 0;
		while (s[j] != NULL)
		{
			if (!number_validator(s[j]))
				return (write(2, "Error\n", 6), 1);
			arr[k] = ft_atoi(s[j]);
			//printf("%d\n", arr[k]);
			k++;
			j++;
		}
		i++;
	}
	if (!is_dup(arr, array_length))
		return (write(2, "Error\n", 6), 1);
	return (0);
}
