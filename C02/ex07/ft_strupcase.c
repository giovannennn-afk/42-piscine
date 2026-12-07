/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strupcase.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 18:28:50 by marvin            #+#    #+#             */
/*   Updated: 2026/12/06 18:28:50 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

char    *ft_strupcase(char *str)
{
    unsigned int i = 0;

    while (str[i] != '\0')
    {
        if (str[i] >= 'a' && str[i] <= 'z')
        {
            str[i] = str[i]  - 32;
        }
        i++;
    }

    return (str);
}
/*#include <stdio.h>

int main(void)
{
    char str[] = "bolodcoco";

    printf("Entrada - %s\n", str);
    printf("Saida - %s\n", ft_strupcase(str));

    return (0);
}*/