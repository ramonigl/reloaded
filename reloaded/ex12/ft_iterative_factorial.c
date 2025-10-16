/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_iterative_factorial.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ramrodri <ramrodri@student.42.rio>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/13 15:31:02 by ramrodri          #+#    #+#             */
/*   Updated: 2025/10/13 15:31:12 by ramrodri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_iterative_factorial(int nb)
{
	int	result;

	if (nb <= 0)
		return (0);
	result = 1;
	while (nb >= 1)
	{
		result *= nb;
		nb--;
	}
	return (result);
}
/*
#include <stdlib.h>
#include <stdio.h>
int main(int ac, char **av)
{
        int num = atoi(av[1]);

        printf("%d", ft_iterative_factorial(num));
        (void) ac;
        return 0;
}*/
