#ifndef FT_POINT_H
#define FT_POINT_H

typedef struct s_point
{
	int x;
	int y;
} t_point;

#define ABC(x) ((x) < 0 ? -(x) : (x))

void abs_point(t_point *p);

#endif
