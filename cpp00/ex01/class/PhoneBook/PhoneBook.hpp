#ifndef DEF_PHONEBOOK
# define DEF_PHONEBOOK

# include "../../include/fonction.hpp"
# include "../Contact/Contact.hpp"
#include <iomanip>
#include <cstdlib>


class PhoneBook
{
  private:
	enum
	{
		MAX_CONTACTS = 8
	};
	Contact	contact[MAX_CONTACTS];
	int		index;
	int		totalContacts;

  public:
	PhoneBook() : index(0), totalContacts(0)
	{
	}

	// Getters
	int getIndex() const
	{
		return (index);
	}
	Contact getContact(int i) const
	{
		return (contact[i]);
	}

	// Setters
	void setIndex(int newIndex)
	{
		index = newIndex;
	}

	void add(Contact user)
	{
		user.setId(index + 1);
		contact[index] = user;
		index = (index + 1) % MAX_CONTACTS;
		if (totalContacts < MAX_CONTACTS)
			totalContacts++;
	}


	std::string formatColumn(std::string str) const
	{
		if (str.length() > 10)
		{
			str = str.substr(0, 9);
			str += ".";
		}
		return (str);
	}

	void showAllUser() const
	{
		std::cout << "┌──────────┬──────────┬──────────┬──────────┐" << std::endl;
		std::cout << "│   INDEX  │FIRST NAME│ LAST NAME│ NICKNAME │" << std::endl;
		std::cout << "├──────────┼──────────┼──────────┼──────────┤" << std::endl;

		for (int i = 0; i < this->totalContacts; i++)
		{
			Contact currentContact = this->getContact(i);

			std::cout << "│" << std::setw(10) << (i + 1);
			std::cout << "│" << std::setw(10) << formatColumn(currentContact.getFirstName());
			std::cout << "│" << std::setw(10) << formatColumn(currentContact.getLastName());
			std::cout << "│" << std::setw(10) << formatColumn(currentContact.getNickname());
			std::cout << "│" << std::endl;
		}

		std::cout << "└──────────┴──────────┴──────────┴──────────┘" << std::endl;
	}

	bool getUserInput(std::string &input) const
	{
		std::cout << "Entrez l'index du contact à afficher : ";
		if (!std::getline(std::cin, input))
		{
			if (std::cin.eof())
			{
				std::cout << "\nFin de l'entrée (Ctrl+D). Retour au menu." << std::endl;
				std::cin.clear();
			}
			return false;
		}
		return true;
	}

	bool validateIndex(const std::string &input) const
	{
		if (input.empty())
		{
			std::cout << "Index invalide." << std::endl;
			return false;
		}

		for (size_t i = 0; i < input.length(); i++)
		{
			if (!std::isdigit(input[i]))
			{
				std::cout << "Index invalide. Veuillez entrer un nombre." << std::endl;
				return false;
			}
		}
		return true;
	}

	bool isIndexInRange(int idx) const
	{
		if (idx < 1 || idx > this->totalContacts)
		{
			std::cout << "Index hors limites. Veuillez entrer un index entre 1 et "
					  << this->totalContacts << "." << std::endl;
			return false;
		}
		return true;
	}

	void displayContactDetails(const Contact &contact, int idx) const
	{
		std::cout << std::endl;
		std::cout << "=== Contact " << idx << " ===" << std::endl;
		std::cout << "Prénom          : " << contact.getFirstName() << std::endl;
		std::cout << "Nom             : " << contact.getLastName() << std::endl;
		std::cout << "Surnom          : " << contact.getNickname() << std::endl;
		std::cout << "Téléphone       : " << contact.getPhoneNumber() << std::endl;
		std::cout << "Secret le plus sombre : " << contact.getDarkestSecret() << std::endl;
		std::cout << std::endl;
	}

	void search()
	{
		clear_terminal();
		showAllUser();

		if (this->totalContacts == 0)
		{
			std::cout << "Aucun contact dans le répertoire." << std::endl;
			return;
		}

		std::string input;
		if (!getUserInput(input))
			return;

		if (!validateIndex(input))
			return;

		int idx = atoi(input.c_str());

		if (!isIndexInRange(idx))
			return;

		Contact selectedContact = this->getContact(idx - 1);
		displayContactDetails(selectedContact, idx);
	}
};

#endif
