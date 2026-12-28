/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: raferrei <raferrei@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/28 18:04:57 by raferrei          #+#    #+#             */
/*   Updated: 2026/12/28 18:07:07 by raferrei         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "codexion.h"

int	ft_atopi(char *av)
{
	int i;
	int n;

	i = 0;
	n = 0;
	while ((av[i] >= 9 && av[i] <= 13) || av[i] == 32)
		i++;
	if (av[i] == '-') 
		return (-7);
	if (av[i] == '+')
		i++;
	if (!av[i])
		return (-7);
	while (av[i] >= '0' && av[i] <= '9')
	{
		if (n > (INT_MAX - (av[i] - '0')) / 10)
			return(-7);
		n = n * 10 + (av[i++] - '0');
	}
	while ((av[i] >= 9 && av[i] <= 13) || av[i] == 32)
		i++;
	if (av[i] != '\0' || n == 0)
		return(-7);
    return((int)n);
}


int ft_strcmp(const char *s1, const char *s2)
{
    int i;

    i = 0;
    while(s1[i] && s2[i])
    {
        if(s1[i] != s2[i])
            return(1);
        i++;
    }
    if(s1[i] != s2[i])
        return(1);
    return(0);
}

