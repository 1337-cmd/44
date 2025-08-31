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

#include "ft_point.h"
#include <stdio.h>

void set_point(t_point *point)
{
    point->x = 42;
    point->y = 21;
}

int main(void)
{
    t_point point;
    set_point(&point);

    printf("%d\n%d\n", point.x, point.y);
    return (0);
}
