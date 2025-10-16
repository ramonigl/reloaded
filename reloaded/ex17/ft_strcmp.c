/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ramrodri <ramrodri@student.42.rio>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 17:18:14 by ramrodri          #+#    #+#             */
/*   Updated: 2025/10/16 17:18:36 by ramrodri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_strcmp(char *s1, char *s2)
{
	while (*s1 && (*s1 == *s2))
	{
		s1++;
		s2++;
	}
	return ((unsigned char)*s1 - (unsigned char)*s2);
}
/*#include <stdio.h>
#include <string.h>
int main(int ac, char *av[])
{
	printf("funcao original: %d\n", strcmp(av[1], av[2]));
	printf("minha funcao: %d\n", ft_strcmp(av[1], av[2]));
	(void)ac;
}*/
