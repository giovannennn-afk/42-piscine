/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gsulva-s <gsulva-s@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 19:19:43 by gsulva-s          #+#    #+#             */
/*   Updated: 2026/12/08 20:19:08 by gsulva-s         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

char	*ft_strstr(char *str, char *to_find)
{
	int	i;
	int	j;

	i = 0;
	if (to_find[0] == '\0')
	{
		return (str);
	}
	while (str[i] != '\0')
	{
		j = 0;
		while (str[i + j] == to_find[j]
			&& str[i + j] != '\0')
		{
			if (to_find[j + 1] <= '\0')
			{
				return (&str[i]);
			}
			j++;
		}
		i++;
	}
	return (0);
}
// #include <stdio.h>

// int	main(void)
// {
// 	char str[] = "bolodcoco";
// 	char tofind[] = "coco";

// 	printf("Entrada = %s\n", str);
// 	printf("Too find %s\n", ft_strstr(str, tofind));

// 	return (0);
// }
