/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: maarslan <maarslan@student.42kocaeli.com.tr+#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 16:30:46 by maarslan          #+#    #+#             */
/*   Updated: 2026/12/05 09:54:37 by maarslan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t len)
{
	unsigned char		*dst;
	const unsigned char	*str;
	size_t				i;

	dst = dest;
	str = src;
	i = 0;
	if (!dst && !str)
		return (NULL);
	if (dst > str)
		while (len-- > 0)
			dst[len] = str[len];
	else
	{
		while (i < len)
		{
			dst[i] = str[i];
			i++;
		}
	}
	return (dst);
}
