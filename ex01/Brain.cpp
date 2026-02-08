/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Brain.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/08 12:22:49 by marvin            #+#    #+#             */
/*   Updated: 2026/02/08 12:22:49 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Brain.hpp"
#include <iostream>

Brain::Brain()
{
    int i;

    std::cout << "Brain default constructor called" << std::endl;
    i = 0;
    while (i < 100)
    {
        this->ideas[i] = "";
        i++;
    }
}

Brain::Brain(const Brain &other)
{
    int i;

    std::cout << "Brain copy constructor called" << std::endl;
    i = 0;
    while (i < 100)
    {
        this->ideas[i] = other.ideas[i];
        i++;
    }
}

Brain &Brain::operator=(const Brain &other)
{
    int i;

    std::cout << "Brain copy assignment operator called" << std::endl;
    if (this == &other)
        return *this;
    i = 0;
    while (i < 100)
    {
        this->ideas[i] = other.ideas[i];
        i++;
    }
    return *this;
}

Brain::~Brain()
{
    std::cout << "Brain destructor called" << std::endl;
}

void Brain::setIdea(int idx, const std::string &s)
{
    if (idx < 0 || idx >= 100)
        return;
    this->ideas[idx] = s;
}

std::string Brain::getIdea(int idx) const
{
    if (idx < 0 || idx >= 100)
        return "";
    return this->ideas[idx];
}
