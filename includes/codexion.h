#ifndef CODEXION_H
# define CODEXION_H

#include "stdbool.h"
#include "stdlib.h"

typedef enum e_system
{
    FIFO,
    EDF
} t_system;

/*--parsing--*/
bool    ft_parsing(int ac, char **av)

/*--utils--*/
int     ft_atopi(char *av)

#endif
