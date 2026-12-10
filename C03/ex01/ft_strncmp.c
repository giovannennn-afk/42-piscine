/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gsulva-s <gsulva-s@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 20:07:41 by gsulva-s          #+#    #+#             */
/*   Updated: 2026/12/07 21:39:37 by gsulva-s         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_strncmp(char *s1, char *s2, unsigned int n)
{
	unsigned int	i;

	i = 0;
	if (n == 0)
	{
		return (0);
	}
	while (i < (n - 1) && s1[i] == s2[i] && s1 [i] != '\0')
	{
		i++;
	}
	return (s1[i] - s2[i]);
}
// #include <stdio.h>

// int	main(void)
// {
// 	char	s1[] = "banana";
// 	char	s2[] = "batata";

// 	printf("Teste 1: %d\n", ft_strncmp(s1, s2, 2));
// 	printf("Teste 2: %d\n", ft_strncmp(s1, s2, 3));
// 	printf("Teste 3: %d\n", ft_strncmp(s1, s2, 6));
// 	printf("Teste 4: %d\n", ft_strncmp(s1, s2, 0));

// 	return (0);
// }
