#include <iostream>
using namespace std;

template<typename T>
class Array 
{
    T* arr;
    int size;
public:
    Array()
    {
        arr = nullptr;
        size = 0;
    }
    Array(int size)
    {
        this->size = size;
        arr = new T[size] {};
    }
    Array(const initializer_list<T>& list)
    {
        this->size = list.size();
        arr = new T[size];
        int i = 0;
        for (const T& elem : list)
        {
            arr[i++] = elem;
        }

    }
    void Fill(const initializer_list<T>& list)
    {
        if (arr != nullptr)delete[]arr;
        this->size = list.size();
        arr = new T[size];
        int i = 0;
        for (const T& elem : list)
        {
            arr[i++] = elem;
        }
    }


    void Print()const
    {
        for (int i = 0; i < size; i++)
        {
            cout << arr[i] << " ";
        }
        cout << endl;
    }
    ~Array()
    {
        delete[]arr;
    }

    T GetMax()
    {
        T max = arr[0];
        for (int i = 0; i < size; i++)
        {
            if (arr[i] > max) {
                max = arr[i];
            }
        }
        return max;
    }

    T GetMin()
    {
        T min = arr[0];
        for (int i = 0; i < size; i++)
        {
            if (arr[i] < min) {
                min = arr[i];
            }
        }
        return min;
    }

    void Sortarr()
    {
        T temp;

        for (int i = 0; i < size; i++)//20
        {
            for (int j = size - 1; j > i; j--)//20
            {
                if (arr[j - 1] > arr[j])
                {
                    temp = arr[j - 1];
                    arr[j - 1] = arr[j];
                    arr[j] = temp;
                }
            }
        }
    }

    void ReplacementElemen(T value,int index);
};

int main()
{
   
    Array<int> arr2({ 12, 14, 18, 45, 69, 47, 32,11,11,111,111,444,444,444 });
  
    arr2.Print();

  
    cout << "Max = " << arr2.GetMax() << endl;
    cout << "Min = " << arr2.GetMin() << endl;


   
    cout << "Sort array: " ;
    arr2.Sortarr();
    arr2.Print();

    cout << "Replacement elemen : ";
    arr2.ReplacementElemen(7,0);
    arr2.Print();

    int static_arr[5] = { 1,2,3,4,5 };
    int* dynamic_arr = new int[5] {11, 12, 13, 14, 15};


    delete[]dynamic_arr;

}

template<typename T>
inline void Array<T>::ReplacementElemen(T value, int index)
{

    arr[index] = value;

}
