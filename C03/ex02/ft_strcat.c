/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcat.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gsulva-s <gsulva-s@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 20:56:25 by gsulva-s          #+#    #+#             */
/*   Updated: 2026/12/07 21:40:44 by gsulva-s         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

char	*ft_strcat(char *dest, char *src)
{
	int	len;
	int	i;

	len = 0;
	i = 0;
	while (dest[i] != '\0')
	{
		len++;
		i++;
	}
	i = 0;
	while (src[i] != '\0')
	{
		dest[len + i] = src[i];
		i++;
	}
	dest[len + i] = '\0';
	return (dest);
}
// #include <stdio.h>

// int	main(void)
// {
// 	char	dest[50] = "Ola ";
// 	char	src[] = "Mundo";

// 	printf("Antes: %s\n", dest);
// 	ft_strcat(dest, src);
// 	printf("Depois: %s\n", dest);

// 	return (0);
// }
