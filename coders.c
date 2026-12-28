/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   coders.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: raferrei <raferrei@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/28 17:13:41 by raferrei          #+#    #+#             */
/*   Updated: 2026/12/28 17:14:08 by raferrei         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "codexion.h"

t_coder	*create_coders(int n_coders)
{
	t_coder	*coders_arr;

	coders_arr = malloc(sizeof(t_coder) * n_coders);
	if (!coders_arr)
		return (NULL);
	return (coders_arr);
}

void	init_coders(t_coder *coders_arr, t_dongler *dongler_arr,
	int n_coders, t_data *data)
{
	int	i;

	i = 0;
	while (n_coders > i)
	{
		coders_arr[i].id = i + 1;
		coders_arr[i].state = WAITING;
		coders_arr[i].last_compiled = 0;
		coders_arr[i].number_of_compiles_completed = 0;
		if (i == 0)
			coders_arr[i].left_dongler = &dongler_arr[n_coders - 1];
		else
			coders_arr[i].left_dongler = &dongler_arr[i - 1];
		coders_arr[i].right_dongler = &dongler_arr[i];
		coders_arr[i].data = data;
		i++;
	}
}
