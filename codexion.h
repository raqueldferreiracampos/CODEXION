/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   codexion.h                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: raferrei <raferrei@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/28 17:35:31 by raferrei          #+#    #+#             */
/*   Updated: 2026/12/28 17:39:55 by raferrei         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef	CODEXION_H
# define CODEXION_H

#include "stdbool.h"
#include "stdlib.h"
#include "stdio.h"
#include "pthread.h"
#include "limits.h"

typedef enum	e_system
{
	FIFO,
	EDF
} t_system;

typedef enum	e_state
{
	WAITING,
	COMPILING,
	DEBUGGING,
	REFACTORING,
	BURN_OUT
} t_state;

typedef struct s_data
{
	int number_of_coders;
	int time_to_burnout;
	int time_to_compile;
	int time_to_debug;
	int time_to_refactor;
	int number_of_compiles_required;
	int dongle_cooldown;
	t_system scheduler;
} t_data;

typedef struct s_dongler
{
	int id;
	pthread_mutex_t mutex;
} t_dongler;

typedef struct s_coder
{
	int id;
	pthread_t thread;
	t_dongler *left_dongler;
	t_dongler *right_dongler;
	t_state state;
	int number_of_compiles_completed;
	long last_compiled;
	t_data *data;
} t_coder;

/*--parsing--*/
const	char *ft_data_validate(int ac, char **av);
void	ft_data_init(char **av, t_data *data);

/*--utils--*/
int	ft_atopi(char *av);
int	ft_strcmp(const char *s1, const char *s2);

/*--coders--*/
t_coder	*create_coders(int n_coders);
void	init_coders(t_coder *coders_arr, t_dongler *dongler_arr, int n_coders, t_data *data);

/*--dongler--*/
t_dongler	*create_donglers(int n_coders);
int	assign_donglers(t_dongler *dongler_arr, int n_coders);
void	destroy_donglers(t_dongler *dongler_arr, int n_coders);

#endif
