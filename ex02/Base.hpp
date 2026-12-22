#ifndef __BASE_H__
# define __BASE_H__

# include <iostream>

# define LOG(x) std::cout << x << std::endl
# define ERROR(x) std::cerr << x << std::endl

// ************************************************************************** //
//                               Base Class                             	  //
// ************************************************************************** //

class Base {

public:

	virtual ~Base( void );

};

#endif /* __BASE_H__ */
