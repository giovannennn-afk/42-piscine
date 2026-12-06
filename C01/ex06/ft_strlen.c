/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlen.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 18:37:36 by marvin            #+#    #+#             */
/*   Updated: 2026/12/05 18:37:36 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int ft_strlen(char *str)
{
    int i = 0;

    while(str[i] != '\0')
    {
        i++;
    }
    return(i);
}
/*#include <stdio.h>

int main(void)
{
    int tamanho;

    tamanho = ft_strlen("Bolo d coco");

    printf("input = Bolo d coco\nQtd charc = %d\n", tamanho);

    return (0);
}*/