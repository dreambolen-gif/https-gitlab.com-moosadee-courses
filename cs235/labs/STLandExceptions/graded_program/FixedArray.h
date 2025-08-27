#ifndef _FIXED_ARRAY_HPP
#define _FIXED_ARRAY_HPP

#include <iostream>
#include <stdexcept>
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
    return 0; // TODO: REMOVE THIS LINE!
    return m_itemCount;                                             // SOLUTION
}

template <typename T>
bool FixedArray<T>::IsFull() const
{
    return false; // TODO: REMOVE THIS LINE!
    return ( m_itemCount == ARRAY_SIZE );                           // SOLUTION
}

template <typename T>
bool FixedArray<T>::IsEmpty() const
{
    return false; // TODO: REMOVE THIS LINE!
    return ( m_itemCount == 0 );                                    // SOLUTION
}

template <typename T>
void FixedArray<T>::PushBack( T newItem )
{
    // ERROR CHECK
    if ( IsFull() )
    {
        // TODO: Throw a `length_error` exception
        throw length_error( "ERROR: Cannot add any more items!" );  // SOLUTION
    }
    // COPY/PASTE IMPLEMENTATION FROM WEEK 2 graded_program...
    m_array[ m_itemCount ] = newItem;                               // SOLUTION
    m_itemCount++;                                                  // SOLUTION
}

template <typename T>
void FixedArray<T>::PopBack()
{
    // ERROR CHECK
    if ( IsEmpty() )
    {
        // TODO: Throw a `runtime_error` exception
        throw runtime_error( "ERROR: Remove from empty array!" );   // SOLUTION
    }
    // COPY/PASTE IMPLEMENTATION FROM WEEK 2 graded_program...
    m_itemCount--;                                                  // SOLUTION
}

template <typename T>
T& FixedArray<T>::GetBack()
{
    // ERROR CHECK
    if ( IsEmpty() )
    {
        // TODO: Throw a `runtime_error` exception
        throw runtime_error( "ERROR: Get from empty array!" );      // SOLUTION
    }
    // COPY/PASTE IMPLEMENTATION FROM WEEK 2 graded_program...
    return m_array[m_itemCount - 1];                                // SOLUTION
}

template <typename T>
T& FixedArray<T>::GetFront()
{
    // ERROR CHECK
    if ( IsEmpty() )
    {
        // TODO: Throw a `runtime_error` exception
        throw runtime_error( "ERROR: Get empty array!" );           // SOLUTION
    }
    return m_array[0];
}

template <typename T>
T& FixedArray<T>::GetAt( size_t index )
{
    // ERROR CHECKS
    if ( IsEmpty() )
    {
        // TODO: Throw a `runtime_error` exception
        throw runtime_error( "ERROR: Get from empty array!" );      // SOLUTION
    }
    else if ( index < 0|| index >= m_itemCount )
    {
        // TODO: Throw a `out_of_range` exception
        throw out_of_range( "ERROR: index is out of bounds!" );     // SOLUTION
    }
    // COPY/PASTE IMPLEMENTATION FROM WEEK 2 graded_program...
    return m_array[index];                                          // SOLUTION
}

template <typename T>
size_t FixedArray<T>::Search( T item ) const
{
    // COPY/PASTE IMPLEMENTATION FROM WEEK 2 graded_program...
    for ( size_t i = 0; i < m_itemCount; i++ )                      // SOLUTION
    {                                                               // SOLUTION
        if ( m_array[i] == item )                                   // SOLUTION
        {                                                           // SOLUTION
            return i;                                               // SOLUTION
        }                                                           // SOLUTION
    }                                                               // SOLUTION
    throw runtime_error( "Could not find item!" );                  // SOLUTION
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
