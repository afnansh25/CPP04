/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/07 19:14:48 by marvin            #+#    #+#             */
/*   Updated: 2026/02/07 19:14:48 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef DOG_HPP
#define DOG_HPP

#include "Animal.hpp"
#include "Brain.hpp"

class Dog : public Animal
{
   private:
      Brain *brain;

   public:
      Dog();
      Dog(const Dog &other);
      Dog &operator=(const Dog &other);
      virtual ~Dog();

      virtual void makeSound() const;
      void setIdea(int idx, const std::string &s);
      std::string getIdea(int idx) const;
};

#endif
