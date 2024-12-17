/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Harl.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tchartre <tchartre@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/13 03:46:16 by tchartre          #+#    #+#             */
/*   Updated: 2024/12/17 03:38:06 by tchartre         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <string>

#ifndef HARL_HPP
# define HARL_HPP

class Harl {
	public:
		Harl();
		~Harl();
		void	complain(std::string level);
	private :
		void _debug(void);
		void _error(void);
		void _warning(void);
		void _info(void);
		void (Harl::*_complains[4])(void);
};

#endif
