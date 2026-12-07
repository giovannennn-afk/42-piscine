/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_alpha.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 16:25:51 by marvin            #+#    #+#             */
/*   Updated: 2026/12/06 16:25:51 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int ft_str_is_alpha(char *str)
{
    unsigned int i = 0;
    
    while(str[i] != '\0')
    {    
        if (!((str[i] >= 'a' && str[i] <= 'z') 
            || (str[i] >= 'A' && str[i] <= 'Z')))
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
    char str[] = "Bolodcoco";
    char temp;

    
    printf("Entrada - %s\n", str); 
    printf("Confirmador - %d\n", ft_str_is_alpha(str)); 

    return (0);
}*/