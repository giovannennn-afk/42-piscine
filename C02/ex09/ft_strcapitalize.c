/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcapitalize.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 18:51:58 by marvin            #+#    #+#             */
/*   Updated: 2026/12/06 18:51:58 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

char    *ft_strcapitalize(char *str)
{
    int i = 0;

    while(str[i] != '\0')
    {
        if (str[i] >= 'a' && str[i] <= 'z')
        {
            if (i == 0 || !((str[i - 1] >= 'A' && str[i - 1] <= 'Z')
            || (str[i - 1] >= 'a' && str[i - 1] <= 'z')
            || (str[i - 1] >= '0' && str[i - 1] <= '9')))
            {
                str[i] -= 32;
            }
            }
            else if(str[i] >= 'A' && str[i] <= 'Z')
            {
                if (i > 0 && ((str[i - 1] >= 'A' && str[i - 1] <= 'Z')
                || (str[i - 1] >= 'a' && str[i - 1] <= 'z')
                || (str[i - 1] >= '0' && str[i - 1] <= '9')))
                {
                    str[i] += 32;
                }
            }
        i++;
    }
    return (str);
}
/*#include <stdio.h>

int main(void)
{
    char str[] = "ola, TUDO bem? 42palavras quarenta-e-duas";

    printf("Original: %s\n", str);

    ft_strcapitalize(str);

    printf("Resultado: %s\n", str);

    return (0);
}*/
    