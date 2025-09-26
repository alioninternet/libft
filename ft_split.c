/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aaldalou <aaldalou@student.42abudhabi.a    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/20 13:35:24 by aaldalou          #+#    #+#             */
/*   Updated: 2025/09/20 13:35:58 by aaldalou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static size_t	count_words(const char *s, char c)
{
	size_t i = 0, cnt = 0;

	while (s[i])
	{
		while (s[i] && s[i] == c)
			i++;
		if (s[i])
		{
			cnt++;
			while (s[i] && s[i] != c)
				i++;
		}
	}
	return (cnt);
}

static void		*free_all(char **arr, size_t filled)
{
	while (filled > 0)
		free(arr[--filled]);
	free(arr);
	return (NULL);
}

char			**ft_split(char const *s, char c)
{
	size_t	i;
	size_t	start;
	size_t	widx;
	size_t	words;
	char	**out;
	char	*word;
	size_t	len;
	size_t	k;

	if (!s)
		return (NULL);
	words = count_words(s, c);
	out = (char **)malloc((words + 1) * sizeof(char *));
	if (!out)
		return (NULL);
	i = 0;
	widx = 0;
	while (s[i])
	{
		while (s[i] && s[i] == c)
			i++;
		if (!s[i])
			break ;
		start = i;
		while (s[i] && s[i] != c)
			i++;
		len = i - start;
		word = (char *)malloc(len + 1);
		if (!word)
			return (free_all(out, widx));
		k = 0;
		while (k < len)
		{
			word[k] = s[start + k];
			k++;
		}
		word[len] = '\0';
		out[widx++] = word;
	}
	out[widx] = NULL;
	return (out);
}