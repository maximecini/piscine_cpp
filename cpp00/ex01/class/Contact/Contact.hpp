/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Contact.hpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rcini-ha <rcini-ha@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/29 11:52:39 by rcini-ha          #+#    #+#             */
/*   Updated: 2025/10/23 15:58:58 by rcini-ha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef DEF_CONTACT
# define DEF_CONTACT

# include "../../include/fonction.hpp"

class Contact
{
  private:
	int id;
	std::string firstName;
	std::string lastName;
	std::string nickname;
	std::string darkestSecret;
	std::string phoneNumber;

  public:
	Contact() : id(0), firstName(""), lastName(""), nickname(""),
		darkestSecret(""), phoneNumber("")
	{
	}
	Contact(int id, const std::string &firstName, const std::string &lastName,
		const std::string &nickname, const std::string &darkestSecret,
		const std::string &phoneNumber) : id(id), firstName(firstName),
		lastName(lastName), nickname(nickname), darkestSecret(darkestSecret),
		phoneNumber(phoneNumber)
	{
	}

	// Getters
	int getId() const
	{
		return (id);
	}
	std::string getFirstName() const
	{
		return (firstName);
	}
	std::string getLastName() const
	{
		return (lastName);
	}
	std::string getNickname() const
	{
		return (nickname);
	}
	std::string getDarkestSecret() const
	{
		return (darkestSecret);
	}
	std::string getPhoneNumber() const
	{
		return (phoneNumber);
	}

	// Setters
	void setId(int newId)
	{
		id = newId;
	}
	void setFirstName(const std::string &newFirstName)
	{
		firstName = newFirstName;
	}
	void setLastName(const std::string &newLastName)
	{
		lastName = newLastName;
	}
	void setNickname(const std::string &newNickname)
	{
		nickname = newNickname;
	}
	void setDarkestSecret(const std::string &newDarkestSecret)
	{
		darkestSecret = newDarkestSecret;
	}
	void setPhoneNumber(const std::string &newPhoneNumber)
	{
		phoneNumber = newPhoneNumber;
	}

	Contact add_user(void)
	{
		Contact user;
		std::string str;

		if (!get_valid_input(str, "Ajouter un prénom :",is_valid_string))
			return (user);
		user.setFirstName(str);
		if (!get_valid_input(str, "Ajouter un nom :",is_valid_string))
			return (user);
		user.setLastName(str);
		if (!get_valid_input(str, "Ajouter un surnom :",is_valid_string))
			return (user);
		user.setNickname(str);
		if (!get_valid_input(str, "Ajouter un numero de telephone :",is_valid_string))
			return (user);
		user.setPhoneNumber(str);
		if (!get_valid_input(str, "Ajouter votre mot secret :",is_valid_string))
			return (user);
		user.setDarkestSecret(str);

		return (user);
	}
};

#endif
