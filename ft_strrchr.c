/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: maarslan <maarslan@student.42kocaeli.com.tr+#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 12:08:54 by maarslan          #+#    #+#             */
/*   Updated: 2026/12/05 12:41:18 by maarslan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	size_t	l_c;

	l_c = ft_strlen(s);
	while (l_c > 0)
	{
		if (s[l_c] == (char)c)
			return ((char *)&s[l_c]);
		l_c--;
	}
	if ((char)c == s[0])
		return ((char *)&s[0]);
	return (NULL);
}
