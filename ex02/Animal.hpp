/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Animal.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/07 19:14:20 by marvin            #+#    #+#             */
/*   Updated: 2026/02/07 19:14:20 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ANIMAL_HPP
#define ANIMAL_HPP

#include <string>
#include <iostream>

class Animal
{
   protected:
      std::string type;

   public:
      Animal();
      Animal(const Animal &other);
      Animal &operator=(const Animal &other);
      virtual ~Animal();

      std::string getType() const;
      virtual void makeSound() const = 0;
};

#endif
