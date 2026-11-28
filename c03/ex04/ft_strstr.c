/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ignmarti <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/11 10:40:17 by ignmarti          #+#    #+#             */
/*   Updated: 2025/11/11 10:40:20 by ignmarti         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

char	*ft_strstr(char *str, char *to_find)
{
	int	i;
	int	j;

	i = 0;
	j = 0;
	if (!to_find[i])
		return (str);
	while (str[i])
	{
		if (str[i + j] == to_find[j])
		{
			j++;
			if (to_find[j] == '\0')
				return (&str[i]);
		}
		else
		{
			j = 0;
			i++;
		}
	}
	return (0);
}
/*
int	main(void)
{
	char	targ1[] = "coconut";
	char	targ2[] = "coconut";

	printf("%s\n", strstr(targ1, "co"));
	printf("%s\n", ft_strstr(targ2, "co"));
	return (0);
}*/
