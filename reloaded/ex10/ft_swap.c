/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_swap.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ramrodri <ramrodri@student.42.rio>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/13 14:45:05 by ramrodri          #+#    #+#             */
/*   Updated: 2025/10/13 14:45:49 by ramrodri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_swap(int *a, int *b)
{
	int	aux;

	aux = *a;
	*a = *b;
	*b = aux;
}
/*
#include <stdlib.h>
#include <stdio.h>
int main(int ac, char **av)
{
	int na = atoi(av[1]), nb = atoi(av[2]);

	ft_swap(&na, &nb);
	printf("%d %d\n", na, nb);
	(void) ac;
	return 0;
}*/
