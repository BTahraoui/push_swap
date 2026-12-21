/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   args_sep.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: batahrao <batahrao@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/21 12:22:40 by batahrao          #+#    #+#             */
/*   Updated: 2026/12/21 15:21:24 by batahrao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

size_t	count_words(const char *str, char sep)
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

static void	free_mem(char **res, size_t j)
{
	while (j > 0)
	{
		j--;
		free(res[j]);
	}
	free(res);
}

static char	**fill_str(const char *s, char c, char **res, size_t words_c)
{
	size_t	j;
	size_t	i;
	size_t	start;

	i = 0;
	j = 0;
	while (j < words_c)
	{
		while (s[i] && s[i] == c)
			i++;
		start = i;
		while (s[i] && s[i] != c)
			i++;
		res[j] = ft_substr(s, start, i - start);
		if (!res[j])
			return (free_mem(res, j), NULL);
		j++;
	}
	res[j] = NULL;
	return (res);
}

char	**ft_split(char const *s, char c)
{
	char	**res;
	size_t	words_count;

	if (!s)
		return (NULL);
	words_count = count_words(s, c);
	res = (char **)malloc((words_count + 1) * sizeof(char *));
	if (!res)
		return (NULL);
	res = fill_str(s, c, res, words_count);
	return (res);
}
