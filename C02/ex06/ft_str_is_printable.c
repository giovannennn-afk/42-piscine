/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_printable.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 18:16:48 by marvin            #+#    #+#             */
/*   Updated: 2026/12/06 18:16:48 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int ft_str_is_printable(char *str)
{
    unsigned int i = 0;

    while (str[i] != '\0')
    {
        if (!(str[i] >= 32 && str[i] <= 126))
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
    char str[] = "42abde€";

    printf ("Entrada - %s\n", str);
    printf ("Confirmador - %d\n", ft_str_is_printable(str));

    return (0);
}*/