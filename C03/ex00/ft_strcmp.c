/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gsulva-s <gsulva-s@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 19:32:41 by gsulva-s          #+#    #+#             */
/*   Updated: 2026/12/07 20:13:10 by gsulva-s         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_strcmp(char *s1, char *s2)
{
	int	i;

	i = 0;
	while (s1[i] == s2[i] && s1[i] != '\0')
	{
		i++;
	}
	return (s1[i] - s2[i]);
}
// #include <stdio.h>

// int	main(void)
// {
// 	char str1[] = "abc";
// 	char str2[] = "abd";

// 	printf("String 1: %s\n", str1);
// 	printf("String 2: %s\n", str2);

// 	printf("Resultado: %d\n", ft_strcmp(str1, str2));

// 	return (0);
// }
