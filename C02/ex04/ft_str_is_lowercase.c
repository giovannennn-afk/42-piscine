/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_lowercase.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 17:56:00 by marvin            #+#    #+#             */
/*   Updated: 2026/12/06 17:56:00 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int ft_str_is_lowercase(char *str)
{
    unsigned int i = 0;

    while(str[i] != '\0')
    {
        if(!(str[i] >= 'a' && str[i] <= 'z'))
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
    char str[] = "abcde";

    printf("Entrada - %s\n", str);
    printf("Confirmador - %d\n", ft_str_is_lowercase(str));

    return (0);  
}*/