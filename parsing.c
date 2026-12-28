/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: raferrei <raferrei@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/28 17:25:01 by raferrei          #+#    #+#             */
/*   Updated: 2026/12/28 17:31:31 by raferrei         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "codexion.h"

const char	*ft_data_validate(int ac, char **av)
{
	int	i;
	int	error;

	i = 1;
	error = 0;
	if (ac != 9)
	{
		printf ("Error: There must be 8 arguments\n");
		return ("Error");
	}
	while (i < 8)
	{
		if (ft_atopi(av[i]) == -7)
		{
			printf ("Error: Argument <%s> inserted must be "
				"a positive numbers and a integers.\n", av[i]);
			error = 1;
		}
		i++;
	}
	if ((ft_strcmp(av[8], "fifo") != 0) && (ft_strcmp(av[8], "edf") != 0))
	{
		printf ("Error: Argument <%s> that was inserted must "
			"be either: <fifo> or <edf>.\n", av[8]);
		error = 1;
	}
	if (error)
		return ("Error");
	return (NULL);
}

void	ft_data_init(char **av, t_data *data)
{
	data->number_of_coders = ft_atopi(av[1]);
	data->time_to_burnout = ft_atopi(av[2]);
	data->time_to_compile = ft_atopi(av[3]);
	data->time_to_debug = ft_atopi(av[4]);
	data->time_to_refactor = ft_atopi(av[5]);
	data->number_of_compiles_required = ft_atopi(av[6]);
	data->dongle_cooldown = ft_atopi(av[7]);
	if (ft_strcmp(av[8], "fifo") == 0)
		data->scheduler = FIFO;
	else if (ft_strcmp(av[8], "edf") == 0)
		data->scheduler = EDF;
}
