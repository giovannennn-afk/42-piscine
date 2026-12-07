/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 15:41:34 by marvin            #+#    #+#             */
/*   Updated: 2026/12/06 15:41:34 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

char    *ft_strncpy(char *dest, char *src, unsigned int n)
{
    unsigned int i = 0;

    while(i < n && src[i] != '\0')
    {    
        dest[i] = src[i];
        i++;
    }
    
    while(i < n)
    {
        dest[i] = '\0';
        i++;
    }
    
    return (dest); 
}
/*#include <stdio.h>

int main(void)
{
    char src[] = "Bolo de coco";
    char dest[20];

    ft_strncpy(dest, src, 4);

    printf("%s\n", dest);

    return (0);
}*/