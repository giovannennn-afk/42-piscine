/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlowcase.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 18:45:46 by marvin            #+#    #+#             */
/*   Updated: 2026/12/06 18:45:46 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

char    *ft_strlowcase(char *str)
{
    unsigned int i = 0;

    while (str[i] != '\0')
    {
        if (str[i] >= 'A' && str[i] <= 'Z')
        {
            str[i] = str[i] + 32;
        }
        i++;
    }

    return (str);
}
/*#include <stdio.h>

int main(void)
{
    char str[] = "BOLODCOCO";

    printf ("Entrada - %s\n", str);
    printf ("Saida - %s\n", ft_strlowcase(str));

    return (0);
}*/