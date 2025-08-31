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

#include "ft_rectangle.h"

void set_rectangle(t_rectangle *rect, int w, int h)
{
	rect->width = w;
	rect->height = h;

}

int area(t_rectangle *rect)
{
	return rect->width * rect->height;
}

int main()
{
	t_rectangle my_rect;
	set_rectangle(&my_rect, 5, 3);

	printf("Rectangle: width = %d, height = %d\n", my_rect.width, my_rect.height);
	printf("Area = %d\n", area(&my_rect));
	return 0;
}
