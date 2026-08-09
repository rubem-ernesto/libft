/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rernesto <rernesto@student.42luanda.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/08 18:20:23 by rernesto          #+#    #+#             */
/*   Updated: 2026/08/08 20:20:09 by rernesto         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_putnbr_fd(int n, int fd)
{
	long	nbr;
	char	nbrchr;

	nbr = n;
	if (nbr == 0)
	{
		write(fd, "0", fd);
		return ;
	}
	if (nbr < 0)
	{
		write(fd, "-", fd);
		nbr = -nbr;
	}
	if (nbr > 9)
		ft_putnbr_fd(nbr / 10, fd);
	nbrchr = ((nbr % 10) + '0');
	write(fd, &nbrchr, fd);
}
