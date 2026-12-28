/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: raferrei <raferrei@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/28 17:15:42 by raferrei          #+#    #+#             */
/*   Updated: 2026/12/28 17:20:27 by raferrei         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "codexion.h"

int	main(int ac, char **av)
{
	t_data		data;
	t_coder		*coders_arr;
	t_dongler	*dongler_arr;

	if (ft_data_validate(ac, av) != NULL)
		return (1);
	ft_data_init (av, &data);
	coders_arr = create_coders(data.number_of_coders);
	if (!coders_arr)
		return (1);
	dongler_arr = create_donglers(data.number_of_coders);
	if (!dongler_arr)
	{
		free (coders_arr);
		return (1);
	}
	if (assign_donglers(dongler_arr, data.number_of_coders) != 0)
	{
		free (coders_arr);
		return (1);
	}
	init_coders(coders_arr, dongler_arr, data.number_of_coders, &data);
	destroy_donglers(dongler_arr, data.number_of_coders);
	free (coders_arr);
	return (0);
}
