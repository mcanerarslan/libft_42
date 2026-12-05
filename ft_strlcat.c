/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: maarslan <maarslan@student.42kocaeli.com.tr+#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 10:43:54 by maarslan          #+#    #+#             */
/*   Updated: 2026/12/05 11:02:12 by maarslan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t n)
{
	size_t	i;
	size_t	l_d;
	size_t	l_s;

	if (n == 0)
		return (ft_strlen(src));
	i = 0;
	l_d = ft_strlen(dst);
	l_s = ft_strlen(src);
	if (n <= l_d)
		return (n + l_s);
	while ((l_d + i) < (n - 1) && src[i])
	{
		dst[l_d + i] = src[i];
		i++;
	}
	dst[l_d + i] = '\0';
	return (l_d + l_s);
}
