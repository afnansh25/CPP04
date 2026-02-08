/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   WrongAnimal.hpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/07 19:17:08 by marvin            #+#    #+#             */
/*   Updated: 2026/02/07 19:17:08 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef WRONGANIMAL_HPP
#define WRONGANIMAL_HPP

#include <string>

class WrongAnimal
{
   protected:
      std::string type;

   public:
      WrongAnimal();
      WrongAnimal(const WrongAnimal &other);
      WrongAnimal &operator=(const WrongAnimal &other);
      ~WrongAnimal();

      std::string getType() const;
      void makeSound() const;
};

#endif
