/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_div_mod.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ramrodri <ramrodri@student.42.rio>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/13 15:18:10 by ramrodri          #+#    #+#             */
/*   Updated: 2025/10/13 15:18:11 by ramrodri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_div_mod(int a, int b, int *div, int *mod)
{
	*div = a / b;
	*mod = a % b;
}
/*
#include <stdlib.h>
#include <stdio.h>
int main(int ac, char **av)
{
        int na = atoi(av[1]), nb = atoi(av[2]);
	int div, mod;

	ft_div_mod(na, nb, &div, &mod);
	printf("a / b = %d\na m b = %d", div, mod);

        (void) ac;
        return 0;
}*/
