/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ashima <ashima@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/12 16:54:40 by ashima            #+#    #+#             */
/*   Updated: 2025/11/12 16:54:42 by ashima           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strdup(const char *src)
{
	char	*word;
	char	*ptr;

	if (!src)
		return (NULL);
	word = (char *)malloc(ft_strlen(src) + 1);
	if (!word)
		return (NULL);
	ptr = word;
	while (*src)
	{
		*ptr = *src;
		src++;
		ptr++;
	}
	*ptr = '\0';
	return (word);
}
