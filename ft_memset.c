/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aaldalou <aaldalou@student.42abudhabi.a    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/04 16:09:58 by aaldalou          #+#    #+#             */
/*   Updated: 2025/09/04 16:22:58 by aaldalou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*memset(void *b, int c, size_t len)
{
	size_t i;
	unsigned char *byte;

	byte = (unsigned char *)b;
	i = 0;
	while (i < len)
	{
		byte[i] = (unsigned char)c;
		i++;
	}
	return (b);
}