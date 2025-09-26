/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aaldalou <aaldalou@student.42abudhabi.a    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/20 15:16:51 by aaldalou          #+#    #+#             */
/*   Updated: 2025/09/20 15:16:56 by aaldalou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"  

static void	putnbr_rec(long nb, int fd)
{
	char c;

	if (nb >= 10)
		putnbr_rec(nb / 10, fd);
	c = (char)('0' + (nb % 10));
	write(fd, &c, 1);
}

void	ft_putnbr_fd(int n, int fd)
{
	long nb;

	nb = (long)n;               // widen so -INT_MIN is safe
	if (nb < 0)
	{
		write(fd, "-", 1);
		nb = -nb;
	}
	putnbr_rec(nb, fd);
}