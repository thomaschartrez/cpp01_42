/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tchartre <tchartre@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/29 01:55:42 by tchartre          #+#    #+#             */
/*   Updated: 2024/11/29 02:46:41 by tchartre         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <string>

int main(){
	std::string		str =  "HI THIS IS BRAIN";
	std::string*	stringPTR = &str;
	std::string&	stringREF = str;
	
	std::cout << "adresse :\nstr :" << &str << std::endl;
	std::cout << "pointer :" << stringPTR << std::endl;
	std::cout << "reference :" << &stringREF<< std::endl;

	std::cout << "value :\nstr :" << str << std::endl;
	std::cout << "pointer :"<< *stringPTR << std::endl;
	std::cout << "reference :"<< stringREF<< std::endl;
}
