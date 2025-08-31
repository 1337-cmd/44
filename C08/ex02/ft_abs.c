
/*                                                        :::      ::::::::   */
/*   C00-EX00.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: goo <goo@student.42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/10 09:24:46 by goo               #+#    #+#             */
/*   Updated: 2025/03/10 09:27:10 by goo              ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdio.h>

#include "ft_abs.h"
int main(int argc, char *argv[])
{
	int a = 5, b = 10;
	printf("%d\n", ABC(a + b));
	printf("%d\n", ABC(-1337));
	printf("%d\n", ABC(0));
	return 0;
}
