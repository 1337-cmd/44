/* ************************************************************************** */
/*                                                                            */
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

#include "ft_point.h"

void abs_point(t_point *p)
{
	p->x = ABC(p->x);
	p->y = ABC(p->y);
}

int main()
{
	t_point p = {-5, 9};
	abs_point(&p);

	printf("P = %d\nX = %d\n", p.x, p.y);
	return 0;
}
