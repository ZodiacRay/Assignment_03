#pragma once
#include <iostream>
#include <algorithm>
#include "Item.h"

using namespace std;

// 템플릿 클래스의 함수는 헤더에서 구현해야함. 
template <typename T>
class Inventory
{
public:
	// 생성자 
	Inventory(int capacity)
	{
		// capacity, size 초기화 
		capacity_ = max(1, capacity); // 최소 capacity는 1 보장
		size_ = 0;

		// 동적 배열  
		pItems_ = new T[capacity_];
	}

	// 복사 생성자 
	Inventory(const Inventory<T>& other)
	{
		// capacity, size 복사 
		capacity_ = other.capacity_;
		size_ = other.size_;

		// 동적 배열 선언 
		pItems_ = new T[capacity_];

		// 배열에아이템 복사 
		for (int i = 0; i < size_; ++i) {
			pItems_[i] = other.pItems_[i];
		}
		cout << "인벤토리 복사 완료" << endl;
	}

	// 소멸자 
	~Inventory()
	{
		delete[] pItems_;
	}

public:
	// 아이템 추가 
	void AddItem(const T& item)
	{
		// 용량 초과 
		if (size_ >= capacity_)
		{
			cout << "인벤토리가 꽉찼습니다.\n";

			// 도전과제 : capacity 증가
			Resize(capacity_ * 2);
		}

		// 배열에 아이템 추가 
		pItems_[size_] = item;

		// 사이즈 증가 
		size_++;
	}

	// 아이템 제거 
	void RemoveLastItem()
	{
		// 인벤토리에 아무것도 없으면 
		if (size_ <= 0)
		{
			cout << "인벤토리가 비어있습니다.\n";

			return;
		}

		size_--;
	}

	// 모든 아이템 출력 
	void PrintAllItems() const
	{
		for (int i = 0; i < size_; i++)
		{
			pItems_[i].PrintInfo();
		}
	}


	// 인벤 복사?  
	void Assign(const Inventory<T>& other)
	{
		if (this == &other) return;

		// this의 capacity가 작을 경우 
		if (capacity_ < other.capacity_)
		{
			delete[] pItems_;

			capacity_ = other.capacity_;
			pItems_ = new T[capacity_];
		}

		size_ = other.size_;

		// 아이템 복사 
		for (int i = 0; i < size_; i++)
		{
			pItems_[i] = other.pItems_[i];
		}
	}

	// Capacity 변경 
	void Resize(int newCapacity)
	{

		if (newCapacity == capacity_)
		{
			// capacity가 같으면 암것도 안해도 됨.
			return;
		}

		T* pNewItems = new T[newCapacity];

		int copyCount = (size_, newCapacity);

		// 배열 내 원소 복사 
		for (int i = 0; i < size_; i++)
		{
			pNewItems[i] = pItems_[i];
		}

		delete[] pItems_;

		pItems_ = pNewItems;
		capacity_ = newCapacity;

	}


	// 가격 순 정렬
	void SortItem()
	{
		std::sort(pItems_, pItems_ + size_);
	}


public:
	// Getter 

	int GetSize() const { return size_; }
	int GetCapacity() const { return capacity_; }

private:

	T* pItems_;
	int size_;
	int capacity_;
};



