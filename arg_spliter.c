/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   arg_spliter.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: batahrao <batahrao@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/21 11:04:42 by batahrao          #+#    #+#             */
/*   Updated: 2026/12/21 11:20:04 by batahrao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	count_words(const char *str, char sep)
{
	size_t	i;
	size_t	words_counter;

	i = 0;
	words_counter = 0;
	while (str[i])
	{
		while (str[i] && str[i] == sep)
			i++;
		if (str[i])
		{
			words_counter++;
			while (str[i] && str[i] != sep)
				i++;
		}
	}
	return (words_counter);
}


int	main(void)
{
	char *s = "hello world this i sa test";
	int x = count_words(s, ' ');
	printf("%d\n", x);
	return (0);
}