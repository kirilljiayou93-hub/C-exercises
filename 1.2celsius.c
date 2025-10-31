/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   3.2celsius.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kpanfero <kpanfero@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/30 12:20:15 by kpanfero          #+#    #+#             */
/*   Updated: 2025/10/30 12:36:18 by kpanfero         ###   ########.fr       */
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
	celsius = lower;
	printf("Celsius to Fahrenhet\n\n");
	while (celsius <= upper)
	{
		fahr = (9.0 / 5.0) * celsius + 32.0;
		printf("Celsius:%6.1f\tFahrenheit:%6.1f\n", celsius, fahr);
		celsius += step;
	}
	return (0);
}
