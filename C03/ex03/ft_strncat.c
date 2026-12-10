/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gsulva-s <gsulva-s@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 21:43:59 by gsulva-s          #+#    #+#             */
/*   Updated: 2026/12/07 22:04:34 by gsulva-s         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

char	*ft_strncat(char *dest, char *src, unsigned int nb)
{
	unsigned int	len;
	unsigned int	i;

	len = 0;
	i = 0;
	while (dest[i] != '\0')
	{
		len++;
		i++;
	}
	i = 0;
	while (i < nb && src[i] != '\0')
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
// 	unsigned int nb = 5;

// 	printf("Antes: %s\n", dest);
// 	ft_strcat(dest, src, nb);
// 	printf("Depois: %s\n", dest);

// 	return (0);
// }
