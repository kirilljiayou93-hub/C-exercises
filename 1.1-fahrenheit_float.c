/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   3-fahrenheit_float.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kpanfero <kpanfero@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/30 12:20:15 by kpanfero          #+#    #+#             */
/*   Updated: 2025/10/30 12:23:44 by kpanfero         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

int	main(void)
{
	float	fahr;
	float	celsius;
	int		lower;
	int		upper;
	int		step;

	lower = 0;
	upper = 300;
	step = 20;
	fahr = lower;

	while (fahr <= upper)
	{
		celsius = (5.0 / 9.0) * (fahr - 32.0);
		printf("Fahrenheit:%3.0f\tCelsius:%6.1f\n", fahr, celsius);
		fahr += step;
	}
	return (0);
}
