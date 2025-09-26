/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aaldalou <aaldalou@student.42abudhabi.a    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/20 13:14:14 by aaldalou          #+#    #+#             */
/*   Updated: 2025/09/20 13:34:42 by aaldalou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"  

char	*ft_itoa(int n)
{
	long long	nb;
	size_t		len;
	char		*s;
	int			neg;
	long long	tmp;

	nb = (long long)n;   
	neg = 0;
	if (nb < 0)
	{
		neg = 1;
		nb = -nb;
	}
	len = 0;
	if (neg)
		len += 1;           
	tmp = nb;
	if (tmp == 0)
		len += 1;           
	else
	{
		while (tmp > 0)
		{
			len++;
			tmp /= 10;
		}
	}
	s = (char *)malloc(len + 1);
	if (!s)
		return (NULL);
	s[len] = '\0';
	if (nb == 0)
		s[--len] = '0';
	while (nb > 0)
	{
		s[--len] = (char)('0' + (nb % 10));
		nb /= 10;
	}
	if (neg)
		s[0] = '-';
	return (s);
}
