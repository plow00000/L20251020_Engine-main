#pragma once
#include <stdio.h>

template<typename T>
class TDynamicArray
{
public:
	TDynamicArray() {}

	virtual ~TDynamicArray() {
		if (Data)
		{
			delete[] Data;
		}
	}

	void PushBack(T Value)
	{
		if (CurrentIndex >= Capacity)
		{
			if (Capacity <= 0)
			{
				Capacity = 1;
			}
			else
			{
				Capacity *= 2;
			}
			T* Temp = new T[Capacity];
			if (Data)
			{
				memmove(Temp, Data, sizeof(T) * (CurrentIndex - 1));
				/*for (size_t i = 0; i < CurrentIndex - 1; ++i)
				{
					Temp[i] = Data[i];
				}
				*/
				delete[] Data;
			}
			Data = Temp;
			Temp = nullptr;
		}
		Data[CurrentIndex] = Value;
		++CurrentIndex;
	}

	size_t GetCapacity()
	{
		return Capacity;
	}

	size_t GetLength()
	{
		return CurrentIndex;
	}

	T& operator[](size_t _Index)
	{
		if (_Index < CurrentIndex)
		{
			return Data[_Index];
		}
	}

protected:
	T* Data = nullptr;

	size_t Capacity = 0;
	size_t CurrentIndex = 0;
};

