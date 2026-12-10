/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gsulva-s <gsulva-s@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 17:58:52 by gsulva-s          #+#    #+#             */
/*   Updated: 2026/12/08 19:03:04 by gsulva-s         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

unsigned int	ft_strlcpy(char *dest, char *src, unsigned int size)
{
	unsigned int	i;

	i = 0;
	if (size > 0)
	{
		while (src[i] != '\0' && i < (size - 1))
		{
			dest[i] = src[i];
			i++;
		}
		dest[i] = '\0';
	}
	while (src[i] != '\0')
	{
		i++;
	}
	return (i);
}
// #include <stdio.h>

// int main(void)
// {
// 	char src[] = "Hello World!";
// 	char dest[20];
// 	unsigned int result;

// 	result = ft_strlcpy(dest, src, 6);

// 	printf("String original: %s\n", src);
// 	printf("String copiada: %s\n", dest);
// 	printf("Tamanho da string original: %u\n", result);

//     return (0);
// }
