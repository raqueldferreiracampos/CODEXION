#include "includes/codexion.h"


bool    ft_parsing(int ac, char **av)
{
    if(ac != 8)
        return (false);
    int i;
    i = 1;
    while(i < 7)
    {
        if(ft_atopi(av[i]) == -7)
            return (false);
        i++;
    }
    if((ft_strcmp(av[7], "fifo") == 0) || (ft_strcmp(av[7], "edf") == 0))
        return (true);
    return (false);
}