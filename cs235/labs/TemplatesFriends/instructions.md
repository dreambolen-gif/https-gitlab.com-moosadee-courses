
# Table of Contents

1.  [**Practice 1: Friends**](#orgaaab356)
2.  [**Practice 2: Templates**](#org556dcb3)
    1.  [A. float TotalValue( vector<T>& arr )](#orgd62adc7)
    2.  [B. void Display( const vector<T>& arr )](#org28b06a3)
    3.  [Updates to `main()`](#orgbc60e1e)


<a id="orgaaab356"></a>

# **Practice 1: Friends**

Below the `class Pet` declaration and before the `int main` function,
declare a function `void Display` that takes in a `const Pet& pet`
parameter, and has a void return type.
Within the function, use a `cout` statement to display the pet's
name, animal, personality, and age.

But - it won't build! - So within the class declaration (anywhere),
put `friend void Display( const Pet& pet );`
and afterwards the function will have no problem accessing
private member variables.

---


<a id="org556dcb3"></a>

# **Practice 2: Templates**

Within the Products.h file there are three structs declared:
`FoodProduct`, `SongProduct`, and `BookProduct`. They have some variables in
common, but other variables that are not shared:

<table border="2" cellspacing="0" cellpadding="6" rules="groups" frame="hsides">


<colgroup>
<col  class="org-left" />

<col  class="org-left" />

<col  class="org-left" />

<col  class="org-left" />

<col  class="org-left" />

<col  class="org-left" />

<col  class="org-left" />

<col  class="org-left" />
</colgroup>
<thead>
<tr>
<th scope="col" class="org-left">&#xa0;</th>
<th scope="col" class="org-left">name</th>
<th scope="col" class="org-left">price</th>
<th scope="col" class="org-left">quantity</th>
<th scope="col" class="org-left">calories</th>
<th scope="col" class="org-left">minutes</th>
<th scope="col" class="org-left">author</th>
<th scope="col" class="org-left">year</th>
</tr>
</thead>
<tbody>
<tr>
<td class="org-left">FoodProduct</td>
<td class="org-left">y</td>
<td class="org-left">y</td>
<td class="org-left">y</td>
<td class="org-left">y</td>
<td class="org-left">&#xa0;</td>
<td class="org-left">&#xa0;</td>
<td class="org-left">&#xa0;</td>
</tr>

<tr>
<td class="org-left">SongProduct</td>
<td class="org-left">y</td>
<td class="org-left">y</td>
<td class="org-left">y</td>
<td class="org-left">&#xa0;</td>
<td class="org-left">y</td>
<td class="org-left">&#xa0;</td>
<td class="org-left">&#xa0;</td>
</tr>

<tr>
<td class="org-left">BookProduct</td>
<td class="org-left">y</td>
<td class="org-left">y</td>
<td class="org-left">y</td>
<td class="org-left">&#xa0;</td>
<td class="org-left">&#xa0;</td>
<td class="org-left">y</td>
<td class="org-left">y</td>
</tr>
</tbody>
</table>

Each struct also contains **Constructors**, a `Setup` function, and a
`Display` function.

Within **Functions.h** you'll implement two templated functions:


<a id="orgd62adc7"></a>

## A. float TotalValue( vector<T>& arr )

This function will iterate through all of the elements of `arr` and add
the worth of each item (`price`) multiplied by the amount of that item
in stock (`quantity`). At the end of the function return the sum.


<a id="org28b06a3"></a>

## B. void Display( const vector<T>& arr )

Within this function, use a loop to iterate over all of the elements
of `arr` and call each item's `Display()` function.


<a id="orgbc60e1e"></a>

## Updates to `main()`

Within main, do the following:

1.  Create vectors and initialize data:
    
    -   Create a vector of FoodProduct, a vector of SongProduct,
    
    and a vector of BookProduct.
    
    -   Initialize each one with at least 2 products each.
2.  Call the `TotalValue` function on each of your 3 vectors, displaying
    the result for each one.
3.  After the table header given later in `main()`, call the `Display` function
    on each of the three vectors.

