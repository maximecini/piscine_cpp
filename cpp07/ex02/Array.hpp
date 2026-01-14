#ifndef ARRAY_HPP
# define ARRAY_HPP

# include <cstddef>
# include <stdexcept>

template <typename T> class Array
{
  public:
	Array() : _data(NULL), _size(0)
	{
	}

	explicit Array(unsigned int n) : _data(NULL), _size(n)
	{
		if (_size == 0)
			return ;
		_data = new T[_size]();
	}

	Array(const Array &other) : _data(NULL), _size(0)
	{
		*this = other;
	}

	~Array()
	{
		delete[] _data;
	}

	Array &operator=(const Array &other)
	{
		if (this == &other)
			return (*this);
		delete[] _data;
		_size = other._size;
		if (_size == 0)
		{
			_data = NULL;
			return (*this);
		}
		_data = new T[_size];
		for (std::size_t i = 0; i < _size; ++i)
			_data[i] = other._data[i];
		return (*this);
	}

	T &operator[](std::size_t index)
	{
		if (index >= _size)
			throw std::out_of_range("Array index out of range");
		return (_data[index]);
	}

	const T &operator[](std::size_t index) const
	{
		if (index >= _size)
			throw std::out_of_range("Array index out of range");
		return (_data[index]);
	}

	std::size_t size() const
	{
		return (_size);
	}

  private:
	T *_data;
	std::size_t _size;
};

#endif
