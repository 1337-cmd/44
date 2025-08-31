#ifndef FT_RECTANGLE_H
#define FT_RECTANGLE_H

typedef struct t_rect {
	int width;
	int height;
} t_rectangle;


void set_rectangle(t_rectangle *rect, int w, int h);

int area(t_rectangle *rect);

#endif

