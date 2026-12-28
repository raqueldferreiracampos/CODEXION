/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   donglers.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: raferrei <raferrei@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/21 14:06:58 by raferrei          #+#    #+#             */
/*   Updated: 2026/12/28 17:14:46 by raferrei         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "codexion.h"

t_dongler	*create_donglers(int n_coders)
{
	t_dongler	*dongler_arr;

	dongler_arr = malloc(sizeof(t_dongler) * n_coders);
	if (!dongler_arr)
		return (NULL);
	return (dongler_arr);
}

int	assign_donglers(t_dongler *dongler_arr, int n_coders)
{
	int	i;
	int	result;
	int	j;

	i = 0;
	while (n_coders > 0)
	{
		dongler_arr[i].id = i + 1;
		result = pthread_mutex_init(&dongler_arr[i].mutex, NULL);
		if (result != 0)
		{
			j = 0;
			while (j < i)
			{
				pthread_mutex_destroy(&dongler_arr[j].mutex);
				j++;
			}
			free(dongler_arr);
			return (1);
		}
		n_coders -= 1;
		i++;
	}
	return (0);
}

void	destroy_donglers(t_dongler *dongler_arr, int n_coders)
{
	int	i;

	i = 0;
	while (i < n_coders)
	{
		pthread_mutex_destroy(&dongler_arr[i].mutex);
		i++;
	}
	free(dongler_arr);
}

