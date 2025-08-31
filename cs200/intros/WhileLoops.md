
# Table of Contents

1.  [**Over and over and over&#x2026;**](#org61bae25)
2.  [**Relational operators**](#orge590e22)
3.  [**Infinite loops**](#org15e490b)
4.  [**Logical opposites**](#org470c834)
5.  [**Uses of while loops**](#orgf34f8b8)
    1.  [**Counting up**](#org4aa74ff)
    2.  [**Keep the program running**](#org1aa5d40)
    3.  [**Validating user input**](#orge16eaa2)
6.  [**Do&#x2026; while loops**](#org5654984)
7.  [**Special commands**](#org2d42adc)
    1.  [**continue**](#org290fe8d)
    2.  [**break**](#org21dcd8b)

**Overview:**

-   **Terms to know:** continue, break, while loop, do&#x2026;while loop
-   **New code:** How to write a while loop

---


<a id="org61bae25"></a>

# **Over and over and over&#x2026;**

A while statement is another type of loop that operates on a CONDITION, similar
to a for loop. For loops are better for counting, and while loops are better
for conditions.

A while loop takes this form:

    cout << "Before loop" << endl;
    
    while ( CONDITION )
    {
      // Execute this code
      cout << "Repeats!" << endl;
    }
    
    cout << "After loop" << endl;

Any code within a while loop gets executed while the CONDITION is TRUE. Once
the condition is no longer true, then the while loop ends and the program
continues.

Remember that we can build **conditional** statements with the greater-than,
less-than, greater-than-or-equal-to, less-than-or-equal-to, equal-to, and
not-equal-to operators.

**Warning!** Because a while loop will keep going until the condition is false,
it is possible to write a program where the condition *never becomes false*,
resulting in an **infinite loop**!

---


<a id="orge590e22"></a>

# **Relational operators**

The Relational Operators are operators where you compare two values or
variables. Their names are:

1.  is *a* equal to *b*?	*a == b*
2.  is *a* not equal to *b*?	*a != b*
3.  is *a* less than *b*? *a < b*
4.  is *a* less than or equal to *b*? *a <= b*
5.  is *a* greater than *b*?	*a > b*
6.  is *a* greater than or equal to *b*? *a >= b*

All of these are basically "yes/no" questions, and can be used to build
conditions for if statements and while loops.

---


<a id="org15e490b"></a>

# **Infinite loops**

An infinite loop error can occur if you're using a while loop and nothing inside
the loop makes the CONDITION evaluate to FALSE.

For example, if you run this code, it will keep printing out numbers forever:

    #include <iostream>
    using namespace std;
    
    int main()
    {
      int iterations = 0;
      bool running = true;
    
      while ( running )
      {
        iterations += 1;
        cout << iterations << endl;
      } // end of while loop
    
    
      // never gets to this point
      cout << "THE END" << endl;
      return 0;
    }

There needs to be enough logic inside your while loop to effect the CONDITION.
In the example above, we have a **running** variable, but nothing INSIDE the while
loop ever sets it to **False**. Because it's always true, the loop always
keeps running.

---


<a id="org470c834"></a>

# **Logical opposites**

If we're asking *(x > y)?*

If it's **true**, then yes, *x > y*. If it's **false**, however, then *x <= y* is
true (NOT *x < y*!). Make sure to keep these in mind&#x2026;

1.  The OPPOSITE of *x > y* is *x <= y*.
2.  The OPPOSITE of *x < y* is *x >= y*.
3.  The OPPOSITE of *x == y* is *x != y*.

---


<a id="orgf34f8b8"></a>

# **Uses of while loops**


<a id="org4aa74ff"></a>

## **Counting up**

The following while loop will start at 1, display the number to the screen,
and each loop around it will go up by 1 until it gets past 9.

    int num = 1;
    while ( num < 10 )
    {
      cout << num << "\t";
      num++; // add 1 to num
    }

**Program output:**

    1	2	3	4	5	6	7	8	9

<div class="LATEX" id="org7954b34">
<p>
\textcolor{white}{~\\}
</p>

</div>


<a id="org1aa5d40"></a>

## **Keep the program running**

In some cases, you'll have a main menu and want to return the user back to that
menu after each operation until they choose to quit. You could implement this
with a basic boolean variable:

    bool done = false;
    while ( !done )
    {
      cout << "Option: ";
      cin >> option;
      if ( option == "QUIT" )
      {
        done = true;
      }
    }
    cout << "Bye" << endl;

&#x2026;OR&#x2026;

    bool running = true;
    while ( running )
    {
      cout << "Option: ";
      cin >> option;
      if ( option == "QUIT" )
      {
        running = false;
      }
    }
    cout << "Bye" << endl;

<div class="LATEX" id="org9e3217b">
<p>
\textcolor{white}{~\\}
</p>

</div>


<a id="orge16eaa2"></a>

## **Validating user input**

Sometimes you want to make sure what the user entered is valid before continuing
on. If you just used an if statement, it would only check the user's input
*once*, allowing them to enter something invalid the second time. Use a while
loop to make sure that the program doesn't move on until it has valid data.

    cout << "Enter a number between 1 and 10: ";
    cin >> num;
    
    while ( num < 1 || num > 10 )	// out of bounds!
    {
      cout << "Invalid number! Try again: ";
      cin >> num;
    }
    
    cout << "Thank you" << endl;

**Program output:**

    Enter a number between 1 and 10: 100
    Invalid number! Try again: -400
    Invalid number! Try again: -5
    Invalid number! Try again: 5
    Thank you

---


<a id="org5654984"></a>

# **Do&#x2026; while loops**

A do&#x2026;while loop is just like a while loop, except the condition goes at the
end of the code block, and the code within the code block is **always executed
at least one time**.

    do
    {
      // Do this at least once
    } while ( CONDITION );

For example, you might want to always get user input, but if they enter
something invalid you'll repeat that step until they enter something valid.

    do
    {
      cout << "Enter a choice: ";
      cin >> choice;
    } while ( choice > 0 );

<div class="LATEX" id="org8b50123">
<p>
\vspace{2cm}
</p>

</div>

---


<a id="org2d42adc"></a>

# **Special commands**


<a id="org290fe8d"></a>

## **continue**

Sometimes you might want to stop the current **iteration** of the loop, but you
don't want to leave the entire loop. In this case, you can use `continue;` to
skip the rest of the current iteration and move on to the next.

    int counter = 10;
    while ( counter > 0 )
    {
      counter--;
      if ( counter % 2 == 0 ) // is an even number?
      {
        continue; // skip the rest
      }
      cout << counter << " odd number" << endl;
    }

**Program output:**

    9 odd number
    7 odd number
    5 odd number
    3 odd number
    1 odd number

<div class="LATEX" id="org6c2455b">
<p>
\textcolor{white}{~\\}
</p>

</div>


<a id="org21dcd8b"></a>

## **break**

In other cases, maybe you want to leave a loop before its condition has become
false. You can use a `break;` statement to force a loop to quit.

    while ( true ) // Infinite loop :o
    {
      cout << "Enter QUIT to quit: ";
      cin >> userInput;
      if ( userInput == "QUIT" )
      {
        break; // stop looping
      }
    }

(Note: This example is considered bad design!)

