/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 15:22:31 by marvin            #+#    #+#             */
/*   Updated: 2026/12/06 15:22:31 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

char    *ft_strcpy(char *dest, char *src)
{
    int i = 0;

    while(src[i] != '\0')
    {
        dest[i] = src[i];
        i++; 
    }
    dest[i] = '\0';

    return (dest);
}
/*#include <stdio.h>

int main(void)
{
    char src[] = "bolo d coco";
    char dest[20];

    ft_strcpy(dest, src);

    printf("%s\n", dest);

    return (0);
}*/