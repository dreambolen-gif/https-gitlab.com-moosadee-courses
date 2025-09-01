
# Table of Contents

1.  [**U02 Lab Practice 1 - Greetings**](#org12bf3e4)
2.  [**U02 Lab Practice 2 - Sum**](#org17fe481)
3.  [**U02 Lab Practice 3 - Order**](#org4d2a0d4)
4.  [**U02 Lab Practice 4 - Console input with >>**](#orgbd414a2)
5.  [**U02 Lab Practice 5 - Console input with getline**](#orgad64c18)

---


# **Reference** - Answer these questions to help you complete the lab!

-   How do you open the TERMINAL in VS CODE?
-   How do you build your SOURCE FILE using `g++`?
-   How do you RUN your executable file?
-   How do you RUN your executable file with ARGUMENTS?
-   What is the syntax for a VARIABLE DECLARATION?
-   How do you assign a VALUE to a VARIABLE?
-   How do you use `cout` to display text OUTPUT to the screen?
-   How do you use `cout` to display a variable's value?
-   How do you write a MATH EXPRESSION and store the result in a variable?
-   How do you use `cin` to get INPUT from the keyboard and store it
    in a variable?
-   How do you use `getline` to get a whole LINE of INPUT from the
    keyboard and store it in a string variable?

---

<div class="LATEX" id="org0f5a00e">
<p>
\newpage
</p>

</div>


<a id="org12bf3e4"></a>

# **U02 Lab Practice 1 - Greetings**

    $ ./Greet.exe
    
    -- GREETINGS PROGRAM --
    Welcome to CS 200, Semester: Summer 2025

Three variables have already been declared:

    string course_name;
    string season;
    int year;

1.  Assign values to each of the variables:
    
    <table border="2" cellspacing="0" cellpadding="6" rules="groups" frame="hsides">
    
    
    <colgroup>
    <col  class="org-left" />
    
    <col  class="org-left" />
    </colgroup>
    <thead>
    <tr>
    <th scope="col" class="org-left"><b>Variable name</b></th>
    <th scope="col" class="org-left"><b>Value</b></th>
    </tr>
    </thead>
    <tbody>
    <tr>
    <td class="org-left"><code>course_name</code></td>
    <td class="org-left">"CS 200"</td>
    </tr>
    
    <tr>
    <td class="org-left"><code>season</code></td>
    <td class="org-left">The current season</td>
    </tr>
    
    <tr>
    <td class="org-left"><code>year</code></td>
    <td class="org-left">The year</td>
    </tr>
    </tbody>
    </table>

2.  Next, use `cout` statements to display labels (e.g., "Welcome to ")
    followed by the variable.

3.  Do this for each variable.

<div class="LATEX" id="org3c4649d">
<p>
\newpage
</p>

</div>

---


<a id="org17fe481"></a>

# **U02 Lab Practice 2 - Sum**

    $ ./Sum.exe
    
    -- SUM PROGRAM --
    Not enough arguments! Expected: ./Sum.exe NUMBER1 NUMBER2
    
    
    $ ./Sum.exe 3 5
    
    -- SUM PROGRAM --
    3 + 5 = 8

Programs that take in arguments have a `main` function that looks
like this:

    int main( int argCount, char* args[] )

When a program has an argument, that means you run it
and then provide additional information on the same line.

**Running program without arguments:**

    $ ./Sum.exe

**Running program with arguments:**

    $ ./Sum.exe 3 5

The items given after the program name can be loaded into the
program. They start off as strings, but we can convert them to
integers with `stoi` or floats with `stof`.

    int myNumber = stoi( args[1] );

When launching this program the user needs to provide two numbers.
This program will then compute the sum of those two numbers and
display the result on the screen.

In the program, three variablse are already declared: `number1`,
`number2`, and `result`. The `number1` and `number2` variables are
storing the values passed in as arguments, as floats.

Use an assignment statement to calculate `number1 + number2` and
store the result in the `result` variable.

<div class="LATEX" id="orgd4ae74b">
<p>
\newpage
</p>

</div>

---


<a id="org4d2a0d4"></a>

# **U02 Lab Practice 3 - Order**

    $ ./Order.exe
    
    -- ORDER PROGRAM --
    Not enough arguments! Expected: ./Order.exe FOOD PRICE AMOUNT
    
    
    $ ./Order.exe burrito 2.99 3
    
    -- ORDER PROGRAM --
    Food: burrito
    Price, each: $2.99
    Amount ordered: 3
    Total price: $8.97

When launching this program the user needs to provide three
arguments: 1. the name of a food (one word only), 2. the price of
that food, and 3. the quantity of that food to be ordered.

Calculate the total cost of the purchase, which will be the `amount`
times the `price`. Store the result in the `total_cost` variable.

Afterwards, use `cout` statements to display each of the following items:

-   A label "Food:", followed by the variable `food`.
-   A label "Price, each: $", followed by the variable `price`.
-   A label "Amount ordered:", followed by the variable `amount`.

<div class="LATEX" id="org1d13694">
<p>
\textcolor{white}{~\\}
</p>

</div>

---


<a id="orgbd414a2"></a>

# **U02 Lab Practice 4 - Console input with >>**

    ./Recipe.exe
    
    -- RECIPE PROGRAM --
    How many batches of cookies do you want to make?
    (0.5 = half, 1 = normal, 2 = double):
    Choice: 0.5
    0.5 cups of butter
    0.25 cups of sugar
    1 cups of flour

-   This program has variables for the `batches` of cookies to make,
    as well as measurement amounts for different ingredients:
    `cups_of_butter`, `cups_of_sugar`, `cups_of_flour`.

-   After the "How many batches?" message, use the `cin` command to
    get input from the keyboard and store it in the `batches` variable.

-   Afterwards each ingredient will be displayed, adjusted by the
    batches amount.

<div class="LATEX" id="org2f54691">
<p>
\newpage
</p>

</div>

---


<a id="orgad64c18"></a>

# **U02 Lab Practice 5 - Console input with getline**

    ./Address.exe
    
    -- ADDRESS PROGRAM --
    Enter street address 1: 4525 Oak Street
    Enter street address 2: Room 123
    Enter city: Kansas City
    Enter state: MO
    Enter zipcode: 64111-1818
    --------------------------------------------------------------------------------
    4525 Oak Street
    Room 123
    Kansas City, MO 64111-1818

-   Street address variables have already been declared:
    `street1`, `street2`, `city`, `state`, `zipcode`.

-   After each prompt (e.g., "Enter street address 1:"), use the
    `getline` function to get the user's input and store it in the
    corresponding variable.

-   At the end of the program the address is written out.

