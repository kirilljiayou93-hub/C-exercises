/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   1.3fahrenheit_for.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kpanfero <kpanfero@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/30 12:37:46 by kpanfero          #+#    #+#             */
/*   Updated: 2025/10/30 12:50:01 by kpanfero         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

int	main(void)
{
	int	fahr;

	for (fahr = 0; fahr <= 300; fahr = fahr + 20)
		printf("Fahrenheit:%3d\tCelsius:%6.1f\n", fahr, (5.0 / 9.0) * (fahr
				- 32.0));
	return (0);
}
