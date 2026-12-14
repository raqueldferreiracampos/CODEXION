#include "includes/codexion.h"


int ft_atopi(char *av)
{
    int i;
    int n;

    i = 0;
    n = 0;
    while((av[i] >= 9 && av[i] <= 13) || av[i] == 32)
        i++;
    if(av[i] == '-')
        return (-7);
    while(av[i] == '+')
        i++;
    if(!av[i])
        return (-7);
    while(av[i] >= '0' && av[i] <= '9')
    {
        n = n * 10 + (av[i] - '0');
        i++;
    }
    while((av[i] >= 9 && av[i] <= 13) || av[i] == 32)
        i++;
    if(av[i] == '\0')
        return(n);
    return(-7);
}


int ft_strcmp(const char *s1, const char *s2)
{
    int i;

    i = 0;
    while(s1[i] && s2[i])
    {
        if(s1[i] != s2[i])
            return (1);
        i++;
    }
    if(s1[i] != s2[i])
        return (1);
    return(0);
}