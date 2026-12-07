/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split_bonus.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ymoubtas <ymoubtas@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/20 14:58:29 by mamehri           #+#    #+#             */
/*   Updated: 2026/11/30 16:35:06 by ymoubtas         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

static char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	char	*sub_s;
	size_t	i;
	size_t	s_len;

	if (!s)
		return (NULL);
	s_len = ft_strlen(s);
	if (s_len < start)
		len = 0;
	else if (s_len - start < len)
		len = s_len - start;
	sub_s = malloc(len + 1);
	if (!sub_s)
		return (NULL);
	i = 0;
	while (i < len)
	{
		sub_s[i] = s[start + i];
		i++;
	}
	sub_s[i] = '\0';
	return (sub_s);
}

static size_t	ft_countwords(const char *s, char c, size_t start)
{
	size_t	count;

	count = 0;
	while (s[start])
	{
		while (s[start] && s[start] != c)
			start++;
		count++;
		while (s[start] && s[start] == c)
			start++;
	}
	return (count);
}

static void	free_all(char **splitted, size_t size)
{
	size_t	i;

	i = 0;
	while (i < size)
	{
		free(splitted[i]);
		i++;
	}
	free(splitted);
}

static int	ft_getsplitted(char **splitted, const char *s, char c)
{
	size_t	i;
	size_t	start;
	size_t	i_splitted;

	i = 0;
	start = 0;
	i_splitted = 0;
	while (s[i])
	{
		while (s[i] && s[i] != c)
			i++;
		splitted[i_splitted] = ft_substr(s, start, i - start);
		if (!splitted[i_splitted])
		{
			free_all(splitted, i_splitted);
			return (0);
		}
		i_splitted++;
		while (s[i] && s[i] == c)
			i++;
		start = i;
	}
	splitted[i_splitted] = NULL;
	return (1);
}

char	**ft_split(char const *s, char c)
{
	size_t	i;
	size_t	count;
	char	**splitted;

	if (!s || !*s)
		return (NULL);
	i = 0;
	while (s[i] && s[i] == c)
		i++;
	count = ft_countwords(s, c, i);
	if (!count)
		return (NULL);
	splitted = malloc((count + 1) * sizeof(char *));
	if (!splitted)
		return (NULL);
	if (!ft_getsplitted(splitted, s + i, c))
		return (NULL);
	return (splitted);
}
