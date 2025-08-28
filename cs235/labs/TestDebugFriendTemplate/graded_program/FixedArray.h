#ifndef _FIXED_ARRAY_HPP
#define _FIXED_ARRAY_HPP

#include <iostream>
using namespace std;

template <typename T>
//! A data structure that wraps a fixed array
class FixedArray
{
public:
    FixedArray();

    void PushBack( T newItem );
    void PopBack();
    T& GetBack();
    T& GetFront();
    T& GetAt( size_t index );

    size_t Search( T item ) const;
    size_t Size() const;
    bool IsEmpty() const;
    bool IsFull() const;
    void Display() const;
    void Clear();

private:
    T m_array[10];
    const size_t ARRAY_SIZE;
    size_t m_itemCount;

    friend class FixedArrayTester;
};

template <typename T>
FixedArray<T>::FixedArray()
    : ARRAY_SIZE( 10 )
{
    // TODO: Implement
    m_itemCount = 0;                                                // SOLUTION
}

template <typename T>
void FixedArray<T>::Clear()
{
    m_itemCount = 0;                                                // SOLUTION
}

template <typename T>
size_t FixedArray<T>::Size() const
{
    //return 0; // TODO: REMOVE THIS LINE!
    return m_itemCount;                                             // SOLUTION
}

template <typename T>
bool FixedArray<T>::IsFull() const
{
    //return false; // TODO: REMOVE THIS LINE!
    return ( m_itemCount == ARRAY_SIZE );                           // SOLUTION
}

template <typename T>
bool FixedArray<T>::IsEmpty() const
{
    //return false; // TODO: REMOVE THIS LINE!
    return ( m_itemCount == 0 );                                    // SOLUTION
}

template <typename T>
void FixedArray<T>::PushBack( T newItem )
{
    //return; // REMOVE ME
    if ( IsFull() )                                                 // SOLUTION
    {                                                               // SOLUTION
        cerr << "ERROR: Cannot add any more items!" << endl;        // SOLUTION
        return;                                                     // SOLUTION
    }                                                               // SOLUTION
    m_array[ m_itemCount ] = newItem;                               // SOLUTION
    m_itemCount++;                                                  // SOLUTION
}

template <typename T>
void FixedArray<T>::PopBack()
{
    //return; // REMOVE ME
    if ( IsEmpty() )                                                // SOLUTION
    {                                                               // SOLUTION
        cerr << "ERROR: Cannot remove from empty array!" << endl;   // SOLUTION
        return;                                                     // SOLUTION
    }                                                               // SOLUTION
    m_itemCount--;
}

template <typename T>
T& FixedArray<T>::GetBack()
{
    //return m_array[0]; // REMOVE ME
    if ( IsEmpty() )                                                // SOLUTION
    {                                                               // SOLUTION
        cerr << "ERROR: Cannot retrieve from empty array!" << endl; // SOLUTION
        cerr << "Time to crash!!!" << endl;                         // SOLUTION
    }                                                               // SOLUTION
    return m_array[m_itemCount - 1];                                // SOLUTION
}

template <typename T>
T& FixedArray<T>::GetFront()
{
    //return m_array[0]; // REMOVE ME
    if ( IsEmpty() )                                                // SOLUTION
    {                                                               // SOLUTION
        cerr << "ERROR: Cannot retrieve from empty array!" << endl; // SOLUTION
        cerr << "Time to crash!!!" << endl;                         // SOLUTION
    }                                                               // SOLUTION
    return m_array[0];                                              // SOLUTION
}

template <typename T>
T& FixedArray<T>::GetAt( size_t index )
{
    //return m_array[0]; // REMOVE ME
    if ( IsEmpty() )                                                // SOLUTION
    {                                                               // SOLUTION
        cerr << "ERROR: Cannot retrieve from empty array!" << endl; // SOLUTION
        cerr << "Time to crash!!!" << endl;                         // SOLUTION
    }                                                               // SOLUTION
    else if ( index < 0 || index >= m_itemCount )                   // SOLUTION
    {                                                               // SOLUTION
        cerr << "ERROR: Index " << index                            // SOLUTION
             << " is out of bounds!" << endl;                       // SOLUTION
        cerr << "Time to crash!!!" << endl;                         // SOLUTION
    }                                                               // SOLUTION
    return m_array[index];                                          // SOLUTION
}

template <typename T>
size_t FixedArray<T>::Search( T item ) const
{

    for ( size_t i = 0; i < m_itemCount; i++ )                      // SOLUTION
    {                                                               // SOLUTION
        if ( m_array[i] == item )                                   // SOLUTION
        {                                                           // SOLUTION
            return i;                                               // SOLUTION
        }                                                           // SOLUTION
    }                                                               // SOLUTION
    cerr << "ERROR: Could not find item!" << endl;                  // SOLUTION
    cerr << "Time to crash!!!" << endl;                             // SOLUTION
}

template <typename T>
void FixedArray<T>::Display() const
{
    for ( size_t i = 0; i < m_itemCount; i++ )
    {
        cout << i << ". " << m_array[i] << endl;
    }
}

#endif
