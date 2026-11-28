/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcapitalize.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ignmarti <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/10 11:37:16 by ignmarti          #+#    #+#             */
/*   Updated: 2025/11/10 11:53:25 by ignmarti         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

char	*ft_strlowcase(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		if (str[i] >= 'A' && str[i] <= 'Z')
		{
			str[i] = str[i] + 32;
		}
		i++;
	}
	return (str);
}

char	*ft_strcapitalize(char *str)
{
	int	i;
	int	f;

	ft_strlowcase(str);
	i = 0;
	f = 0;
	while (str[i] != '\0')
	{
		if (str[i] >= 'a' && str[i] <= 'z' && f == 0)
		{
			str[i] = str[i] - 32;
			f = 1;
		}
		else if (!((str[i] >= 'a' && str[i] <= 'z')
				|| (str[i] >= '0' && str[i] <= '9')))
			f = 0;
		else
			f = 1;
		i++;
	}
	return (str);
}
/*
int	main(void)
{
	char	linea[] = " sa lut, co vas ? 42MoTs qudrA%nte-deux; cinquante+et+uk";
	char	linea2[] = "aaaaaaaaaaa";
	char	linea3[] = "BBBBBBBBB2 2A";
	char	linea4[] = "   *    ";

	
	ft_strcapitalize(linea);
	ft_strcapitalize(linea2);
	ft_strcapitalize(linea3);
	ft_strcapitalize(linea4);
	printf("%s  \n", linea);
	printf("%s \n", linea2);
	printf("%s \n", linea3);
	printf("%s \n", linea4);
	return (0);
}*/
