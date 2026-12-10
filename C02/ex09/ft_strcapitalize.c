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

int	ft_alphanumeric(char c)
{
	if ((c >= 'A' && c <= 'Z')
		|| (c >= 'a' && c <= 'z')
		|| (c >= '0' && c <= '9'))
	{
		return (1);
	}
	return (0);
}

char	*ft_strcapitalize(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		if (str[i] >= 'a' && str[i] <= 'z')
		{
			if (i == 0 || ft_alphanumeric(str[i - 1]) == 0)
			{
				str[i] -= 32;
			}
		}
		else if (str[i] >= 'A' && str[i] <= 'Z')
		{
			if (i > 0 && ft_alphanumeric(str[i - 1]) == 1)
			{
				str[i] += 32;
			}
		}
		i++;
	}
	return (str);
}
#include <stdio.h>

int main(void)
{
    char str[] = "ola, TUDO bem? 42palavras quarenta-e-duas";

    printf("Original: %s\n", str);

    ft_strcapitalize(str);

    printf("Resultado: %s\n", str);

    return (0);
}
