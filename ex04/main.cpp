/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tchartre <tchartre@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/12 01:10:46 by tchartre          #+#    #+#             */
/*   Updated: 2024/12/17 01:48:00 by tchartre         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include <iostream>
#include <fstream>
#include <string>

std::string	NewLine(char** argv, std::string line);

int main(int argc, char **argv){
	if (argc != 4)
	{
		std::cerr << "Please use 3 argments" << std::endl;
		return 1;
	}
	if (argv[2][0] == '\0' || argv[1][0] == '\0')
	{
		std::cerr << "the first and the second argument cannot be empty" << std::endl;
		return 1;
	}
	std::ifstream	file;
	std::string		arg(argv[1]);
	std::string		line;
	std::string		linetemp;
	
	file.open(argv[1]);
	if (!file.is_open())
	{
		std::cerr << "failed to open " << argv[1] << std::endl;
		return 1;
	}
	arg += ".replace";
	std::ofstream	cpy(arg.c_str());
	if (!cpy.is_open())
	{
		std::cerr << "failed to open " << argv[1] << ".replace" << std::endl;
		file.close();
		return 1;
	}
	if (!std::getline(file, line))
	{	
		file.close();
		cpy.close();
		return 0;
	}
	while (std::getline(file, linetemp))
	{
		line += "\n";
		line +=linetemp;
	}
	if (line.find(argv[2]) == std::string::npos)
	{
		cpy << line << std::endl;
		file.close();
		cpy.close();
		return 0;
	}
	line = NewLine(argv, line);
	cpy << line << std::endl;
	file.close();
	cpy.close();
	return 0;
}

std::string	NewLine(char** argv, std::string line)
{
	std::string		ar2(argv[2]);
	std::string		ar3(argv[3]);
	std::string		line2;
	int				pos;

	
	pos = line.find(ar2);
	for (int i = 0; i < (int)pos; i++)
		line2 += line[i];
	while (1)
	{
		for (int i = 0; i < (int)ar3.size(); i++)
			line2 += ar3[i];
		if (line.find(ar2, pos + 1) == std::string::npos)
			break;
		for (int i = pos + ar2.size(); i < (int)line.find(ar2, pos + 1); i++)
			line2 += line[i];
		pos = line.find(ar2, pos + 1);
	}
	for (int i = pos + ar2.size(); i < (int)line.size(); i++)
			line2 += line[i];
	return (line2);
}
