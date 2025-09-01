
# Table of Contents

1.  [**Friend function**](#orgb62adce)
2.  [Friend function](#orga9107ee)
3.  [**Friend class**](#org958aaef)
4.  [**Application of friends**](#orgc30de27)

Remember that when member variables and functions of a class are set
to **public** they can be accessed by anything and when they are set to **private**
these members can *only* be accessed from within the class itself.

We can make an exception to this rule by declaring some external function or
other class as a **friend** of the class we're creating. A friend function or
class has access to any private or protected members of the class.


<a id="orgb62adce"></a>

# **Friend function**

Remember that when member variables and functions of a class are set
to **public** they can be accessed by anything and when they are set to
**private** these members can *only* be accessed from within the class
itself.

We can make an exception to this rule by declaring some external
function or other class as a **friend** of the class we're creating.
A friend function or class has access to any private or protected
members of the class.

---


<a id="orga9107ee"></a>

# Friend function

The friend function will be declared within the class' declaration:

    class MyClass
    {
      public:
      void Hi();
    
      private:
      int name;
    
      friend void PrintMyClass( const MyClass& item );
    };

<div class="LATEX" id="org5bb05d2">
<p>
\vspace{0.5cm}
</p>

</div>

And then it can be defined in a source (.cpp) file elseware:

    void PrintMyClass( const MyClass& item )
    {
      // name is private, but this function can access it.
      cout << item.name << endl;
    }


<a id="org958aaef"></a>

# **Friend class**

A friend class is the same sort of thing except that any member function of our
friend class has access to any private members of the other class.

    class ClassWithAFriend
    {
      private:
      int name;
    
      friend class FriendlyClass;
    };

<div class="LATEX" id="org5511f49">
<p>
\vspace{0.5cm}
</p>

</div>

That other class would be declared elseware, and any functions it has can access
our `ClassWithAFriend`'s members.

    class FriendlyClass
    {
    public:
        void Display( const ClassWithAFriend& myFriend )
        {
            cout << myFriend.name << endl;
        }
    };

<div class="LATEX" id="org82fd1a3">
<p>
\vspace{0.5cm}
</p>

</div>

**However - it doesn't go both ways.**

Keep in mind that if `classA` declares that `classB` is its friend, this means
that `classB` has access to `classA`'s members. However, this **does not** mean
that `classA` has access to `classB`'s members - we would have to explicitly
state "classA is a friend" within the classB class.


<a id="orgc30de27"></a>

# **Application of friends**

Usually the best design is to keep member variables private - no exceptions.
By exposing member data externally, that means the data can be accessed or
changed without error checks, and updates in the codebase will be more difficult.

I tend to ONLY use the `friend` feature for one of two things:

1.  A **tester** class that contains unit tests for a given class; the tester will
    have access to the private member variables to confirm that proper changes
    are made after a function call.
2.  A **manager** class that handles the class it is a friend of, so it can manage
    everything about that class. However, design-wise, a manager class can still
    be designed without "friend" status just fine using the class' Get and
    Set functions.

