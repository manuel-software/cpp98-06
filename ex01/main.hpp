#ifndef __MAIN_H__
# define __MAIN_H__

# include <iostream>
# include <stdint.h>

# define LOG(x) std::cout << x << std::endl
# define ERROR(x) std::cerr << x << std::endl

struct Data
{
	char 	c;
    int 	i;
    float 	f;
    double 	d;
};

#endif
