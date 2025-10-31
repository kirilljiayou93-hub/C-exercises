/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   3.5constants.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kpanfero <kpanfero@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/30 12:43:30 by kpanfero          #+#    #+#             */
/*   Updated: 2025/10/30 12:45:21 by kpanfero         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

#define LOWER 0
#define UPPER 300
#define STEP 20

int	main(void)
{
	int	fahr;

	for (fahr = UPPER; fahr >= LOWER; fahr = fahr - STEP)
		printf("Fahrenheit:%3d\tCelsius:%6.1f\n", fahr, (5.0 / 9.0) * (fahr
				- 32.0));
	return (0);
}
