/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_uppercase.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 18:09:37 by marvin            #+#    #+#             */
/*   Updated: 2026/12/06 18:09:37 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int ft_str_is_uppercase(char *str)
{
    unsigned int i = 0;

    while(str[i] != '\0')
    {
        if (!(str[i] >= 'A' && str[i] <= 'Z'))
        {
            return (0);
        }
        i++;
    }
    return (1);
}
/*#include <stdio.h>

int main(void)
{
    char str[] = "BoLODCOCO";

    printf("Entrada - %s\n", str);
    printf("Confirmador - %d\n", ft_str_is_uppercase(str));

    return (0);
}*/