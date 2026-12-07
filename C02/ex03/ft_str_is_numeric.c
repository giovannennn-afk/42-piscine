/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_numeric.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 17:41:53 by marvin            #+#    #+#             */
/*   Updated: 2026/12/06 17:41:53 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int ft_str_is_numeric(char *str)
{
    unsigned int i = 0;

    while(str[i] != '\0')
    {
        if (!(str[i] >= '0' && str[i] <= '9'))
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
    char str[] = "";

    printf("Entrada - %s\n", str);
    printf("Confirmador - %d\n", ft_str_is_numeric(str));

    return (0);
}*/