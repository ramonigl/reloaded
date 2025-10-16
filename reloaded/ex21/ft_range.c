/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_range.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ramrodri <ramrodri@student.42.rio>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/20 14:39:50 by ramrodri          #+#    #+#             */
/*   Updated: 2025/08/20 19:32:51 by ramrodri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	*ft_range(int min, int max)
{
	int	range;
	int	*values;
	int	i;

	if (min >= max)
		return (NULL);
	i = 0;
	range = max - min;
	values = malloc(sizeof(int) * range);
	if (!values)
		return (NULL);
	while (min < max)
		values[i++] = min++;
	return (values);
}
/*#include <stdio.h>
int main(int ac, char **av)
{
	int min = atoi(av[1]);
	int max = atoi(av[2]);
	int range = max - min;
	int i = 0;

	int *v = ft_range(min, max);

	printf("v = { ");
	while (i < range)
	{
		printf("%d", v[i]);
		if (i < range - 1)
			printf(", ");
		i++;
	}
	printf(" }");

	free(v);
	(void)ac;
	return 0;
}*/
