/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gsulva-s <gsulva-s@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 20:19:44 by gsulva-s          #+#    #+#             */
/*   Updated: 2026/12/09 19:29:56 by gsulva-s         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

unsigned int	ft_strlcat(char *dest, char *src, unsigned int size)
{
	unsigned int	i;
	unsigned int	j;
	unsigned int	k;

	i = 0;
	j = 0;
	while (dest[i] != '\0' && i < size)
		i++;
	while (src[j] != '\0')
		j++;
	k = 0;
	while ((i + k) < (size - 1) && dest[k] != '\0')
	{
		dest[i + k] = src[k];
		k++;
	}
	dest[i + k] = '\0';
	return (i + j);
}
// #include <stdio.h>

// int	main(void)
// {
// 	char	dest[20] = "Hello ";
// 	char	src[] = "World";

// 	printf("Retorno: %u\n", ft_strlcat(dest, src, 5));
// 	printf("Dest: %s\n", dest);
// 	return (0);
// }
