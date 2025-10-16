/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sqrt.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ramrodri <ramrodri@student.42.rio>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 16:56:24 by ramrodri          #+#    #+#             */
/*   Updated: 2025/10/16 16:57:01 by ramrodri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_sqrt(int nb)
{
	int	num;

	if (nb <= 0)
		return (0);
	if (nb == 1)
		return (1);
	num = nb / 2;
	while (num > 0)
	{
		if (num * num == nb)
			return (num);
		num--;
	}
	return (0);
}
/*#include <stdio.h>
#include <stdlib.h>
int main(int ac, char **av)
{
	printf("%d", ft_sqrt(atoi(av[1])));
	(void) ac;
}*/
