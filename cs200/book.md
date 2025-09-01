
# Table of Contents

1.  [Fall 2025](#org47799f4)
    1.  [Navigating the course and this book](#org8d82fae)
    2.  [Syllabus](#orgf630ae5)
    3.  [JCCC resources for students](#org84715a3)
2.  [Weekly directory](#org4c70501)
    1.  [Week 01 (AUG 26) Unit 01: Welcome, high-level overview](#orgd8e323c)
    2.  [Week 02 (SEP 02) Unit 02: Tools setup, programs, variables, and input/output](#orgee0b8a0)
    3.  [Week 03 (SEP 08) Unit 03: Control flow - Branching and looping](#orge3dff04)
    4.  [Week 04 (SEP 16) Unit 04: Structs](#orgba4560c)
    5.  [Week 05 (SEP 23) Unit 05: Strings and File I/O](#org918704e)
    6.  [Week 06 (SEP 30) Break week!](#org24e6db6)
    7.  [Week 07 (OCT 7) Unit 06: Arrays and vectors](#org9680d15)
    8.  [Week 08 (OCT 14) Unit 07: Pointers and dynamic arrays](#org8ab43e1)
    9.  [Week 09 (OCT 21) Unit 08: Functions](#org7cda17d)
    10. [Week 10 (OCT 21) Unit 09: Classes](#org14f5025)
    11. [Week 11 (OCT 28) Unit 10: Inheritance and composition](#org8b4a5a8)
    12. [Week 12 (NOV 04) Unit 11: Search and sort algorithms](#orge693bbc)
    13. [Week 13 (NOV 11) Unit 12: Recursion basics](#org2972350)
3.  [Assignment documentation](#orgb22deb9)
    1.  [Concept introductions](#org97a99fb)
        1.  [U01 Intro 1: Welcome to CS 200!](#orgee5c9bd)
        2.  [U02 Intro 1: main() - Structure of a C++ program](#orgbd48e46)
        3.  [U02 Intro 2: Variables and data types](#org0284524)
        4.  [U02 Intro 3: `cout` - Displaying text out to the screen](#org6de1759)
        5.  [U02 Intro 4: `cin` - Getting text input from the keyboard](#org66fb579)
        6.  [U02 Intro 5: Program arguments](#orgf5c0bd6)
        7.  [U03 Intro 1: Boolean logic](#orgfa78004)
        8.  [U03 Intro 2: If/else if/else statements](#org5097ece)
        9.  [U03 Intro 3: Switch statements](#org5ce83d9)
        10. [U03 Intro 4: While loops](#orga3ea2cf)
        11. [U03 Intro 5: For loops](#org1a5a80a)
        12. [U04 Intro 1: Structs](#orgdfd0f2a)
        13. [U05 Intro 1: String library](#orgcc58961)
        14. [U05 Intro 2: File I/O](#orgd645628)
        15. [U06 Intro 1: Traditional arrays and storing lists of data](#orgc76cdb2)
        16. [U06 Intro 2: STL Arrays and STL Vectors](#org3635d51)
        17. [U07 Intro 1: Pointers and memory](#org1bd6e77)
        18. [U07 Intro 2: Dynamic arrays](#org5e205a7)
        19. [U08 Intro 1: Function](#org456259d)
        20. [U09 Intro 1: Object Oriented Programming](#org470d18e)
        21. [U09 Intro 2: Class basics](#org765c339)
        22. [U10 Intro 1: Composition and Inheritance with classes](#org8f5145b)
        23. [U11 Intro 1: Searching algorithms](#org5ccb9d8)
        24. [U11 Intro 2: Sorting algorithms](#org6eb04a7)
        25. [U12 Intro 1: Recursion basics](#orgd05d14a)
    2.  [Lab instructions](#org29a2eab)
        1.  [U02 Lab: Programs and variables](#orgd06d3c9)
        2.  [U03 Lab: Control flow](#org036afcc)
        3.  [U04 Lab: Structs](#org9203a4c)
        4.  [U05 Lab: Strings and File I/O](#org2306f9b)
        5.  [U06 Lab: Arrays and vectors](#orgfde6374)
        6.  [U07 Lab: Pointers and dynamic arrays](#orgb2bcd82)
        7.  [U08 Lab: Functions](#org2adf44b)
        8.  [U09 Lab: Classes](#org3c4bcd0)
        9.  [U10 Lab: Inheritance and composition](#org6216665)
        10. [U11 Lab: Searching and sorting](#org50d0e9a)
        11. [U12 Lab: Recursion basics](#orgc0eb299)
    3.  [Tech literacy](#org3d2960f)
        1.  [U01 Discussion: Study skills and course success overview](#orga7d62a1)
        2.  [U05 Discussion: WIP](#orgedd76aa)
        3.  [U09 Discussion: WIP](#org7c15ef2)
        4.  [U11 Discussion: WIP](#org212743a)
        5.  [U13 Discussion: WIP](#orga60dd89)
        6.  [U15 Discussion: WIP](#org358b984)
        7.  [U17 Discussion: WIP](#org0704cd2)
    4.  [Semester project](#org5d76e03)
        1.  [U01 Project: Designing objects](#orgd088986)
        2.  [U02 Project: Variables](#orgd30f403)
        3.  [U04 Project: Structs](#orgad6fce8)
        4.  [U05 Project: File I/O](#org24e1e06)
        5.  [U06 Project: Vectors of data](#orgaa56e3b)
        6.  [U07 Project: Pointers to other objects](#org96fcb60)
        7.  [U08 Project: Functions](#org5f4228a)
        8.  [U09 Project: Classes](#org9a37bb7)
        9.  [U11 Project: Searching and sorting](#org5eda9a4)
    5.  [About the exams](#org499f497)
        1.  [Core Concepts](#orga4fcf41)
        2.  [Coding and Analysis](#org6fc992f)
        3.  [Mock Interview](#org6f997cf)
4.  [Appendix A: Additional resources](#org6a6e399)
    1.  [C++ quick reference](#orga38a527)
    2.  [VS Code](#orgcf8d53b)
        1.  [How to open your project](#org5dc9109)
        2.  [How to build and run your program](#orge8ad1b3)
        3.  [How to **clone** your GitLab repository in VS Code](#org2741969)
        4.  [How to **add, commit, and sync** changes to GitLab in VS Code](#orgced7d1c)
        5.  [Checking out a different GitLab **branch** to work on](#orgbbfa606)
        6.  [Common errors in VS Code](#org8fb3dd3)
    3.  [GitLab](#org43ab846)
        1.  [How to view and claim tickets (issues)](#org47b43d5)
        2.  [Common errors with Git](#org5758853)
    4.  [g++ and make](#org7ed5d2e)
        1.  [Build in the terminal with g++](#orgf2759c3)
        2.  [Build in the terminal with make](#org171157e)
        3.  [Common errors with g++](#org11a8d03)
    5.  [Debuggers gdb and lldb](#org1fb53ec)
5.  [Appendix B: Lab starter code](#org399c037)
    1.  [U02 Lab starter code: Programs and Variables](#orgc6fed07)
    2.  [U03 Lab starter code: Control Flow](#org75ff2a3)
    3.  [U04 Lab starter code: Structs](#org3e63171)
    4.  [U05 Lab starter code: Strings and file I/O](#org96687b3)
    5.  [U06 Lab starter code: Arrays and vectors](#org3374a88)
    6.  [U07 Lab starter code: Pointers](#org01c9fc8)
    7.  [U08 Lab starter code: Functions](#orgad53470)
    8.  [U09 Lab starter code: Classes](#org70beed9)
    9.  [U10 Lab starter code: Composition and inheritance](#org34f12dc)
    10. [U11 Lab starter code: Searching and sorting algorithms](#org095a291)
    11. [U12 Lab starter code: Recursion basics](#org91e003f)

---

-   Rachel Wil Sha Singh's Core C++ Course © 2025 by Rachel Wil Sha Singh
    is licensed under CC BY 4.0. To view a copy of this license,
    visit <http://creativecommons.org/licenses/by/4.0/>
-   Digital textbooks: <https://moosadee.gitlab.io/courses/>
-   These course documents are written in **emacs orgmode** and utilizing
    \LaTeX \\ and the files can be found here:
    <https://gitlab.com/moosadee/courses>
-   Dedicated to a better world, and those who work to try to create one.

<div class="LATEX" id="org33fdbd0">
<p>
\newpage
</p>

</div>


<a id="org47799f4"></a>

# Fall 2025


<a id="org8d82fae"></a>

## Navigating the course and this book

I've written this book in hopes of collecting all of a semester's
course content in one place. There are a few benefits to this:

-   Archiving an entire course in one document.
-   Students can have a copy of their course to reference afterwards
    and retain access to documentation, labs, lessons, etc.
-   Can use CTRL+F to search for keywords throughout the entire
    course.
-   Not built with any proprietary tools; the entire book is written
    in emacs' orgmode and stored in a git server.

It's a little unorthodox, and I've tried to add in-book links to
make it behave somewhat like a webpage, but it will still take a
little getting used to.

**Also note: I will make update and fixes to this book during the semester, so I
would recommend \textit{not} printing the entire book out until the class is
done - or just printing small sections at a time.**

-   ****Weekly directory**:** Think of this as the **landing page** for each
    week of class. Assignments will be given, as well as links to the
    assignment in Canvas and in the Textbook.
-   ****Assignment documentation**:** Written portions of assignments.
    -   ****Concept introductions**:** In Canvas you'll encounter the
        **Intro** assignments, which contain reading material in a quiz
        format - questions are just meant to review as you're going
        through the material. The text in the quiz comes from the text
        in the book, though in some cases the book will go into more
        detail. The Intro quiz is the minimum you should know.
    -   ****Lab instructions**:** Instructions for the weekly programming labs.
    -   ****Tech literacy**:** The same text and links you'll find in the
        discussion boards on Canvas, if you want to reference the
        material in the future.
    -   ****Semester project**:** Documentation about how to navigate the
        codebase, the Git webpage, and project requirements.
-   ****Appendix A: Additional resources**:** Instructions on how to use
    and lists of common errors for VS Code, GitLab, git, g++, make,
    gdb, and lldb.
-   ****Appendix B: Lab starter code**:** The starter code for the labs.
    You will have access to a download of the starter code, but this
    is here in case you want to reference it again outside of class.

\newpage

<div class="LATEX" id="org60028bf">
<p>
\newpage
</p>

</div>


<a id="orgf630ae5"></a>

## Syllabus



### JOHNSON COUNTY COMMUNITY COLLEGE

**COURSE SYLLABUS**

**Division Department of *(Computer Science/Information Technology)***

**CS 200: Concepts of Programming Algorithms Using C++**

***Fall 2025***

-   Instructor

    <table border="2" cellspacing="0" cellpadding="6" rules="groups" frame="hsides">
    
    
    <colgroup>
    <col  class="org-left" />
    
    <col  class="org-left" />
    </colgroup>
    <tbody>
    <tr>
    <td class="org-left">Office:</td>
    <td class="org-left"><b>RC 348H</b></td>
    </tr>
    
    <tr>
    <td class="org-left">&#xa0;</td>
    <td class="org-left">&#xa0;</td>
    </tr>
    
    <tr>
    <td class="org-left">Office phone:</td>
    <td class="org-left"><b>(913) 799-3671</b></td>
    </tr>
    
    <tr>
    <td class="org-left">&#xa0;</td>
    <td class="org-left">&#xa0;</td>
    </tr>
    
    <tr>
    <td class="org-left">Email:</td>
    <td class="org-left"><b>rsingh13@jccc.edu</b> (PLEASE EMAIL VIA CANVAS INBOX INSTEAD!)</td>
    </tr>
    
    <tr>
    <td class="org-left">&#xa0;</td>
    <td class="org-left">&#xa0;</td>
    </tr>
    
    <tr>
    <td class="org-left">Office hours:</td>
    <td class="org-left"><b>RC 348H or via Zoom</b> (See Canvas for link)</td>
    </tr>
    
    <tr>
    <td class="org-left">&#xa0;</td>
    <td class="org-left"><b>Tuesdays, 3:00 - 5:30 pm / Thursdays, 12:30 - 3:00 pm</b></td>
    </tr>
    
    <tr>
    <td class="org-left">&#xa0;</td>
    <td class="org-left"><b>This time is meant for students to drop in and ask questions.</b></td>
    </tr>
    
    <tr>
    <td class="org-left">&#xa0;</td>
    <td class="org-left"><b>You do not need to schedule a time with me beforehand.</b></td>
    </tr>
    
    <tr>
    <td class="org-left">&#xa0;</td>
    <td class="org-left"><b>If you'd like to meet at a <i>different</i> time, please email me</b></td>
    </tr>
    
    <tr>
    <td class="org-left">&#xa0;</td>
    <td class="org-left"><b>via Canvas to set up a meeting.</b></td>
    </tr>
    </tbody>
    </table>

-   Course Description

    This course emphasizes problem solving using a high-level programming language and the software development process. Algorithm design and development, programming style, documentation, testing and debugging will be presented. Standard algorithms and data structures will be introduced. Data abstraction and an introduction to object-oriented programming will be studied and used to implement algorithms. 3 hrs. lecture, 2 hrs. lab by arrangement/wk.

-   Course Objectives

    1.  Describe computer systems and examine ethics.
    2.  Solve problems using a disciplined approach to software development.
    3.  Utilize fundamental programming language features.
    4.  Implement procedures.
    5.  Employ fundamental data structures and algorithms.
    6.  Write code using object-oriented techniques.
    7.  Write code according to commonly accepted programming standards.
    8.  Utilize a professional software development environment.
    
    Full course catalog and course competencies:
    
    <https://catalog.jccc.edu/coursedescriptions/cs/#CS_200>

-   Course Information

    <table border="2" cellspacing="0" cellpadding="6" rules="groups" frame="hsides">
    
    
    <colgroup>
    <col  class="org-left" />
    
    <col  class="org-left" />
    </colgroup>
    <tbody>
    <tr>
    <td class="org-left">Class Meeting</td>
    <td class="org-left"><b>Section 400, CRN 80880</b></td>
    </tr>
    
    <tr>
    <td class="org-left">Times and Location:</td>
    <td class="org-left"><b>HyFlex delivery</b></td>
    </tr>
    
    <tr>
    <td class="org-left">&#xa0;</td>
    <td class="org-left"><b>Tuesdays/Thursdays, 11:00am - 12:15 pm, RC 361</b></td>
    </tr>
    
    <tr>
    <td class="org-left">&#xa0;</td>
    <td class="org-left">&#xa0;</td>
    </tr>
    
    <tr>
    <td class="org-left">Credit Hours:</td>
    <td class="org-left"><b>4 credit hours</b></td>
    </tr>
    
    <tr>
    <td class="org-left">&#xa0;</td>
    <td class="org-left">&#xa0;</td>
    </tr>
    
    <tr>
    <td class="org-left">Prerequisites  / corequisites:</td>
    <td class="org-left">(CS 134 with a grade of "C" or higher or CIS 142 with a grade of "C" or higher or department waiver test and MATH 131 or higher) or MATH 241 or Department approval.</td>
    </tr>
    
    <tr>
    <td class="org-left">&#xa0;</td>
    <td class="org-left">&#xa0;</td>
    </tr>
    
    <tr>
    <td class="org-left">Textbook:</td>
    <td class="org-left"><a href="https://moosadee.gitlab.io/courses/">https://moosadee.gitlab.io/courses/</a></td>
    </tr>
    
    <tr>
    <td class="org-left">&#xa0;</td>
    <td class="org-left">(Free PDF/HTML based textbook by the instructor)</td>
    </tr>
    
    <tr>
    <td class="org-left">&#xa0;</td>
    <td class="org-left">&#xa0;</td>
    </tr>
    
    <tr>
    <td class="org-left">Supplies:</td>
    <td class="org-left"><b>Instructions for set up will be part of the first week or two of class.</b></td>
    </tr>
    
    <tr>
    <td class="org-left">&#xa0;</td>
    <td class="org-left"><b>Zoom</b> (for remote class or office hours)</td>
    </tr>
    
    <tr>
    <td class="org-left">&#xa0;</td>
    <td class="org-left"><b>IDE: <a href="https://vscodium.com/">VS Codium</a> or <a href="https://code.visualstudio.com/">VS Code</a></b> or vim or emacs if you have experience with those. (We will be building from the terminal, so Visual Studio won't be appropriate.)</td>
    </tr>
    
    <tr>
    <td class="org-left">Windows Tools:</td>
    <td class="org-left"><b>MinGW Compiler (g++), make, gdb debugger, git</b></td>
    </tr>
    
    <tr>
    <td class="org-left">Mac Tools:</td>
    <td class="org-left"><b>XCode (g++/clang compiler), make, lldb debugger, git</b></td>
    </tr>
    
    <tr>
    <td class="org-left">Linux Tools:</td>
    <td class="org-left"><b>g++, make, gdb/lldb, git</b></td>
    </tr>
    
    <tr>
    <td class="org-left">Account:</td>
    <td class="org-left"><b>GitLab (<a href="https://gitlab.com">https://gitlab.com</a>) for semester project</b></td>
    </tr>
    
    <tr>
    <td class="org-left">&#xa0;</td>
    <td class="org-left">&#xa0;</td>
    </tr>
    
    <tr>
    <td class="org-left">Computer skills:</td>
    <td class="org-left"><b>Installing software, running software, locating files on your filesystem, writing text documents/exporting to PDF, taking and saving screenshots, editing .txt and plaintext files, navigating websites, using links, sending emails, uploading attachments.</b></td>
    </tr>
    
    <tr>
    <td class="org-left">&#xa0;</td>
    <td class="org-left">&#xa0;</td>
    </tr>
    
    <tr>
    <td class="org-left">Learning skills:</td>
    <td class="org-left"><b>Breaking down problems into smaller parts, organizing your notes, keeping track of due dates, reading, brainstorming, recognizing when additional resources are needed, time management.</b></td>
    </tr>
    
    <tr>
    <td class="org-left">&#xa0;</td>
    <td class="org-left">&#xa0;</td>
    </tr>
    
    <tr>
    <td class="org-left">How to ask questions:</td>
    <td class="org-left"><b>What assignment are you on? What is not happening? What have you tried so far? Provide screenshots.</b></td>
    </tr>
    </tbody>
    </table>
    
    \newpage


### Course policies

-   Attendance

    -   First week of class
    
        -   The instructor is required to take attendance for the first week of class and
            enter it into the JCCC system. Any students marked as *not in attendance*
            during this first week get auto-dropped by the system. If this occurs, you
            will need to file a *Reinstatement* request.
        
        -   View more information on non-attendance and reinstatement here:
            
            <https://www.jccc.edu/admissions/enrollment/reinstatement.html>
        
        -   **Attendance for the first week of class in my courses count as completing the**
            **following assignments:**
            1.  **U01 Setup 🛠️ Gitlab username**,
            2.  **U01 Intro 1 🆕 Welcome to CS 200!**,
            3.  **U01 Discussion 1 👋 Introductions!**, and
            4.  **U01 Discussion 2 💬 Study skills and course success overview**.
    
    -   General attendance
    
        -   For a **HyFlex** course there is a scheduled class time and students may choose
            to attend (A) in person in the classroom, (B) remotely via Zoom, or (C) not
            attend the class but watch the archived class Zoom from Canvas.
        -   I generally count attendance as assignments being completed and turned in
            **on Canvas**.
        -   You should work towards staying on-track in the course and not
            fall too far behind - falling behind will make it harder to catch up.
    
    -   Extended absenses and Faculty Initiated Withdrawal
    
        -   For short absenses, such as missing one class or one week, you don't need
            to report that to the instructor.
            For longer-term absenses you should reach out and let the instructor know
            how long you'll be away so that a catch-up plan can be set up.
        -   **If a student fails to complete assignments for three weeks in a row,**
            **the instructor *may* do a Faculty Initiated Withdrawal.**
            **The instructor will send a warning to the student via Canvas Inbox**
            **at least one week before a Faculty Initiated Withdrawal.**
        -   For more information see the Student Attendance Operating Procedure:
            
            [jccc.edu/about/leadership-governance/policies/students/academic/procedure-attendance.html](https://www.jccc.edu/about/leadership-governance/policies/students/academic/procedure-attendance.html)

-   Late Work and Makeup Policy

    -   Assignments on Canvas are given a **due date** and an **available-until date**.
        Students may still turn in assignments after the *due date*. Once the
        *available-until date* passes, the assignment will close.
    -   Assignments turned in after the due date will receive a *-1%* per day penalty
        to maximum grade.
    -   Students can resubmit their **labs and projects** for re-grading as long as the
        *available-until* date has not passed. If the lab/project was originally
        submitted *before* the due date (as a good-faith effort), then any subsequent
        submissions after the due date will have the *late penalty waived*.
    -   Students can retake the **concept introduction** assignments as many times
        as they would like. Highest score is saved.

-   Methods of Evaluation and Grading Scale

    -   Assignment **types** are given **weights**, the sum of all of those assignments
        count toward a portion of your grade. For example, "exercise" assignments are
        worth 10% total, so if you scored 100% on every *exercise* assignment, then
        you will have +10% to your overall final grade in the course.
    -   The final grade you end up with in the course is determined based on the sum
        of all assignments and their given weights.
    
    <table border="2" cellspacing="0" cellpadding="6" rules="groups" frame="hsides">
    
    
    <colgroup>
    <col  class="org-left" />
    
    <col  class="org-right" />
    
    <col  class="org-right" />
    </colgroup>
    <thead>
    <tr>
    <th scope="col" class="org-left"><b>Letter grade</b></th>
    <th scope="col" class="org-right"><b>Minimum (Inclusive)</b></th>
    <th scope="col" class="org-right"><b>Maximum (Exclusive)</b></th>
    </tr>
    </thead>
    <tbody>
    <tr>
    <td class="org-left">A</td>
    <td class="org-right">89.5%</td>
    <td class="org-right">no cap</td>
    </tr>
    </tbody>
    <tbody>
    <tr>
    <td class="org-left">B</td>
    <td class="org-right">79.5%</td>
    <td class="org-right">89.5%</td>
    </tr>
    </tbody>
    <tbody>
    <tr>
    <td class="org-left">C</td>
    <td class="org-right">69.5%</td>
    <td class="org-right">79.5%</td>
    </tr>
    </tbody>
    <tbody>
    <tr>
    <td class="org-left">D</td>
    <td class="org-right">59.5%</td>
    <td class="org-right">9.5%</td>
    </tr>
    </tbody>
    <tbody>
    <tr>
    <td class="org-left">F</td>
    <td class="org-right">0%</td>
    <td class="org-right">59.5%</td>
    </tr>
    </tbody>
    </table>
    
    -   If you complete all coursework you will probably end up with an *A* or *B*.
        Generally, students that score lower are missing a significant amount of
        their coursework.
    
    \newpage
    
    -   Assignment types and weights
    
        <table border="2" cellspacing="0" cellpadding="6" rules="groups" frame="hsides">
        
        
        <colgroup>
        <col  class="org-right" />
        
        <col  class="org-left" />
        
        <col  class="org-left" />
        </colgroup>
        <thead>
        <tr>
        <th scope="col" class="org-right"><b>Weight</b></th>
        <th scope="col" class="org-left"><b>Assignment type</b></th>
        <th scope="col" class="org-left"><b>Description</b></th>
        </tr>
        </thead>
        <tbody>
        <tr>
        <td class="org-right">40%</td>
        <td class="org-left">Mastery checks (exams)</td>
        <td class="org-left">&#xa0;</td>
        </tr>
        
        <tr>
        <td class="org-right">&#xa0;</td>
        <td class="org-left">- Core concepts</td>
        <td class="org-left">Concepts, vocabulary; multiple-choice style exam.</td>
        </tr>
        
        <tr>
        <td class="org-right">&#xa0;</td>
        <td class="org-left">- Coding and analysis</td>
        <td class="org-left">Diagnosing, debugging, coding problems.</td>
        </tr>
        
        <tr>
        <td class="org-right">&#xa0;</td>
        <td class="org-left">- Mock interview</td>
        <td class="org-left">A mock job interview with the instructor to assess knowledge of topics one-on-one.</td>
        </tr>
        </tbody>
        <tbody>
        <tr>
        <td class="org-right">20%</td>
        <td class="org-left">Semester project</td>
        <td class="org-left">A codebase meant to emulate a real-world application; the instructor acts as the project lead and students work together in GitLab to claim tickets, submit and review merge requests, and complete features.</td>
        </tr>
        </tbody>
        <tbody>
        <tr>
        <td class="org-right">25%</td>
        <td class="org-left">Weekly labs</td>
        <td class="org-left">&#xa0;</td>
        </tr>
        
        <tr>
        <td class="org-right">&#xa0;</td>
        <td class="org-left">- Concept intros</td>
        <td class="org-left">Reading and quiz questions.</td>
        </tr>
        
        <tr>
        <td class="org-right">&#xa0;</td>
        <td class="org-left">- Coding labs</td>
        <td class="org-left">Practice programming labs for new topics.</td>
        </tr>
        </tbody>
        <tbody>
        <tr>
        <td class="org-right">15%</td>
        <td class="org-left">Exercises</td>
        <td class="org-left">&#xa0;</td>
        </tr>
        
        <tr>
        <td class="org-right">&#xa0;</td>
        <td class="org-left">- Status updates</td>
        <td class="org-left">Short text submissions on how things are going in the course.</td>
        </tr>
        
        <tr>
        <td class="org-right">&#xa0;</td>
        <td class="org-left">- Tech literacy</td>
        <td class="org-left">Reading and discussion boards on tech related topics.</td>
        </tr>
        </tbody>
        </table>
    
    -   Semester Incompletes
    
        **"Can I get an "incomplete" and complete the work after the semester?"**
        
        Per the JCCC incomplete policy (<https://www.jccc.edu/student-resources/records/grades.html>):
        
        > "Students who have experienced a severe extenuating circumstance that prevents
        > completion of the course on time may request an “I” (incomplete) grade from the
        > professor. In order to be considered, the student must have completed a
        > significant portion of the course and have a passing grade at the time of the
        > request. In certain courses, an incomplete grade cannot be given due to the
        > nature of the course material or teaching methodology. Incomplete grades will
        > be granted only for exceptional circumstances and are granted strictly at the
        > discretion of the professor."
        
        **Additionally:**
        
        -   I **do not** give Incompletes for Summer/8-week semesters.
        -   Students must turn in the following with their email to me requesting
            an incomplete:
            -   A statement as to why they need an incomplete for the course, as well as
                student understanding that they will need to self-study and work
                independently to make sure the work gets done.
            -   A spreadsheet of the remaining assignments not yet done and their
                road-map and schedule for getting it done when emailing me for their
                incomplete plan; I want to see that you've thought through the remaining
                coursework and checked your own schedule for what is viable.
            -   A contact plan for checking in with me periodically to update me on their
                progress; they will be responsible for reaching out, I won't be "pinging"
                them for these updates.

-   Tentative Course Schedule

    <table border="2" cellspacing="0" cellpadding="6" rules="groups" frame="hsides">
    
    
    <colgroup>
    <col  class="org-right" />
    
    <col  class="org-left" />
    
    <col  class="org-left" />
    </colgroup>
    <thead>
    <tr>
    <th scope="col" class="org-right">Week</th>
    <th scope="col" class="org-left">Tuesday</th>
    <th scope="col" class="org-left">Topics</th>
    </tr>
    </thead>
    <tbody>
    <tr>
    <td class="org-right">1</td>
    <td class="org-left">AUG 26</td>
    <td class="org-left">Unit 00: Welcome, high-level overview</td>
    </tr>
    </tbody>
    <tbody>
    <tr>
    <td class="org-right">2</td>
    <td class="org-left">SEP 02</td>
    <td class="org-left">Unit 01: Setup, programs, variables, I/O</td>
    </tr>
    </tbody>
    <tbody>
    <tr>
    <td class="org-right">3</td>
    <td class="org-left">SEP 09</td>
    <td class="org-left">Unit 02: Control flow - Branching and looping</td>
    </tr>
    </tbody>
    <tbody>
    <tr>
    <td class="org-right">4</td>
    <td class="org-left">SEP 16</td>
    <td class="org-left">Unit 03: Structs</td>
    </tr>
    </tbody>
    <tbody>
    <tr>
    <td class="org-right">5</td>
    <td class="org-left">SEP 23</td>
    <td class="org-left">Unit 04: Strings, file I/O</td>
    </tr>
    </tbody>
    <tbody>
    <tr>
    <td class="org-right">6</td>
    <td class="org-left">SEP 30</td>
    <td class="org-left">Break week :)</td>
    </tr>
    </tbody>
    <tbody>
    <tr>
    <td class="org-right">7</td>
    <td class="org-left">OCT 07</td>
    <td class="org-left">Unit 05: Arrays and vectors, Unit 06: Pointers</td>
    </tr>
    </tbody>
    <tbody>
    <tr>
    <td class="org-right">8</td>
    <td class="org-left">OCT 14</td>
    <td class="org-left">Unit 07: Functions</td>
    </tr>
    </tbody>
    <tbody>
    <tr>
    <td class="org-right">9</td>
    <td class="org-left">OCT 21</td>
    <td class="org-left">Unit 08: Classes</td>
    </tr>
    </tbody>
    <tbody>
    <tr>
    <td class="org-right">10</td>
    <td class="org-left">OCT 28</td>
    <td class="org-left">Unit 08: Classes (continued)</td>
    </tr>
    </tbody>
    <tbody>
    <tr>
    <td class="org-right">11</td>
    <td class="org-left">NOV 04</td>
    <td class="org-left">Unit 09: Recursion basics</td>
    </tr>
    </tbody>
    <tbody>
    <tr>
    <td class="org-right">12</td>
    <td class="org-left">NOV 11</td>
    <td class="org-left">Unit 10: Searching and sorting algorithms</td>
    </tr>
    </tbody>
    <tbody>
    <tr>
    <td class="org-right">13</td>
    <td class="org-left">NOV 18</td>
    <td class="org-left">Unit 11: Composition and inheritance</td>
    </tr>
    </tbody>
    <tbody>
    <tr>
    <td class="org-right">14</td>
    <td class="org-left">NOV 25</td>
    <td class="org-left">Thanksgiving week</td>
    </tr>
    </tbody>
    <tbody>
    <tr>
    <td class="org-right">15</td>
    <td class="org-left">DEC 02</td>
    <td class="org-left">Exam week</td>
    </tr>
    </tbody>
    <tbody>
    <tr>
    <td class="org-right">16</td>
    <td class="org-left">DEC 09</td>
    <td class="org-left">Finals week</td>
    </tr>
    </tbody>
    </table>

-   Academic Integrity, Cheating, or Plagiarism

    -   **Student Code of Conduct** Students are bound by all sections of the
        [JCCC Student Code of Conduct](https://www.jccc.edu/about/leadership-governance/policies/students/student-code-of-conduct/student-code-conduct.html) as well as the [Student Handbook](https://www.jccc.edu/student-resources/student-handbook.html).
    
    **Additionally:**
    
    -   Assignments provided are meant to help the student build up their knowledge
        of the topics over time, starting from easier, step-by-step work to more
        challenging work that combines multiple topics. Nothing here is intended
        as "busy work", and effort has been made to try to keep the assignment
        quantity down to the minimal required to cover all required and important
        topics, according to the teacher's expertise.
    -   The instructor is always willing to help out, answer questions, give hints,
        and generally guide students in their learning process. The Academic
        Achievement Center also provides programming tutors.
    -   Brainstorming with peers is also an important skill to build up, as long
        as copying work or other plagiarism is happening.
    -   Doing independent research is also an important skill, and the instructor
        assumes that you will probably be looking at other resources, documentation,
        and guides in an *academically honest manner*.
    -   During the Core Concepts and Coding and Analysis exams, the instructor
        expects that you will have your IDE open (such as VS Code) to test out
        code before submitting questions and that you will be referencing your
        class notes and the textbook and class resources during these exams.
        **However, the instructor also expects that you work on the exams alone
        and write your own code without the use of AI tools.**
    -   **Plagiarism in this course includes: Copying another student's work,**
        **searching for past answers to the course online/elseware, copy/pasting**
        **code from an AI or person and presenting that work as your own.**
    
    **Academic dishonesty reporting**
    
    -   **I do not use "AI detection" tools as they frequently provide false positives.**
    -   First catch: If I have reason to believe that a submission of yours is
        plagiarised, I will give that assignment a 0% and leave a note in the
        assignment feedback. **You may email me in order for us to set up a time**
        **to discuss the assignment**.
    -   Second catch: If I find a second instance of plagiarism, beyond the 0% score
        on the assignment I will then also report the incident and my collected proof
        to the appropriate JCCC channels.

-   How to be successful in this course

    -   **I need to achieve a certain grade for my financial aid or student
        visa. What do I need to plan on?**
        -   If you need to get a certain grade, such as an A for this course,
            to maintain your financial aid or student visa, then you need to
            set your mindset for this course immediately. You should
            prioritize working on assignments early and getting them in
            ahead of time so that you have the maximum amount of time to
            ask questions and get help. You should not be panicking at
            the end of the semester because you have a grade less than
            what you need. From week 1, make sure you're committed to
            staying on top of things.
    -   **How do I contact the instructor?**
        -   The best way to contact the instructor is via Canvas' email system.
            You can also email the instructor at rsingh13@jccc.edu, however,
            emails are more likely to be lost in the main inbox, since that's
            where all the instructor's work-related email goes. You can also
            attend Zoom office hours to ask questions.
    -   **What are some suggestions for approaching studying and assignments
        for this course?**
        -   Each week is generally designed with this "path" in mind:
            -   Watch lecture videos, read assigned reading.
            -   Work on Concept Introduction assignment(s).
            -   Work on Programming Lab assignment.
            -   Work on Project.
        -   Those are the core topics for the class. The Tech Literacy
            assignments can be done a bit more casually.
        -   More information on the course exams will be available during the semester.
    -   **Where do I find feedback on my work?**
        -   Canvas should send you an email when there is feedback on your
            work, but you can also locate assignment feedback by going to
            your Grades view on Canvas, locating the assignment, and
            clicking on the speech balloon icon to open up comments.
            These will be important to look over during the semester,
            especially if you want to resubmit an assignment for a better grade.
    -   **How do I find a tutor?**
        -   [JCCC's Academic Achievement Center](https://www.jccc.edu/student-resources/academic-resource-center/academic-achievement-center/)
            provides tutoring services for our area. Make sure to look for the
            expert tutor service and you can learn more about getting a tutor.
    -   **How do I keep track of assignments and due dates so I don't forget
        something?**
        -   Canvas has a CALENDAR view, but it might also be useful to utilize
            something like Google Calendar, which can text and email you
            reminders, or even keeping a paper day planner that you check every day.
    
    \newpage


### Additional school information

-   ADA Compliance

    If you are a student with a disability in need of accommodations or services,
    it is your responsibility to contact Access Services and make a formal request.
    To schedule an appointment with an Access Advisor or for additional information,
    email Access Services or call 913-469-3521.
    Access Services is located on the 2nd floor of the Student Center (SC 202).
    
    You can view the full [JCCC Accessibility Statement](https://www.jccc.edu/about/leadership-governance/policies/accessibility-statement.html) on the website and
    report an accessibility issue as needed.

-   Counseling Resources

    For academic, career, and personal counseling, visit the JCCC Counseling Center
    on the second floor of the Student Center.
    
    <https://www.jccc.edu/student-resources/counseling/academic-counseling/>

-   Additional Resources

    -   **[Academic Achievement Center (AAC)](https://www.jccc.edu/student-resources/academic-resource-center/academic-achievement-center/):**
        Find help with study skills, specific concepts (even programming!), schedule
        a time with a tutor.
    -   **[Career Develoment Center (CDC)](https://www.jccc.edu/student-resources/career-development/):**
        Utilize free resources for your career - training, mock interviews, job
        searching, and more!
    -   **[Student Basic Needs Center](https://www.jccc.edu/campus-life/student-life-leadership/basic-needs-center/):**
        Access the food and supplies pantry, get resources for help with
        housing insecurity and more.
    -   **[Ethics Report Line](https://www.jccc.edu/about/leadership-governance/administration/report-issue/ethics-line.html)**:
        Report ethical issues and inappropriate activites.
    -   **[Student resources directory](https://www.jccc.edu/student-resources/)** for links to more resources.

-   Drop Deadlines

    -   View the drop deadlines for this course:
        
        <https://www.jccc.edu/admissions/enrollment/drop/>
    
    -   After the 100% refund date, you will be financially responsible for the
        tuition charges: for details, search on Student Financial Responsibility on
        the JCCC web page. Changing your schedule may reduce eligibility for financial
        aid and other third-party funding. Courses not dropped will be graded. For
        questions about dropping courses, contact the Student Success Center at
        913-469-3803.

-   Campus Health and Safety Measures

    -   Follow all College Wellness and Safety guidelines.
        
        <https://www.jccc.edu/media-resources/wellness-safety/>

-   Campus Safety

    -   Information regarding student safety can be found at
        
        <http://www.jccc.edu/studentsafety>.
    
    Classroom and campus safety are of paramount importance at Johnson County
    Community College and are the shared responsibility of the entire campus
    population. Please review the following:
    
    -   **Report Emergencies:**
        -   to Campus Police (available 24 hours a day)
        -   In person at the Midwest Trust Center (MTC 115)
        -   Call 913-469-2500 (direct line) – *Tip: program in your cell phone*
        -   Phone app – download the JCCC Guardian free campus safety app (<http://www.jccc.edu/guardian>)
            -   Instant panic button and texting capability to Campus Police
            -   Edit your account to specify language (English/Spanish) for alerts
        -   Anonymous reports to KOPS-Watch – “If you see something…say something”
            -   KOPS-Watch Reporting Site (<http://www.jccc.edu/kops-watch>)
            -   or 888-258-3230
    -   **Be Alert:**
        -   Be an extra set of eyes and ears to help maintain campus safety
        -   Trust your instincts
        -   Report suspicious or unusual behavior/circumstances to Campus Police (see above)
    -   **Be Prepared:**
        -   Identify the red/white stripe Building Emergency Response floorplan posters
            (<https://www.jccc.edu/about/campus/maps/buildings>)
            throughout campus and online that show egress routes, shelter, and equipment
        -   View ALICE training (critical incident response training – Alert, Lockdown,
            Inform, Counter and/or Evacuate) – Student training video
            (<http://www.jccc.edu/alice>).
        -   Familiarize yourself with the College Emergency Response Plan
            (<http://www.jccc.edu/emergencyresponse>).
    -   **During an Emergency:** Notifications/Alerts (emergencies and inclement weather)
        are sent to all employees and students using email and text messaging
        -   students are automatically enrolled, see JCCC Alert –
            Emergency Notification (<http://www.jccc.edu/alert>).
            -   My JCCC/Links/JCCC Alert (RAVE) and keep your information current.
            -   Edit your profile to receive alerts in English/Spanish.
    
    <div class="LATEX" id="org45b4cd8">
    <p>
    \newpage
    </p>
    
    </div>


<a id="org84715a3"></a>

## JCCC resources for students


### **How do I get accommodations? - Access Services**

<https://www.jccc.edu/student-resources/access-services/>

Access Services provides students with disabilities equal opportunity
and access. Some of the accommodations and services include testing
accommodations, note-taking assistance, sign language interpreting
services, audiobooks/alternative text and assistive technology.


### **What if I'm having trouble making ends meet in my personal life? - Student Basic Needs Center**

<https://www.jccc.edu/student-resources/basic-needs-center/>

Check website for schedule and location. The JCCC Student Assistance
Fund is to help students facing a sudden and unforeseen emergency
that has affected their ability to attend class or otherwise meet
the academic obligations of a JCCC student. If you are
experiencing food or housing insecurity, or other hardships,
stop by COM 319 and visit with our helpful staff.


### **Is there someone I can talk to for my degree plan? - Academic Advising**

<https://www.jccc.edu/student-resources/academic-counseling/>

JCCC has advisors to help you with:

-   Choose or change your major and stay on track for graduation.
-   Ensure a smooth transfer process to a 4-year institution.
-   Discover resources and tools available to help build your schedule,
    complete enrollment and receive help with coursework each semester.
-   Learn how to get involved in Student Senate, clubs and orgs,
    athletics, study abroad, service learning, honors and other
    leadership programs.
-   If there’s a hold on your account due to test scores, academic
    probation or suspension, you are required to meet with a counselor.


### **Is there someone I can talk to for emotional support? - Personal Counseling**

<https://www.jccc.edu/student-resources/personal-counseling/>

JCCC counselors provide a safe and confidential environment to
talk about personal concerns. We advocate for students and
assist with personal issues and make referrals to appropriate
agencies when needed.


### **How do I get a tutor? - The Academic Achievement Center**

<https://www.jccc.edu/student-resources/academic-resource-center/academic-achievement-center/>

The AAC is open for Zoom meetings and appointments. See the website
for their schedule. Meet with a Learning Specialist for help with
classes and study skills, a Reading Specialist to improve
understanding of your academic reading, or a tutor to help you
with specific courses and college study skills. You can sign
up for workshops to get off to a Smart Start in your semester
or analyze your exam scores!


### **What job resources are there? - The Career Development Center**

<https://www.jccc.edu/student-resources/career-development/>

The CDC can help with reviewing resumes, doing mock interviews, checking out
job and internship postings, connecting to companies and more.


### **How can I report ethical concerns? - Ethics Report Line**

<https://www.jccc.edu/about/leadership-governance/administration/audit-advisory/ethics-line/>

You can report instances of discrimination and other ethical issues
to JCCC via the EthicsPoint line.


### **What other student resources are there? - Student Resources Directory**

<https://www.jccc.edu/student-resources/>

<div class="LATEX" id="org67fb8b3">
<p>
\newpage
</p>

</div>


<a id="org4c70501"></a>

# Weekly directory


<a id="orgd8e323c"></a>

## Week 01 (AUG 26) Unit 01: Welcome, high-level overview

**Before class**

<table border="2" cellspacing="0" cellpadding="6" rules="groups" frame="hsides">


<colgroup>
<col  class="org-left" />

<col  class="org-left" />
</colgroup>
<tbody>
<tr>
<td class="org-left">Links</td>
<td class="org-left">Item</td>
</tr>
</tbody>
</table>

<table border="2" cellspacing="0" cellpadding="6" rules="groups" frame="hsides">


<colgroup>
<col  class="org-left" />

<col  class="org-left" />
</colgroup>
<tbody>
<tr>
<td class="org-left">[[*Syllabus][Textbook jump]</td>
<td class="org-left">Syllabus</td>
</tr>

<tr>
<td class="org-left"><a href="#orgee5c9bd">Textbook jump</a></td>
<td class="org-left">U01 Intro 1 \icoNEW Welcome to CS 200! (HyFlex section)</td>
</tr>

<tr>
<td class="org-left">On Canvas</td>
<td class="org-left">U01 Discussion 1 \icoHYA Introductions!</td>
</tr>

<tr>
<td class="org-left">On Canvas</td>
<td class="org-left">U01 Setup \icoSET Gitlab username</td>
</tr>
</tbody>
</table>

**Tuesday class**

<table border="2" cellspacing="0" cellpadding="6" rules="groups" frame="hsides">


<colgroup>
<col  class="org-left" />

<col  class="org-left" />
</colgroup>
<tbody>
<tr>
<td class="org-left">Links</td>
<td class="org-left">Item</td>
</tr>
</tbody>
</table>

<table border="2" cellspacing="0" cellpadding="6" rules="groups" frame="hsides">


<colgroup>
<col  class="org-left" />

<col  class="org-left" />
</colgroup>
<tbody>
<tr>
<td class="org-left">In-class</td>
<td class="org-left">Course overview and discussion (Syllabus)</td>
</tr>

<tr>
<td class="org-left">In-class</td>
<td class="org-left">U01 Discussion 2 \icoTLD Study skills and course success overview</td>
</tr>

<tr>
<td class="org-left">In-class</td>
<td class="org-left">U01 Intro 2 \icoNEW High-level overview</td>
</tr>
</tbody>
</table>

**Thursday class**

<table border="2" cellspacing="0" cellpadding="6" rules="groups" frame="hsides">


<colgroup>
<col  class="org-left" />

<col  class="org-left" />
</colgroup>
<tbody>
<tr>
<td class="org-left">Links</td>
<td class="org-left">Item</td>
</tr>
</tbody>
</table>

<table border="2" cellspacing="0" cellpadding="6" rules="groups" frame="hsides">


<colgroup>
<col  class="org-left" />

<col  class="org-left" />
</colgroup>
<tbody>
<tr>
<td class="org-left">In-class</td>
<td class="org-left">Looking at APIs</td>
</tr>

<tr>
<td class="org-left">In-class</td>
<td class="org-left">UML overview</td>
</tr>

<tr>
<td class="org-left">Textbook jump</td>
<td class="org-left">U01 Project \icoPRJ Design (CS200)</td>
</tr>
</tbody>
</table>

<div class="LATEX" id="orge9caf14">
<p>
\newpage
</p>

</div>


<a id="orgee0b8a0"></a>

## Week 02 (SEP 02) Unit 02: Tools setup, programs, variables, and input/output

**Before class**

<table border="2" cellspacing="0" cellpadding="6" rules="groups" frame="hsides">


<colgroup>
<col  class="org-left" />

<col  class="org-left" />
</colgroup>
<tbody>
<tr>
<td class="org-left">Links</td>
<td class="org-left">Item</td>
</tr>
</tbody>
</table>

**Tuesday class**

<table border="2" cellspacing="0" cellpadding="6" rules="groups" frame="hsides">


<colgroup>
<col  class="org-left" />

<col  class="org-left" />
</colgroup>
<tbody>
<tr>
<td class="org-left">Links</td>
<td class="org-left">Item</td>
</tr>
</tbody>
</table>

**Thursday class**

<table border="2" cellspacing="0" cellpadding="6" rules="groups" frame="hsides">


<colgroup>
<col  class="org-left" />

<col  class="org-left" />
</colgroup>
<tbody>
<tr>
<td class="org-left">Links</td>
<td class="org-left">Item</td>
</tr>
</tbody>
</table>

<div class="LATEX" id="org5806c43">
<p>
\newpage
</p>

</div>


<a id="orge3dff04"></a>

## Week 03 (SEP 08) Unit 03: Control flow - Branching and looping

**Before class**

<table border="2" cellspacing="0" cellpadding="6" rules="groups" frame="hsides">


<colgroup>
<col  class="org-left" />

<col  class="org-left" />
</colgroup>
<tbody>
<tr>
<td class="org-left">Links</td>
<td class="org-left">Item</td>
</tr>
</tbody>
</table>

**Tuesday class**

<table border="2" cellspacing="0" cellpadding="6" rules="groups" frame="hsides">


<colgroup>
<col  class="org-left" />

<col  class="org-left" />
</colgroup>
<tbody>
<tr>
<td class="org-left">Links</td>
<td class="org-left">Item</td>
</tr>
</tbody>
</table>

**Thursday class**

<table border="2" cellspacing="0" cellpadding="6" rules="groups" frame="hsides">


<colgroup>
<col  class="org-left" />

<col  class="org-left" />
</colgroup>
<tbody>
<tr>
<td class="org-left">Links</td>
<td class="org-left">Item</td>
</tr>
</tbody>
</table>

<div class="LATEX" id="org952ecc1">
<p>
\newpage
</p>

</div>


<a id="orgba4560c"></a>

## Week 04 (SEP 16) Unit 04: Structs

**Before class**

<table border="2" cellspacing="0" cellpadding="6" rules="groups" frame="hsides">


<colgroup>
<col  class="org-left" />

<col  class="org-left" />
</colgroup>
<tbody>
<tr>
<td class="org-left">Links</td>
<td class="org-left">Item</td>
</tr>
</tbody>
</table>

**Tuesday class**

<table border="2" cellspacing="0" cellpadding="6" rules="groups" frame="hsides">


<colgroup>
<col  class="org-left" />

<col  class="org-left" />
</colgroup>
<tbody>
<tr>
<td class="org-left">Links</td>
<td class="org-left">Item</td>
</tr>
</tbody>
</table>

**Thursday class**

<table border="2" cellspacing="0" cellpadding="6" rules="groups" frame="hsides">


<colgroup>
<col  class="org-left" />

<col  class="org-left" />
</colgroup>
<tbody>
<tr>
<td class="org-left">Links</td>
<td class="org-left">Item</td>
</tr>
</tbody>
</table>

<div class="LATEX" id="orgb152608">
<p>
\newpage
</p>

</div>


<a id="org918704e"></a>

## Week 05 (SEP 23) Unit 05: Strings and File I/O

**Before class**

<table border="2" cellspacing="0" cellpadding="6" rules="groups" frame="hsides">


<colgroup>
<col  class="org-left" />

<col  class="org-left" />
</colgroup>
<tbody>
<tr>
<td class="org-left">Links</td>
<td class="org-left">Item</td>
</tr>
</tbody>
</table>

**Tuesday class**

<table border="2" cellspacing="0" cellpadding="6" rules="groups" frame="hsides">


<colgroup>
<col  class="org-left" />

<col  class="org-left" />
</colgroup>
<tbody>
<tr>
<td class="org-left">Links</td>
<td class="org-left">Item</td>
</tr>
</tbody>
</table>

**Thursday class**

<table border="2" cellspacing="0" cellpadding="6" rules="groups" frame="hsides">


<colgroup>
<col  class="org-left" />

<col  class="org-left" />
</colgroup>
<tbody>
<tr>
<td class="org-left">Links</td>
<td class="org-left">Item</td>
</tr>
</tbody>
</table>

<div class="LATEX" id="org450ed9a">
<p>
\newpage
</p>

</div>


<a id="org24e6db6"></a>

## Week 06 (SEP 30) Break week!

I'll still be in class, but no new topics and nothing due this week.


<a id="org9680d15"></a>

## Week 07 (OCT 7) Unit 06: Arrays and vectors

**Before class**

<table border="2" cellspacing="0" cellpadding="6" rules="groups" frame="hsides">


<colgroup>
<col  class="org-left" />

<col  class="org-left" />
</colgroup>
<tbody>
<tr>
<td class="org-left">Links</td>
<td class="org-left">Item</td>
</tr>
</tbody>
</table>

**Tuesday class**

<table border="2" cellspacing="0" cellpadding="6" rules="groups" frame="hsides">


<colgroup>
<col  class="org-left" />

<col  class="org-left" />
</colgroup>
<tbody>
<tr>
<td class="org-left">Links</td>
<td class="org-left">Item</td>
</tr>
</tbody>
</table>

**Thursday class**

<table border="2" cellspacing="0" cellpadding="6" rules="groups" frame="hsides">


<colgroup>
<col  class="org-left" />

<col  class="org-left" />
</colgroup>
<tbody>
<tr>
<td class="org-left">Links</td>
<td class="org-left">Item</td>
</tr>
</tbody>
</table>

<div class="LATEX" id="org57519ff">
<p>
\newpage
</p>

</div>


<a id="org8ab43e1"></a>

## Week 08 (OCT 14) Unit 07: Pointers and dynamic arrays

**Before class**

<table border="2" cellspacing="0" cellpadding="6" rules="groups" frame="hsides">


<colgroup>
<col  class="org-left" />

<col  class="org-left" />
</colgroup>
<tbody>
<tr>
<td class="org-left">Links</td>
<td class="org-left">Item</td>
</tr>
</tbody>
</table>

**Tuesday class**

<table border="2" cellspacing="0" cellpadding="6" rules="groups" frame="hsides">


<colgroup>
<col  class="org-left" />

<col  class="org-left" />
</colgroup>
<tbody>
<tr>
<td class="org-left">Links</td>
<td class="org-left">Item</td>
</tr>
</tbody>
</table>

**Thursday class**

<table border="2" cellspacing="0" cellpadding="6" rules="groups" frame="hsides">


<colgroup>
<col  class="org-left" />

<col  class="org-left" />
</colgroup>
<tbody>
<tr>
<td class="org-left">Links</td>
<td class="org-left">Item</td>
</tr>
</tbody>
</table>

<div class="LATEX" id="org7448b7a">
<p>
\newpage
</p>

</div>


<a id="org7cda17d"></a>

## Week 09 (OCT 21) Unit 08: Functions

**Before class**

<table border="2" cellspacing="0" cellpadding="6" rules="groups" frame="hsides">


<colgroup>
<col  class="org-left" />

<col  class="org-left" />
</colgroup>
<tbody>
<tr>
<td class="org-left">Links</td>
<td class="org-left">Item</td>
</tr>
</tbody>
</table>

**Tuesday class**

<table border="2" cellspacing="0" cellpadding="6" rules="groups" frame="hsides">


<colgroup>
<col  class="org-left" />

<col  class="org-left" />
</colgroup>
<tbody>
<tr>
<td class="org-left">Links</td>
<td class="org-left">Item</td>
</tr>
</tbody>
</table>

**Thursday class**

<table border="2" cellspacing="0" cellpadding="6" rules="groups" frame="hsides">


<colgroup>
<col  class="org-left" />

<col  class="org-left" />
</colgroup>
<tbody>
<tr>
<td class="org-left">Links</td>
<td class="org-left">Item</td>
</tr>
</tbody>
</table>

<div class="LATEX" id="org1cab9a6">
<p>
\newpage
</p>

</div>


<a id="org14f5025"></a>

## Week 10 (OCT 21) Unit 09: Classes

**Before class**

<table border="2" cellspacing="0" cellpadding="6" rules="groups" frame="hsides">


<colgroup>
<col  class="org-left" />

<col  class="org-left" />
</colgroup>
<tbody>
<tr>
<td class="org-left">Links</td>
<td class="org-left">Item</td>
</tr>
</tbody>
</table>

**Tuesday class**

<table border="2" cellspacing="0" cellpadding="6" rules="groups" frame="hsides">


<colgroup>
<col  class="org-left" />

<col  class="org-left" />
</colgroup>
<tbody>
<tr>
<td class="org-left">Links</td>
<td class="org-left">Item</td>
</tr>
</tbody>
</table>

**Thursday class**

<table border="2" cellspacing="0" cellpadding="6" rules="groups" frame="hsides">


<colgroup>
<col  class="org-left" />

<col  class="org-left" />
</colgroup>
<tbody>
<tr>
<td class="org-left">Links</td>
<td class="org-left">Item</td>
</tr>
</tbody>
</table>

<div class="LATEX" id="org4434c22">
<p>
\newpage
</p>

</div>


<a id="org8b4a5a8"></a>

## Week 11 (OCT 28) Unit 10: Inheritance and composition

**Before class**

<table border="2" cellspacing="0" cellpadding="6" rules="groups" frame="hsides">


<colgroup>
<col  class="org-left" />

<col  class="org-left" />
</colgroup>
<tbody>
<tr>
<td class="org-left">Links</td>
<td class="org-left">Item</td>
</tr>
</tbody>
</table>

**Tuesday class**

<table border="2" cellspacing="0" cellpadding="6" rules="groups" frame="hsides">


<colgroup>
<col  class="org-left" />

<col  class="org-left" />
</colgroup>
<tbody>
<tr>
<td class="org-left">Links</td>
<td class="org-left">Item</td>
</tr>
</tbody>
</table>

**Thursday class**

<table border="2" cellspacing="0" cellpadding="6" rules="groups" frame="hsides">


<colgroup>
<col  class="org-left" />

<col  class="org-left" />
</colgroup>
<tbody>
<tr>
<td class="org-left">Links</td>
<td class="org-left">Item</td>
</tr>
</tbody>
</table>

<div class="LATEX" id="orgecd1ec4">
<p>
\newpage
</p>

</div>


<a id="orge693bbc"></a>

## Week 12 (NOV 04) Unit 11: Search and sort algorithms

**Before class**

<table border="2" cellspacing="0" cellpadding="6" rules="groups" frame="hsides">


<colgroup>
<col  class="org-left" />

<col  class="org-left" />
</colgroup>
<tbody>
<tr>
<td class="org-left">Links</td>
<td class="org-left">Item</td>
</tr>
</tbody>
</table>

**Tuesday class**

<table border="2" cellspacing="0" cellpadding="6" rules="groups" frame="hsides">


<colgroup>
<col  class="org-left" />

<col  class="org-left" />
</colgroup>
<tbody>
<tr>
<td class="org-left">Links</td>
<td class="org-left">Item</td>
</tr>
</tbody>
</table>

**Thursday class**

<table border="2" cellspacing="0" cellpadding="6" rules="groups" frame="hsides">


<colgroup>
<col  class="org-left" />

<col  class="org-left" />
</colgroup>
<tbody>
<tr>
<td class="org-left">Links</td>
<td class="org-left">Item</td>
</tr>
</tbody>
</table>

<div class="LATEX" id="orgd76ad94">
<p>
\newpage
</p>

</div>


<a id="org2972350"></a>

## Week 13 (NOV 11) Unit 12: Recursion basics

**Before class**

<table border="2" cellspacing="0" cellpadding="6" rules="groups" frame="hsides">


<colgroup>
<col  class="org-left" />

<col  class="org-left" />
</colgroup>
<tbody>
<tr>
<td class="org-left">Links</td>
<td class="org-left">Item</td>
</tr>
</tbody>
</table>

**Tuesday class**

<table border="2" cellspacing="0" cellpadding="6" rules="groups" frame="hsides">


<colgroup>
<col  class="org-left" />

<col  class="org-left" />
</colgroup>
<tbody>
<tr>
<td class="org-left">Links</td>
<td class="org-left">Item</td>
</tr>
</tbody>
</table>

**Thursday class**

<table border="2" cellspacing="0" cellpadding="6" rules="groups" frame="hsides">


<colgroup>
<col  class="org-left" />

<col  class="org-left" />
</colgroup>
<tbody>
<tr>
<td class="org-left">Links</td>
<td class="org-left">Item</td>
</tr>
</tbody>
</table>

<div class="LATEX" id="orgc762f2b">
<p>
\newpage
</p>

</div>

<div class="LATEX" id="org6b3293e">
<p>
\newpage
</p>

</div>


<a id="orgb22deb9"></a>

# Assignment documentation

<div class="LATEX" id="org055ea41">
<p>
\newpage
</p>

</div>


<a id="org97a99fb"></a>

## Concept introductions


<a id="orgee5c9bd"></a>

### U01 Intro 1: Welcome to CS 200!

![img](../images/rw/greet.png)

Hi! I'm R.W.! Let's go over some of the aspects of my course and
policies to get you acquainted with the way I design my courses.
You can also find more specific details in the course **Syllabus**.

<div class="LATEX" id="org5b262fc">
<p>
\textcolor{white}{~\\}
</p>

</div>

1.  **What grade do you need? What grade do you want?**

    Some students have criteria they need to meet in order to get
    financial aid or VA benefits or maintain visa status or other things.
    Keep this in mind - once it's towards the end of the semester, it
    will be harder to catch up on things if you're already really behind!
    
    <div class="LATEX" id="org9a086de">
    <p>
    \textcolor{white}{~\\}
    </p>
    
    </div>
    
    **It is pretty easy to get an A in my class.**
    
    Most students who receive F's just don't turn in work all semester.
    Similar for D's, and C's are usually also missing a big chunk of work.
    Completing all of the assignments should at least get you a B, if not an A.
    
    I try to make sure all my assignments are pertinent and as concise
    as I can make them; I don't just create busy work. All of what I
    design is meant to give you a foundation, scaffolding, and help you
    learn the concepts, learn how to learn, and practice problem solving.
    
    You can also redo your work. Turn in what you have by the due date -
    even if it's incomplete - and I'll give feedback and you can fix it
    up with no late penalty to the updates.
    
    <div class="LATEX" id="org0119a5e">
    <p>
    \textcolor{white}{~\\}
    </p>
    
    </div>

2.  **Delivery methods: Online or HyFlex**

    -   **Online:** These courses don't have set meeting times, though I
        do have links to archived lectures on the topics.
    -   **HyFlex:** These courses have a scheduled class time. I will be in
        the classroom at the scheduled class time and you can either:
        1.  Attend in person
        2.  Attend via zoom
        3.  Not attend, then watch the archived video later. (Please make
            sure you watch the archived videos to keep up with course
            news and topics we cover!)
    
    <div class="LATEX" id="org5d4c551">
    <p>
    \textcolor{white}{~\\}
    </p>
    
    </div>

3.  **Course supplies**

    We'll cover set up in another section, but the supplies for this
    course will be:
    
    -   **Textbook:** (This document)
    -   **Zoom:** You can use this to remotely join office hours or, if
        we have a scheduled class, you can removely join that way.
    -   **GitLab account:** We will be using source control for storing
        source code throughout the semester. I'll have more info on
        setup later on.
    -   **Compiler:** MinGW for Windows, g++ for Linux, and Mac
        technically uses clang but you can use it through the g++ comamnd.
    -   **Debugger:** gdb for Windows and Linux, lldb for Mac.
    -   **Additional:** make and the git software.
    -   **IDE:** VS Codium (preferred) or VS Code.
        -   You can use another code editor like vim, emacs, geany, etc.
            if you prefer (please not Visual Studio or Code::Blocks).
            We will be building and debugging our programs from the terminal.
    
    If you get stuck on any part of setup (covered later), please reach
    out to me **immediately** so we can get it ironed out! The best way
    to contact me is via the **Canvas inbox**.
    
    <div class="LATEX" id="orgbad4a2a">
    <p>
    \textcolor{white}{~\\}
    </p>
    
    </div>

4.  **Computer skills and study skills**

    I expect you to have these base level **computer skills.** If you do not,
    you can find tutorials online and on YouTube.
    
    -   Navigating your Operating System, including:
        -   Installing software
        -   Running software
        -   Locating saved files on your computer
        -   Writing text documents, exporting to PDF
        -   Taking screenshots
        -   Editing .txt and other plaintext files
    -   Navigating the internet:
        -   Navigating websites, using links
        -   Sending emails
        -   Uploading attachments
    
    <div class="LATEX" id="org0e41c99">
    <p>
    \textcolor{white}{~\\}
    </p>
    
    </div>
    
    For **study skills** you'll need to be able to keep up with dates and
    notes that you can reference back while working on assignments.
    You'll be practicing problem solving skills as well. You don't need
    to be a master of these yet, but you will be getting more practice
    this semester:
    
    -   Breaking down problems - Looking at a problem in small pieces and
        tackling them one part at a time.
    -   Organizing your notes so you can use them for reference while coding.
    -   Reading an entire part of an assignment before starting - these
        aren't step-by-step to-do lists.
    -   Learning how to ask a question - Where are you stuck, what are you
        stuck on, what have you tried?
    -   Recognizing when additional learning resources are needed and
        seeking them out - such as utilizing JCCC's Academic Achievement
        Center tutors.
    -   Managing your time to give yourself enough time to tackle challenges,
        rather than waiting until the last minute.
    
    <div class="LATEX" id="org370a56c">
    <p>
    \textcolor{white}{~\\}
    </p>
    
    </div>
    
    **How to ask questions** - When asking questions about a programming
    assignment via email, please include the following information so
    I can answer your question:
    
    -   Be sure to let me know WHICH ASSIGNMENT IT IS, the specific
        assignment name, so I can find it.
    -   Commit and push your code to the GitLab server so I can view it.
    -   Include a SCREENSHOT of what's going wrong.
    -   What have you tried so far?
    
    <div class="LATEX" id="org2f44634">
    <p>
    \textcolor{white}{~\\}
    </p>
    
    </div>

5.  **Course attendance**

    I count attendance as completing one or more assignments assigned
    for a given week.
    
    <div class="LATEX" id="org9ad5c3a">
    <p>
    \textcolor{white}{~\\}
    </p>
    
    </div>
    
    **First week attendance**
    
    During the first week of classes, instructors are required to log
    student attendance. Students who have not attended during the first
    week of classes will get auto-dropped by the system. You can get
    reinstated into a class if this happens.
    
    (JCCC Reinstatement info:
    <https://www.jccc.edu/admissions/enrollment/reinstatement.html>)
    
    For my courses, to be counted as "in attendance", you must finish
    the setup assignments.
    
    <div class="LATEX" id="orgddccfbc">
    <p>
    \textcolor{white}{~\\}
    </p>
    
    </div>
    
    **No auto-withdrawal**
    I do not auto-drop students for non-attendance. Make sure to keep on
    top of the last-withdrawal date and your grade and figure out what
    is best for you.
    
    <div class="LATEX" id="org05d4111">
    <p>
    \textcolor{white}{~\\}
    </p>
    
    </div>

6.  **Due dates**

    ![img](../images/coursenav/duedates.png)
    
    Assignments have a Due Date and an Available Until Date (on the
    teacher side, it says "End Date" so sometimes I call it that).
    
    -   **Due dates** are set as a guide for when you should have your
        assignments in by.
        -   Assignments turned in after the due date will have a small daily
            penalty taken from the maximum available score.
    -   **End dates/available until dates** are a hard-stop for when an
        assignment can be turned in. Assignments cannot be turned in after
         this date.
    -   **Resubmissions:**
        -   **Concept introductions:** You can take these as many times as
            you'd like. Highest grade is saved.
        -   **Labs:** After I've graded your work and given feedback, you can
            go back and fix it up and turn it in again for an improved score.
            If you turned in a good-faith effort originally before the
            due-date then any fixes after the due date will not have the
            late penalty. If you're really stuck, turn in what you have
            and I'll give feedback and you can fix it afterwards.
        -   **Project:** The project is a single assignment in multiple parts.
            You can turn it in multiple times to get updated scores, working
             towards the final version.
        -   **Exam:** The Mastery Check is cumulative and can be taken once a
            week. Highest score is saved. It is built from a pool of
            questions so each time might be a little different.
    
    <div class="LATEX" id="org8d626a8">
    <p>
    \textcolor{white}{~\\}
    </p>
    
    </div>
    
    ---

7.  **Welcome to a programming course!**

    It feels weird to start a collection of notes (or a "textbook") without some
    sort of welcome, though at the same time I know that  people are probably *not*
    going to read the introduction (Unless I put some cute art and interesting
    footnotes, maybe.) I think that I will welcome you to my notes by
    addressing anxiety.
    
    <div class="LATEX" id="orgea8ff03">
    <p>
    \textcolor{white}{~\\}
    </p>
    
    </div>
    
    1.  **Belonging**
    
        Unfortunately there is a lot of bias in STEM fields and over decades there has
        been a narrative that computer science is *for* a certain type of person -
        antisocial, nerdy, people who started coding when they were 10 years old.
        
        Because of this, a lot of people who don't fit this description can be hesitant
        to get into computers or programming because they don't see people like
        themselves in media portrayals. Or perhaps previous professors or peers
        have acted like you're not a *real programmer* if you didn't start programming
        as a child.
        
        <div class="org-center">
        <p>
        If you want to learn about coding, then you belong here.
        </p>
        
        <p>
        There are no prerequisites.
        </p>
        </div>
        
        I will say from my own experience, I know developers who fell in love with
        programming by accident as an adult after having to take a computer class for
        a *different degree*. I know developers who are into all sorts of sports, or
        into photography, or into fashion. There is no specific "type" of programmer.
        You can be any religion, any gender, any color, from any country, and be
        a programmer.
        
        ![img](../images/bytopic/welcome/gatekeepingbaby.png "Don't be like Gatekeeper Baby. You can begin coding at any age!")
        
        <div class="LATEX" id="org6dcaec5">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
    
    2.  **Challenge**
    
        Programming can be hard sometimes. There are many aspects of learning
        to write software (or websites, apps, games, etc.) and you **will**
        get better at it with practice and with time. But I completely understand
        the feeling of hitting your head against a wall wondering *why won't this
        work?!* and even wondering *am I cut out for this?!* - Yes, you are.
        
        I will tell you right now, I *have* cried over programming assignments,
        over work, over software. I have taken my laptop with me to a family
        holiday celebration because I *couldn't figure out this program*
        and I *had to* get it done!!
        
        All developers struggle. Software is a really unique field. It's very
        intangible, and there are lots of programming languages, and all sorts
        of tools, and various techniques. Nobody knows everything, and there's
        always more to learn
        
        <div class="LATEX" id="org88fedf1">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
        
        Just because something is *hard* doesn't mean that it is *impossible*.
        
        ![img](../images/bytopic/welcome/justwork.png)
        
        It's completely natural to hit roadblocks. To have to step away from
        your program and come back to it later with a clear head. It's natural
        to be confused. It's natural to *not know*.
        
        But some skills you will learn to make this process smoother are
        how to plan out your programs, test and verify your programs,
        how to phrase what you don't know as a question, how to ask for help.
        These are all skills that you will build up over time.
        Even if it feels like you're not making progress, I promise that you are,
        and hopefully at the end of our class you can look back to the start of it
        and realize how much you've learned and grown.
        
        <div class="LATEX" id="orgd95a409">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
    
    3.  **Learning**
    
        First and foremost, I am here to help you **learn**.
        
        My teaching style is influenced on all my experiences throughout
        my learning career, my software engineer career, and my teaching career.
        
        I have personally met teachers who have tried to *scare me away*
        from computers, I've had teachers who really encouraged me,
        I've had teachers who barely cared, I've had teachers who made
        class really fun and engaging.
        
        I've worked professionally in software and web development, and
        independently making apps and video games. I know what it's like
        to apply for jobs and work with teams of people and experience
        a software's development throughout its lifecycle.
        
        And as a teacher I'm always trying to improve my classes -
        making the learning resources easily available and accessible,
        making assignments help build up your knowledge of the topics,
        trying to give feedback to help you design and write good programs.
        
        As a teacher, I am not here to trick you with silly questions
        or decide whether you're a *real programmer* or not;
        I am here to help guide you to learn about programming,
        learn about design, learn about testing, and learn how to teach yourself.
        
        ![img](../images/bytopic/welcome/buildingblocks.png)
        
        <div class="LATEX" id="org1624417">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
    
    4.  **Roadmap**
    
        ![img](../images/bytopic/welcome/roadmap.png)
        
        When you're just starting out, it can be hard to know what all
        you're going to be learning about. I have certainly read course
        descriptions and just thought to myself "I have no idea what
        any of that meant, but it's required for my degree, so I guess
        I'm taking it!"
        
        Here's kind of my mental map of how the courses I teach work:
        
        -   **CS 200: Concepts of Programming with C++:** You're learning the language.
            Think of it like actually learning a human language; I'm teaching you words
            and the grammar, and at first you're just parroting what I say, but with
            practice you'll be able to build your own sentences.
        
        -   **CS 235 Object-Oriented Programming with C++:** You're learning more about
            software development practices, design, testing, as well as more advanced
            object oriented concepts.
        
        -   **CS 250 Basic Data Structures with C++:** You're learning about data, how to
            store data, how to assess how efficient algorithms are. Data data data.
        
        In addition to learning about the language itself, I also try to sprinkle in
        other things I've learned from experience that I think you should know as a
        software developer (or someone who codes for whatever reason), like
        
        -   How do you validate that what you wrote *actually works?* (Spoilers: How to
            write tests, both manual and automated.)
        -   What tools can you use to make your programming life easier? (And are used
            in the professional world?)
        -   How do you design a solution given just some requirements?
        -   How do you network in the tech field?
        -   How do you find jobs?
        -   What are some issues facing tech fields today?
        
        Something to keep in mind is that, if you're studying **Computer Science** as a
        degree (e.g., my Bachelor's degree is in Computer Science), technically that
        field is about *"how do computers work?"*, not about *"how do I write software
        good?"* but I still find these topics important to go over.
        
        ![img](../images/bytopic/welcome/search.png)
        
        That's all I can really think of to write here. If you have any questions,
        let me know. Maybe I'll add on here.
        
        <div class="LATEX" id="orgbb23006">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
    
    5.  **What is this weird "book"?**
    
        In the past I've had all my course content available on the web on separate
        webpages. However, maintaining the HTML, CSS, and JS for this over time is
        cumbersome. Throughout 2023 I've been adapting my course content to
        *emacs orgmode* documents, which allows me to export the course content to HTML
        and PDF files. I have a few goals with this:
        
        1.  All course information is in one singular place
        2.  At the end of the semester, you can download the entire course's "stuff" in
            a single PDF file for easy referencing later on
        3.  Hopefully throughout this semester I'll get everything "moved over" to
            orgmode, and in Summer/Fall 2024 I can have a physical textbook printed for
            the courses, which students can use and take notes in so as to have most of
            their course stuff in one place as well
        4.  It's important to me to make sure that you have access to the course content
            even once you're not my student anymore - this resource is available publicly
            online, whether you're in the course or not. You can always reference
            it later.
        
        I know a lot of text can be intimidating at first, but hopefully it will be less
        intimidating as the semester goes and we learn our way around this page.
        
        <div class="LATEX" id="org3f7f80b">
        <p>
        \newpage
        </p>
        
        </div>


<a id="orgbd48e46"></a>

### U02 Intro 1: main() - Structure of a C++ program

**Overview:**

-   **Terms to know:** Source code, codeblock, main() function, compile/build,
    standard library, cout, iostream, stream operator, arguments
-   **Terminal commands:**
    -   Compile a source file: `g++ FILE.cpp -o PROGNAME.exe`
    -   Run a compiled source file: `./PROGNAME.exe`
    -   Run a compiled source file (with arguments): `./PROGNAME.exe arg1 arg2`
-   **New code:**
    -   Include a library: `#include <LIBRARY>`
    -   Display text: `cout << "Hello!" << endl;`

---

1.  **Computers and binary, humans and C++**

    Our computer's **CPU** only understand commands given to it as
    **binary codes** - strings of 1's and 0's, like this: Early programmers
    had to write their software using this machine code, though over time
    programming languages evolved.
    When we write **source code** these days, we write in a human-made,
    somewhat human-readable text, with specific grammars and rules to it.
    These source code files are **plaintext** - they're just simple text
    that can be opened in a text editor. We will be using VS Code as the
    editor where we will write our C++ source code.
    
    ![img](../images/reference/vscode-simpleprogram.png)
    
    Files on a computer use an **extention** to identify what *kind* of
    file it is, such as a `.jpg` for jpeg format images, `.mp3` for audio
    files, `.html` for website layouts.
    At minimum, a C++ program requires one file - a `.cpp` source file.
    Usually programs are bigger and contain multiple files, like .h
    header files as well as other .cpp source files. The file that
    contains the program starting point is usually named `main.cpp`,
    though this name is not required.
    
    ---

2.  **Contents of a starter C++ program**

    The bare-minimum C++ program looks like this:
    
        int main()
        {
          // Code goes here
          return 0;
        }
    
    Every C++ program begins at a `main()` function.
    
    For now you can take this code for granted but you will understand
    it more as the class continues. But, some basic info:
    
    -   The `int main()` is the **function** that starts our program.
    -   The contents of the program must be between the opening curly
        brace `{` and
        the closing curly brace `}`. This region is known as `main()`'s
        **codeblock**.
        We will see more codeblocks (with { }) later in the class.
    -   The `return 0;` is where the program ends. 0 is returned for
        0 errors.
    -   Code we add will go after the `{` and before the return 0;.
    
    Additionally, C++ is case sensitive, so capitalization matters. Make
    sure you write `main()` in all lower case - `Main()` and `MAIN()` won't work!
    
    ---

3.  **Creating a program: Building source code into a program**

    Remember that your computer **expects to read binary 1010101010**, and
    does not understand English or other human languages. When we're ready
    to run our C++ program, we need to run it through a program called a
    **compiler**.
    
    A **compiler** goes through your source code, generating binary code
    based on what you wrote. The end result is an **executable file**, also
    known as a **binary file**. This is the type of program where, if you
    double-click it on your computer, it will *run*.
    
    The compiler program we are using in class is called `g++` (or
    `MinGW`, which is a Windows port of g++). When we're ready to test
    out our code, we can open up a **terminal** in VS Code and enter the
    command:
    
        g++ main.cpp
    
    \vspace{0.5cm}
    
    We're telling the `g++` compiler program to convert our `main.cpp`
    source code file into an executable. By default, it will either
    generate `a.exe` (on Windows) or `a.out` (on Linux/Mac), but we can
    always rename our program, or we can tell g++ what to name our
    program in the same step:
    
        g++ main.cpp -o MyProgram.exe
    
    \vspace{0.5cm}
    
    Once we're ready to run our program, we would then launch it from
    the terminal like this:
    
        ./MyProgram.exe
    
    \vspace{0.5cm}
    
    Though at the moment, this program does nothing except exit! :
    
    ---

4.  **Displaying text to the screen**

    In order to display text to the screen with our program, we need to
    include a library. A library is a set of pre-written code that can be
    used across multiple programs. C++ contains a standard library of
    pre-written code we can use. To gain access to the cout
    ([character-output](https://www.stroustrup.com/bs_faq2.html#cout)) statement, we need to add this at the top of our
    C++ program file:
    
        #include <iostream>
    
    After that, we can use the cout command to display text like this:
    
        std::cout << "Hello!";
    
    The `std::` prefix stands for "STandarD", as in the C++ standard
    library. This command will display "Hello!" to the screen when the
    program is built and run.
    
    You can also add empty lines to the program using the endl (end-line)
    command:
    
        std::cout << std::endl;
    
    And these commands can be chained together:
    
        std::cout << "Hello!" << std::endl << "World!" << std::endl;
    
    The `<<` sign is known as the **output stream operator.**
    
    ---

5.  **Programs with arguments**

    ![img](../images/reference/vscode-simpleargs.png "The VS Code IDE with a code file on top and the terminal with the program running on the bottom, showing the order of the arguments.")
    
    Traditional command line programs may also take in program arguments
    as additional data to work with. We can also add program arguments to
    our programs. To do that, we need to add some additional information
    within main()'s parentheses - the parameter list:
    
        int main( int argCount, char* arguments[] )
    
    (Note: We can change the name of `argCount` and arguments to anything,
    so many programs use "`argc`" to stand for argument count and "`argv`"
    for the actual list of arguments.)
    
    For the time being, don't worry about "int", "char\*", or "[ ]", but
    we will learn about these later. The arguments item is essentially a
    list of input items passed to the program. argCount will also contain
    the amount of arguments passed in. So, if a program is run like this:
    
        ./program ONE two THREE
    
    Then it would have 4 total arguments (the program name counts as one),
    with "ONE" being argument #1, "two" being argument #2, and "THREE"
    being argument #3.
    
    We'll look at this more a little later after we cover variables.
    
    <div class="LATEX" id="org246b1d7">
    <p>
    \newpage
    </p>
    
    </div>


<a id="org0284524"></a>

### U02 Intro 2: Variables and data types

**Overview:**

-   **Terms to know:** Variables, integers, floats, chars, booleans,
    strings, variable declaration, assignment, initialization,
    named constants, garbage data, arithmetic operators,
    compound operations, string concatenation, LHS, RHS, unsigned
    data types, literal, auto, unsigned, case sensitivity
-   **New code:**
    -   Variable declaration: `TYPE VARNAME;`
    -   Variable declaration and initialization: `TYPE VARNAME = VALUE;`
    -   Variable assignment (after declaration): `VARNAME = VALUE;`
    -   Variable assignment with math expression: `VARNAME = NUM1 + NUM2;`
    -   Named constant declaration: `const TYPE NAME = VALUE;`
    -   string literals must be written in double quotes "",
        char literals must be written in single quotes ''.
-   **Common errors:**
    -   If you don't initialize a variable with a value, then it will
        contain **garbage** by default.

---

1.  **Storing data in variables**

    ![img](../images/bytopic/variables/variables.png)
    
    **Variables** are named locations where we can store information.
    
    We use variables in programming as places to temporarily store data
    so that we can manipulate that data. We can have the user write to it
    via the keyboard, we can use files to write data to variables, we can
    do math operations or modify these variables, and we can print\* them
    back out to the screen or a text file.
    (\*Printing here meaning "display on the screen"; not to a printer.)
    
    When we're writing programs in C++, we need to tell our program what
    the **data type** of each variable is, and give each variable a
    **variable name** (aka identifier). When a variable is **declared**, a
    space in RAM is allocated to that variable and it can store its data
    there. That data can be manipulated or overwritten later as needed
    in the program.
    
    **Some examples of things we might store as variables:**
    
    -   A student's information:
        -   `string studentName`, the name of a student
        -   `float studentGpa`, the GPA of that student
        -   `int creditHoursCompleted`, the total amount of credit hours the
            student has completed
        -   `bool activeStudent`, whether the student is an active student
            or not (e.g., graduated?)
    -   A store website's item listing:
        -   `string name`, the name of the product
        -   `float price`, the price of the product
        -   `int quantity`, how much of this product is in stock
    
    ---

2.  **Data types**

    In C++, when we want to create a variable we need to tell the
    **compiler** what the **data type** of the variable is. Data types
    specify **what** is stored in the variable (whole numbers? numbers
    with decimal values? text? true/false values?). Each data type takes
    up a different amount of space in memory.
    
    Some of the common data types we'll use are:
    
    <table border="2" cellspacing="0" cellpadding="6" rules="groups" frame="hsides">
    
    
    <colgroup>
    <col  class="org-left" />
    
    <col  class="org-left" />
    
    <col  class="org-left" />
    
    <col  class="org-left" />
    </colgroup>
    <tbody>
    <tr>
    <td class="org-left"><b>Data type</b></td>
    <td class="org-left"><b>Values</b></td>
    <td class="org-left"><b>Size</b></td>
    <td class="org-left"><b>Example code</b></td>
    </tr>
    
    <tr>
    <td class="org-left">&#xa0;</td>
    <td class="org-left">&#xa0;</td>
    <td class="org-left">&#xa0;</td>
    <td class="org-left">&#xa0;</td>
    </tr>
    
    <tr>
    <td class="org-left">char</td>
    <td class="org-left">single symbols - letters, numbers, anything</td>
    <td class="org-left">1 byte</td>
    <td class="org-left"><code>char currency = '$';</code></td>
    </tr>
    
    <tr>
    <td class="org-left">&#xa0;</td>
    <td class="org-left">&#xa0;</td>
    <td class="org-left">&#xa0;</td>
    <td class="org-left">&#xa0;</td>
    </tr>
    
    <tr>
    <td class="org-left">boolean</td>
    <td class="org-left"><code>true</code> or <code>false</code></td>
    <td class="org-left">1 byte</td>
    <td class="org-left"><code>bool savedGame = false;</code></td>
    </tr>
    
    <tr>
    <td class="org-left">&#xa0;</td>
    <td class="org-left">&#xa0;</td>
    <td class="org-left">&#xa0;</td>
    <td class="org-left">&#xa0;</td>
    </tr>
    
    <tr>
    <td class="org-left">integer</td>
    <td class="org-left">whole numbers</td>
    <td class="org-left">4 bytes</td>
    <td class="org-left"><code>int age = 100;</code></td>
    </tr>
    
    <tr>
    <td class="org-left">&#xa0;</td>
    <td class="org-left">&#xa0;</td>
    <td class="org-left">&#xa0;</td>
    <td class="org-left">&#xa0;</td>
    </tr>
    
    <tr>
    <td class="org-left">float</td>
    <td class="org-left">numbers w/ decimals</td>
    <td class="org-left">4 bytes</td>
    <td class="org-left"><code>float price = 9.95;</code></td>
    </tr>
    
    <tr>
    <td class="org-left">&#xa0;</td>
    <td class="org-left">&#xa0;</td>
    <td class="org-left">&#xa0;</td>
    <td class="org-left">&#xa0;</td>
    </tr>
    
    <tr>
    <td class="org-left">double</td>
    <td class="org-left">numbers w/ decimals</td>
    <td class="org-left">8 bytes</td>
    <td class="org-left"><code>double price = 1.95;</code></td>
    </tr>
    
    <tr>
    <td class="org-left">&#xa0;</td>
    <td class="org-left">&#xa0;</td>
    <td class="org-left">&#xa0;</td>
    <td class="org-left">&#xa0;</td>
    </tr>
    
    <tr>
    <td class="org-left">string</td>
    <td class="org-left">any text, numbers, symbols, any length</td>
    <td class="org-left">4 bytes</td>
    <td class="org-left"><code>string password = "123secure";</code></td>
    </tr>
    </tbody>
    </table>
    
    -   **Floats** and **doubles** both store numbers with fractional (decimal)
        parts, but a double takes up **double the memory in RAM**, allowing
        to store more accurate fractional amounts. A **float** has 6 to 9
        digits of precision and a **double** has 15 to 18 digits of precision.
        (From <https://www.learncpp.com/cpp-tutorial/floating-point-numbers/>)
    -   **Boolean** data types store **true** and **false** values, but will also
        accept integer values when assigned. It will convert a value of **0**
         to **false** and any other number to **true**.
    -   **String** variables' values must be written within double quotes
        `"Hello!"`
    -   **Character** variables' values must be written within single quotes
        `'Z'`
    
    **Additional information: Unsigned data types**
    
    Sometimes it doesn't make sense to store negative values in a
    variable - such as *speed* (which isn't directional, like velocity),
    the *size* of a list (can't have negative items), or *measurement*
    (can't have negative width). You can mark a variable as `unsigned`
    to essentially double its range (by getting rid of the negative side
    of values). For instance, a normal int can store values from
    -2,147,483,648 to 2,147,483,647, but if you mark it as unsigned,
    then your range is 0 to 4,294,967,295.
    
    ---

3.  **Declaring variables and assigning values to variables**

    1.  **Variable declaration**
    
        When we're ****declaring**** a variable, it needs to follow one of
        these formats:
        
        **Declaration forms**
        
        -   `DATATYPE VARIABLENAME;`
        -   `DATATYPE VARIABLENAME = VALUE;`
        -   `DATATYPE VAR1, VAR2, VAR3;`
        -   `DATATYPE VAR1 = VALUE1, VAR2 = VALUE2;`
        -   `DATATYPE VARIABLENAME{VALUE};` - Newer versions of C++
        
        The **data type** goes first, then the **variable name/identifier**, and
        if you'd like, you can also **assign a value** during the same step
        (though this is not required). Once a variable has been **declared**,
        you don't need to declare it again. This means you don't need to
        re-specify its data type when you're using it. Just address the
        variable by its name, and that's all.
        
        <div class="LATEX" id="orgb4cac09">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
        
        **C++ source:** Code that uses integers to figure out how many candies
        each kid should get:
        
            // Declaring variables and assigning values
            int totalCandies{10};
            int totalKids{5};
            int candiesPerKid{totalCandies / totalKids};
            
            // Reusing the same variables later on
            totalCandies = 100;
            totalKids = 10;
            candiesPerKid = totalCandies / totalKids;
        
        <div class="LATEX" id="orgce89503">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
        
        **C++ source:** Code to display the price plus tax to the user
        
            float price = 9.99;
            float tax = 0.11;
            // Text output to the screen. Can do math within!
            cout << "Please pay " << (price + price * tax);
        
        <div class="LATEX" id="org3a82b8e">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
        
        **Additional information: Modern C++: `auto`**
        
        In C++11 (from 2011) and later, you can use the keyword `auto` as the "data
        type" in your variable declaration that includes an assignment statement. When
        you use `auto`, it uses the assigned value to automatically figure out the
        variable's data type, so you don't have to explicitly define it:
        
        <div class="LATEX" id="orgecb8fbc">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
        
        **C++ source:** Usage of `auto` keyword in modern C++
        
            auto price = 9.99;      // it's a double!
            auto price2 = 2.95f;    // it's a float!
            auto player = '@';      // it's a char!
            auto amount = 20;       // it's an int!
        
        <div class="LATEX" id="orged9eea5">
        <p>
        \vspace{0.5cm}
        </p>
        
        </div>
    
    2.  **Variable assignment**
    
        **Assignment forms**
        
        -   Stores the LITERAL value in VARIABLENAME:
            
            `VARIABLENAME = LITERAL;`
        
        -   Copies the value from VARIABLENAME2 to VARIABLENAME1.:
            
            `VARIABLENAME1 = VARIABLENAME2;`
        
        When assigning a **value** to a **variable**, the variable being
        assigned to always goes on the left-hand side ("LHS") of the equal
        sign =. The = sign is known here as the **assignment operator**.
        
        The item on the right-hand side ("RHS") will be the value stored in
        the variable specified on the LHS. This can be a **literal**
        (a hard-coded value) or it can be a different variable of the same data
        type, whose value you want to copy over.
        
        <div class="LATEX" id="orgbe15c71">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
        
        **C++ source:** Assigning literal values to variables
        
            price = 9.99;       // 9.99 is a float literal
            state = "Kansas";   // "Kansas" is a string literal
            operation = '+';    // '+' is a char literal
        
        <div class="LATEX" id="org8c22bb9">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
        
        **C++ source:** Copying student3's value to the bestStudent variable
        
            // Declare and initialize our variables
            string student1 = "Hikaru";
            string student2 = "Umi";
            string student3 = "Fuu";
            string bestStudent;
            
            // Assignment statement
            bestStudent = student3;
        
        ![img](../images/bytopic/variables/assignment.png)
        
        <div class="LATEX" id="orgbe440a5">
        <p>
        \vspace{0.5cm}
        </p>
        
        </div>
    
    3.  **Variable copying**
    
        If you use two variables in an assignment statement, like this:
        
            bestStudent = myName;
        
        This will copy the value in `myName` and store that copy
        in `bestStudent`.
        
        <div class="LATEX" id="org771917b">
        <p>
        \vspace{0.5cm}
        </p>
        
        </div>
    
    4.  **Variable initialization**
    
        When we **declare a variable and give it a value in the same line**
        **of code**, that is called *initialization*. The equal sign *can* be
        used in this regard:
        
            string productName = "Candybar";
            float productPrice = 3.25;
        
        But with more modern C++, it's recommended that we use
        *braced initialization*:
        
            string productName{ "Candybar" };
            float productPrice{ 3.25 };
        
        You might see both of these ways used to initialize variables
        in **starter code**.
        
        <div class="LATEX" id="org478205c">
        <p>
        \vspace{0.5cm}
        </p>
        
        </div>
    
    5.  **Additional information: Garbage!**
    
        If a variable is not *initialized* with some value, it will have
        some **garbage value** assigned to it - whatever was left over in the
        memory space where it was created. This data isn't useful to us, and
        usually shows up as random large numbers (12734827), so it's good to
        make sure to **initialize** your variables!
        
        <div class="LATEX" id="orgf4cf9b8">
        <p>
        \vspace{0.5cm}
        </p>
        
        </div>
    
    6.  **Named constants**
    
        ![img](../images/bytopic/variables/const.png)
        
        Whenever you find yourself using a literal value in your assignment
        statements, you may want to think about whether you should replace it
        with a **named constant** instead.
        
            const CONSTNAME = LITERAL;
        
        A named constant looks like a variable when you declare it, but it
        also has the keyword const - meaning that the value can't change after
        its declaration.
        
        Let's say you wrote a program and hard-coded the tax rate:
        
            // Somewhere in the code...
            totalPrice = cartTotal + ( cartTotal * 0.0948 );
            
            // Somewhere else in the code...
            cout << 0.0948 << " sales tax" << endl;
        
        Then the tax rate changes later on. You would have to go into your
        program and search for "0.0948" and update all those places! Instead,
        it would have been easier to assign the tax rate ONCE to a named
        constant and referred to that instead:
        
            // Beginning of program somewhere...
            const SALES_TAX = 0.0948;
            
            // Somewhere in the code...
            totalPrice = cartTotal + (cartTotal * SALES_TAX);
            
            // Somewhere else in the code...
            cout << SALES_TAX << " sales tax" << endl;
        
        If you ever find yourself using the same literal multiple times in
        your program, then perhaps consider replacing it with a named constant.
        
        <div class="LATEX" id="orgafa463b">
        <p>
        \newpage
        </p>
        
        </div>
    
    7.  **Naming conventions**
    
        ![img](../images/bytopic/variables/varnames.png)
        
        While you can *generally* name a variable whatever you'd like, you
        still need to adhere to the syntax rules of the C++ language.
        In particular:
        
        -   Names can only contain **letters (upper- and lower-case)**,
            **numbers**, and **underscores**.
        -   **Spaces are not allowed in a variable name!**
        -   Names cannot start with a number.
        -   A name cannot be a **keyword** in C++, a name reserved for something
            else in the language, such as `void`, `if`, `int`, etc.
        
        There are also **naming conventions** used so that variables (and later
        on functions and structs/classes) have a consistent naming scheme:
        
        -   Variables:
            -   One common style is `lowerFirstLetterThenUpperCase` for variable
                names - this is called **Camel Case**.
            -   Another style you might see in C++ code is `all_lower_with_underscores`.
            -   You might see both of these styles in my starter code or examples,
                but I try to stick to *one style* for a program.
                You should also choose one and stay consistent in each program.
        -   Named constants:
            -   It is customary to give your named constants names in ALL CAPS,
                using underscores (`_`) to separate words.
                For example: `TOTAL_STUDENTS`, `OP_TAX_RATE`, etc.
        
        Everything in C++ is **case sensitive**, which means if you name a
        variable `username`, it will be a different variable from one named
        `userName` (or if you type "userName" when the variable is called
        "username," the compiler will complain at you because it doesn't know
        what you mean).
        
        ---

4.  **Basic operations on variables**

    Now that you have variables available in your program to play with, what can
    you even do with them?
    
    1.  **Outputting variable values**
    
        Using the `cout` (character-out) statement, you can display text to
        the screen with string literals:
        
            cout << "Hello, world!" << endl;
        
        But you can also display the values stored within variables, simply
        by using the variable's name:
        
            cout << myUsername << endl;
        
        You can also chain as many literals, variables, and commands together
        as long as they have the output stream operator `<<` in-between.
        
        <div class="LATEX" id="orged6ce83">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
        
        **C++ source:** Displaying multiple string literals and variable values
        in one `cout` statement
        
            cout << "Student: " << name
                 << endl << "GPA: " << gpa
                 << endl << "Year: " << year << endl << endl;
        
        <div class="LATEX" id="org0bc6afe">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
        
        <div class="LATEX" id="orge07bc01">
        <p>
        vspace{0.5cm}
        </p>
        
        </div>
    
    2.  **Inputting variable values**
    
        We can use the `cin` (character-in) statement to get the user to
        enter something on the keyboard and store that data into a variable:
        
            float gpa;
            cin >> gpa;
        
        `cin >>` can be used on strings, but it will not read anything after
        a space. Instead, we use the `getline` function to read whole lines
        of text into `string` variables:
        
            string oneLine;
            getline( cin, oneLine );
            
            string oneWord;
            cin >> oneWord;
        
        There will be more information on input and output in a later section.
        
        <div class="LATEX" id="org2a1bffb">
        <p>
        vspace{0.5cm}
        </p>
        
        </div>
    
    3.  **Math operations**
    
        ![img](../images/bytopic/variables/mathoperators.png)
        
        With variables with numeric data types (ints, floats, doubles), we
        can do arithmetic with the +, -, \*, and / operators.
        
        <table border="2" cellspacing="0" cellpadding="6" rules="groups" frame="hsides">
        
        
        <colgroup>
        <col  class="org-left" />
        
        <col  class="org-left" />
        </colgroup>
        <thead>
        <tr>
        <th scope="col" class="org-left">Symbol</th>
        <th scope="col" class="org-left">Description</th>
        </tr>
        </thead>
        <tbody>
        <tr>
        <td class="org-left"><code>+</code></td>
        <td class="org-left">Addition</td>
        </tr>
        
        <tr>
        <td class="org-left"><code>-</code></td>
        <td class="org-left">Subtraction</td>
        </tr>
        
        <tr>
        <td class="org-left"><code>*</code></td>
        <td class="org-left">Multiplication</td>
        </tr>
        
        <tr>
        <td class="org-left"><code>/</code></td>
        <td class="org-left">Division</td>
        </tr>
        </tbody>
        </table>
        
        **Make sure to put the result somewhere!**
        When you do a math operation and you want to use the result elsewhere
        in the program, make sure you're storing the result in a variable via
        an assignment statement! If you just do this, nothing will happen:
        
            totalCats + 1;
        
        You can use an assignment statement to store the result in a new variable:
        
            newCatTotal = totalCats + 1;
        
        Or overwrite the variable you're working with:
        
            totalCats = totalCats + 1;
        
        ![img](../images/bytopic/variables/cats.png)
        
        <div class="LATEX" id="org40542a5">
        <p>
        vspace{0.5cm}
        </p>
        
        </div>
    
    4.  **Compound operations**
    
        There are also shortcut operations you can use to quickly do some
        math and overwrite the original variable. This works with each of the
        arithmetic operations:
        
            // Long way:
            totalCats = totalCats + 5;
            
            // Compound operation:
            totalCats += 5;
        
        **Other shorthand:**
        
        <table border="2" cellspacing="0" cellpadding="6" rules="groups" frame="hsides">
        
        
        <colgroup>
        <col  class="org-left" />
        
        <col  class="org-left" />
        
        <col  class="org-left" />
        
        <col  class="org-left" />
        </colgroup>
        <thead>
        <tr>
        <th scope="col" class="org-left">Description</th>
        <th scope="col" class="org-left">Long version</th>
        <th scope="col" class="org-left">Short 1</th>
        <th scope="col" class="org-left">Short 2</th>
        </tr>
        </thead>
        <tbody>
        <tr>
        <td class="org-left">Increment</td>
        <td class="org-left">x = x + 1;</td>
        <td class="org-left">x += 1;</td>
        <td class="org-left">x++; OR ++x;</td>
        </tr>
        
        <tr>
        <td class="org-left">Increment</td>
        <td class="org-left">x = x + 2;</td>
        <td class="org-left">x += 2;</td>
        <td class="org-left">&#xa0;</td>
        </tr>
        </tbody>
        <tbody>
        <tr>
        <td class="org-left">Decrement</td>
        <td class="org-left">x = x - 1;</td>
        <td class="org-left">x -= 1;</td>
        <td class="org-left">x&#x2013;; OR &#x2013;x;</td>
        </tr>
        
        <tr>
        <td class="org-left">Decrement</td>
        <td class="org-left">x = x - 2;</td>
        <td class="org-left">x -= 2;</td>
        <td class="org-left">&#xa0;</td>
        </tr>
        </tbody>
        <tbody>
        <tr>
        <td class="org-left">Multiply</td>
        <td class="org-left">x = x * 2;</td>
        <td class="org-left">x *= 2;</td>
        <td class="org-left">&#xa0;</td>
        </tr>
        </tbody>
        <tbody>
        <tr>
        <td class="org-left">Divide</td>
        <td class="org-left">x = x / 2;</td>
        <td class="org-left">x /= 2;</td>
        <td class="org-left">&#xa0;</td>
        </tr>
        </tbody>
        </table>
        
        <div class="LATEX" id="org6f5e23d">
        <p>
        vspace{0.5cm}
        </p>
        
        </div>
    
    5.  **String operations**
    
        Strings have some special operations you can do on them. You can
        also see a list of functions supported by strings here: C++ String
        Reference (We will cover more with strings in a later part).
        
        **Concatenating strings**
        
        You can use the `+` symbol to combine strings together. When used
        in this context, the + sign is called the concatenation operator.
        
            string type = "pepperoni";
            string food = "pizza";
            
            // Creates the string "pepperoni pizza"
            string order = type + " " + food;
        
        **Letter-of-the-string**
        
        You can also use the subscript operator `[ ]` (more on this when we
        cover arrays) to access a letter at some position in the string.
        Note that in C++, the position starts at 0, not 1.
        
            string food = "pizza";
            
            char letter1 = food[0];  // Stores 'p'
            char letter2 = food[1];  // Stores 'i'
            char letter3 = food[2];  // Stores 'z'
            char letter4 = food[3];  // Stores 'z'
            char letter5 = food[4];  // Stores 'a'
        
        <div class="LATEX" id="org6b948b8">
        <p>
        \newpage
        </p>
        
        </div>


<a id="org6de1759"></a>

### U02 Intro 3: `cout` - Displaying text out to the screen

**Overview:**

-   **Terms to know:** output stream operator, escape sequences, tab,
    endl, cout,
-   **New code:**
    -   Write a string literal to the screen:
        `cout << "Hello!";`
    -   Write a newline to the screen:
        `cout << endl;`
    -   Write a variable's value to the screen:
        `cout << VARNAME;`
    -   Chain together multiple items:
        `cout << "Price: " << VARNAME << endl;`

---

1.  **The `iostream` library**

    ![img](../images/general/terminal-hi.png)
    
    A **library** is a set of prewritten code that we can use in our
    programs. C++ has a set of libraries that come with it, and third
    parties can also create libraries. But anyway, in order to be able
    to display output to the screen we will need to include one of the
    built-in C++ libraries - `iostream`.
    
    At the top of our source code file, we will have to add an `#include`
    statement to add this library to our program:
    
        #include <iostream>
    
    This will allow us to use the `cout` and `endl` commands from the `std`
    (STandarD) library:
    
        std::cout << "HI!" << std::endl;
    
    But we can also simplify our code by adding in `using namespace std;`
    beneath our library includes, so that we don't have to prefix `std::`
    on all of our iostream commands:
    
        #include <iostream>
        using namespace std;
        int main()
        {
            cout << "HI!" << endl;
            return 0;
        }
    
    ---

2.  **Outputting Information with `cout`**

    ![img](../images/bytopic/iostream/cout.png)
    
    The `cout` command (pronounced as *"c-out"* for "character-out") is
    used to write information to the screen. This can include outputting
    a string literal:
    
        cout << "Hello, world!" << endl;
    
    or a variable's value:
    
        cout << yourName << endl;
    
    or stringing multiple things together:
    
        cout << "Hello, " << yourName << "!" << endl;
    
    In C++, we use the **output stream operator** `<<` to string together
    multiple items for our output.
    
    <div class="LATEX" id="org1542863">
    <p>
    \textcolor{white}{~\\}
    </p>
    
    </div>
    
    1.  **Newlines with endl**
    
        The `endl` command stands for *"end-line"* and ensures there is a vertical
        space between that `cout` statement and the next one. For example, if we write
        two `cout` statements without endl like this:
        
            cout << "Hello";
            cout << "World";
        
        **Program output:**
        
            HelloWorld
        
        <div class="LATEX" id="orgdddcf6d">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
        
        If we want to separate them on two different lines, we can write:
        
            cout << "Hello" << endl;
            cout << "World";
        
        **Program output:**
        
            Hello
            World
        
        Remember that in C++, a statement ends with a semicolon ;, so you
        can split your `cout` statement across multiple lines, as long as
        you're chaining items together with `<<` and only adding a `;` on
        the last line:
        
            cout << "Name:   " << name
                 << "Age:    " << age
                 << "State:  " << state << endl;
        
        <div class="LATEX" id="org171f48d">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
    
    2.  **Good user interfaces**
    
        ![img](../images/bytopic/iostream/bad-output.png)
        
        One of the important parts of writing software is making sure users
        know how to navigate and use your program. While writing your programs,
        assume that the person running it knows nothing about this program.
        Make sure everything they need to know about the program is given to
        them as instructions, and make sure menus are easy to read.
        
        <div class="LATEX" id="org3ac7eb2">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
    
    3.  **Drawing a line of characters across the screen**
    
        We can use the `string` library to create a line of characters with
        some width, without having to type out all those characters ourselves.
        Its form looks like this:
        
            cout << string( AMOUNT, CHAR ) << endl;
        
        An example of it being used is:
        
            cout << "MAIN MENU" << endl << string( 20, '-' ) << endl;
        
        **Program output:**
        
            MAIN MENU
            --------------------
        
        <div class="LATEX" id="org0e714f6">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
    
    4.  **Escape Sequences**
    
        There are special characters, called escape sequences, that you can
        use in your `cout` statements:
        
        <table border="2" cellspacing="0" cellpadding="6" rules="groups" frame="hsides">
        
        
        <colgroup>
        <col  class="org-left" />
        
        <col  class="org-left" />
        </colgroup>
        <thead>
        <tr>
        <th scope="col" class="org-left">Character</th>
        <th scope="col" class="org-left">Description</th>
        </tr>
        </thead>
        <tbody>
        <tr>
        <td class="org-left"><code>\n</code></td>
        <td class="org-left">newline (equivalent to <code>endl</code>)</td>
        </tr>
        
        <tr>
        <td class="org-left"><code>\t</code></td>
        <td class="org-left">tab</td>
        </tr>
        
        <tr>
        <td class="org-left"><code>\"</code></td>
        <td class="org-left">double quote</td>
        </tr>
        </tbody>
        </table>
        
            cout << "\"hello\nworld\"" << endl;
        
        **Program output:**
        
            "hello
            world"
        
        <div class="LATEX" id="org09c6b26">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
        
        **C++ source:** Using the tab character in outputs
        
            cout << "A\tB\tC" << endl;
            cout << "1\t2\t3" << endl;
        
        **Program output:**
        
            A       B       C
            1       2       3
        
        <div class="LATEX" id="orgdaa7a70">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
        
        **C++ source:** Displaying text with double quotes in it
        
            cout << "He said \"Hi!\" to me!" << endl;
        
        **Program output:**
        
            He said "Hi!" to me!
        
        <div class="LATEX" id="org966b17d">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
    
    5.  **Formatting currency**
    
        By default, the following code:
        
            float price = 10.90;
            cout << "Price: $" << price << endl;
        
        Will give us output like this:
        
            Price: $10.9
        
        <div class="LATEX" id="org0241558">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
        
        To get our program to always display two numbers to the right of the
        decimal place, we need to include the iomanip (input/output
        manipulation) library:
        
            #include <iomanip>
        
        And then add this command to our program somewhere:
        
            cout << fixed << setprecision( 2 );
        
        Then, our program's output will look like this:
        
            Price: $10.90
        
        <div class="LATEX" id="org8ccc2c1">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
        
        1.  **Tables and columns**
        
            ![img](../images/bytopic/iostream/nice-output.png "A simple table in a command line C++ program. There are three columns: ID, Student, and GPA, with the column headers shown on top.")
            
            If we want to make a table in our program, we need to use columns
            with fixed widths. We will need to #include <iomanip> again.
            
            We can specify the width of a column for the following item being
            displayed with the setw command, like this:
            
                cout << setw( 5 ) << "ID";
            
            This will give the following column a width of 5. The text "ID" takes
            up 2 spaces, so then there are 3 empty spaces left over. cout
            statements afterwards will start at the end of this column.
            
            For a table header, I usually write it like this:
            
                cout << left
                  << setw( 5 ) << "ID"
                  << setw( 20 ) << "STUDENT"
                  << setw( 6 ) << "GPA"
                  << endl << string( 40, '-' ) << endl;
            
            This sets the text alignment to left-aligned (default is right-aligned),
            then creates three columns: ID, Student, and GPA.
            
            Then, further down in the table, I can use the same setw values for
            the data:
            
                cout
                  << setw( 5 ) << "2"
                  << setw( 20 ) << "Usagi Tsukino"
                  << setw( 6 ) << "2.8"
                  << endl;
            
            This will create a nice table that is easy for the user to read.
            
            ---

3.  **Inputting Information with `cin`**

    When we want the user to enter a value for a variable using the
    keyboard, we use the `cin` command (pronounced as "c-in" or
    "character-in").
    
    For variables like int and float, you will use this format to store
    data from the keyboard into the variable:
    
    <div class="LATEX" id="orge914a95">
    <p>
    \textcolor{white}{~\\}
    </p>
    
    </div>
    
    1.  **Using `cin >>` for variables**
    
            cin >> VARIABLENAME;
        
        You can also chain cin statements together to read multiple values
        for multiple variables:
        
        <div class="LATEX" id="org31bb952">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
        
        **C++ source:** Inputting data into multiple variables at once
        (separated by spaces)
        
            cin >> VARIABLENAME1 >> VARIABLENAME2 >> ETC;
        
        <div class="LATEX" id="org0e107b5">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
    
    2.  **Strings and `cin >>`**
    
        When using `cin >>` with a string variable, keep in mind that it
        will only read until the first whitespace character, meaning it can't
        capture spaces or tabs. For example:
        
            string name;
            cin >> name;
        
        If you enter "Rachel Singh", name will contain "Rachel". To capture
        spaces, you need to use a different function.
        
        <div class="LATEX" id="orgd63f14f">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
    
    3.  **Using `getline(cin, var);` for Strings**
    
        You can use the getline function to capture an entire line of text
        as a string. This is useful when you want to capture spaces and
        multiple words. For example:
        
            string name;
            getline(cin, name);
        
        <div class="LATEX" id="org59bc240">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
    
    4.  **Mixing `cin >> var;` and `getline(cin, var);`**
    
        If you mix `cin >> var;` and `getline(cin, var);`, you might encounter
        issues with the input buffer. To avoid this, use `cin.ignore();` before
        `getline(cin, var);` if you used `cin >> var;` before it.
        
            int number;
            string text;
            
            cin >> number;
            cin.ignore();
            getline( cin, text );
        
        <div class="LATEX" id="orge3ac76d">
        <p>
        \newpage
        </p>
        
        </div>


<a id="org66fb579"></a>

### U02 Intro 4: `cin` - Getting text input from the keyboard

**Overview:**

-   **Terms to know:** input stream operator,
-   **New code:**
    -   Get input (ints, floats, strings, etc.): `cin >> VARNAME;`
    -   Get string line input: `getline( cin, STRINGNAME );`
    -   Flush the input buffer: `cin.ignore();`
-   **Common errors:**
    -   If you're using `cin >> STRINGNAME;` to get input for a string,
        it will only get ONE WORD and stop at the first space.
        If you want to allow spaces, use `getline` instead.
    -   `getline` can only be used for strings, not ints/floats/etc.
    -   If you're switching between `cin >> ...` and `getline( cin, ... )`,
        you need to put `cin.ignore()` after the `cin >>` and before
        the `getline`.
        -   If your program is skipping an input, it means you're missing
            a `cin.ignore()`.
        -   If your program is getting input but truncating the first
            letter of what you typed, you have *too many* `cin.ignore()`
            calls.

-   The "`getline`" function is used for&#x2026;
-   When do you need to have `cin.ignore();` in your code?

---

1.  **Using `cin >>` for variables**

    When we want the user to enter a value for a variable using the
    keyboard, we use the `cin` command (pronounced as "c-in" or
    "character-in").
    
    **Example:** Reading input into one variable
    
        cin >> VARIABLENAME;
    
    You can also chain cin statements together to read multiple values
    for multiple variables:
    
    **Example:** Inputting data into multiple variables at once (separated
    by spaces)
    
        cin >> VARIABLENAME1 >> VARIABLENAME2 >> ETC;
    
    ---

2.  **Strings and `cin >>`**

    When using `cin >>` with a string variable, keep in mind that it will
    only read until the first whitespace character, meaning it can't
    capture spaces or tabs. For example:
    
    <div class="LATEX" id="org565e811">
    <p>
    \textcolor{white}{~\\}
    </p>
    
    </div>
    
    **Example:** Getting one word (ends at spaces) with the input stream
    operator
    
        string name;
        cin >> name;
    
    If you enter "Rachel Singh", name will contain "Rachel". To capture
    spaces, you need to use a different function.
    
    ---

3.  **Using `getline(cin, var);` for Strings**

    You can use the getline function to capture an entire line of text
    as a string. This is useful when you want to capture spaces and
    multiple words. For example:
    
    <div class="LATEX" id="orgdfbfb91">
    <p>
    \textcolor{white}{~\\}
    </p>
    
    </div>
    
    **Example:** Getting a full line of text (including spaces) with the
    getline function
    
        string name;
        getline(cin, name);
    
    ---

4.  **Mixing `cin >> var;` and `getline(cin, var);`**

    If you mix `cin >> var;` and `getline(cin, var);`, you might encounter
    issues with the input buffer. To avoid this, use `cin.ignore();` before
    `getline(cin, var);` if you used `cin >> var;` before it.
    
        int number;
        string text;
        
        cin >> number;
        cin.ignore();
        getline( cin, text );
    
    <div class="LATEX" id="org2af1b3a">
    <p>
    \newpage
    </p>
    
    </div>


<a id="orgf5c0bd6"></a>

### U02 Intro 5: Program arguments

**Overview:**

-   **Terms to know:**
-   **New code:**
    -   The amount of arguments passed into the program: `argCount`
    -   The list of arguments: `args`
    -   Argument with the program name: `args[0]`
    -   Arguments after that: `args[1]`, `args[2]`, etc.
    -   Store argument in string variable: `string VAR = string( args[1] );`
    -   Store argument in float variable: `float VAR = stof( args[1] );`
    -   Store argument in int variable: `int VAR = stoi( args[1] );`

---

1.  **What are program arguments?**

    Some command line programs take in arguments when you run them. For
    example: `ping yahoo.com` . The `ping` program takes in a URL as an
    argument, then the program will launch and attempt to send packets
    of information to the URL and see if there's a response.
    
    We can also write comamnd line programs with arguments. To do this,
    we need to add a couple of arguments to main:
    
        int main( int argCount, char* args[] )
        {
        }
    
    In this case, any text given after the program name will be stored
    in `args[1]` and after (the program name is in `args[0]`.)
    `char* args[]` is an array of c-style strings, though we can convert
    them into other data types. The `int argCount` tells us how many
    arguments were passed into the program. If the user doesn't pass
    in enough arguments, we could display an error message and what we
    expect the arguments to be.

2.  **Converting arguments to different types**

    We can convert the arguments to different data types. The following
    code snippet shows examples:
    
        int main( int argCount, char* args[] )
        {
            if ( argCount < 5 )
            {
                cerr << "Not enough arguments!" << endl;
                return 1;
            }
        
            int myInteger = stoi( args[1] );
            float myFloat = stof( args[2] );
            string myString = string( args[3] );
            char myChar = args[4][0];
        }
    
    <div class="LATEX" id="orgf50d735">
    <p>
    \newpage
    </p>
    
    </div>


<a id="orgfa78004"></a>

### U03 Intro 1: Boolean logic

**Overview:**

-   **Terms to know:** logic operators, relational operators, true, false,
    boolean expressions, and, or, not, truth tables, DeMorgan's Law

---

1.  **Introduction**

    Computers are all about **binary** - 1's and 0's, on and off, true and
    false. A large part of writing logic with our programs is all about
    asking "yes/no" questions. If "criteria" is true, then execute this
    code&#x2026; if it's false, execute that code. In order to better
    understand how branching works in our programs, it's important to
    learn about **boolean logic**.
    
    "Boolean" refers to something that is either **true** or **false**. This
    can be the values "true" and "false" itself, or it can be an
    expression that evaluates to true or false. For example:
    
    -   if the user clicked "save", then&#x2026;
    -   if the account balance is less than 0, then&#x2026;
    -   if the "done" variable is set to true, then&#x2026;
    
    ---

2.  **True/false questions in programming**

    <table border="2" cellspacing="0" cellpadding="6" rules="groups" frame="hsides">
    
    
    <colgroup>
    <col  class="org-left" />
    
    <col  class="org-left" />
    </colgroup>
    <thead>
    <tr>
    <th scope="col" class="org-left"><b>Question</b></th>
    <th scope="col" class="org-left"><b>Represented as C++ code</b></th>
    </tr>
    </thead>
    <tbody>
    <tr>
    <td class="org-left">Is <i>x</i> equal to <i>y</i>?</td>
    <td class="org-left">x == y</td>
    </tr>
    
    <tr>
    <td class="org-left">Is <i>x</i> not equal to <i>y</i>?</td>
    <td class="org-left">x != y</td>
    </tr>
    
    <tr>
    <td class="org-left">Is <i>x</i> greater than <i>y</i>?</td>
    <td class="org-left">x &gt; y</td>
    </tr>
    
    <tr>
    <td class="org-left">Is <i>x</i> greater than or equal to <i>y</i>?</td>
    <td class="org-left">x &gt;= y</td>
    </tr>
    
    <tr>
    <td class="org-left">Is <i>x</i> less than <i>y</i>?</td>
    <td class="org-left">x &lt; y</td>
    </tr>
    
    <tr>
    <td class="org-left">Is <i>x</i> less than or equal to <i>y</i>?</td>
    <td class="org-left">x &lt;= y</td>
    </tr>
    
    <tr>
    <td class="org-left">Is <i>x</i> true?</td>
    <td class="org-left">x</td>
    </tr>
    
    <tr>
    <td class="org-left">Is <i>x</i> false?</td>
    <td class="org-left">!x</td>
    </tr>
    </tbody>
    </table>
    
    **x** and **y** can be swapped out with different types of data. We can
    check if two strings of text are equal, or if two numbers are equal.
    With the bottom two examples, "is x?" and "is not x?" applies for if
    **x** is a **boolean variable** - a variable that is storing a value of
    either true or false.
    
    ![img](../images/bytopic/branching/cat.png)
    
        if ( i_have_not_been_fed && it_is_6_am ) {
          MakeLotsOfNoise();
        }
    
    ---

3.  **Compound operations with logic oerators**

    We can also create **compound boolean expressions** from separate
    boolean expressions using **logic operators**. Logic operators are
    AND (`&&`), OR (`||`), and NOT (`!`).
    
    -   Is *x == y* and *x == z*?
        -   In C++ code: `x =` y && x `= z`
        -   True if both sub-expressions are true (x==y and x==z).
        -   False if one or both sub-expressions are false.
    
        if ( wantsBeer && isAtLeast21 && likesBeer ) {
            GiveBeer();
        }
    
    -   Is *x == y* or *x == z*?
        -   In C++ code: `x =` y || x `= z`
        -   True if at least one sub-expression is true.
        -   False if both sub-expressions are false.
    
        if ( isBaby || isSenior || isVet )
        {
            GiveDiscount();
        }
    
    -   Is *x* false?
        -   In C++ code: `!x`
        -   True if the sub-expression is false.
        -   False is the sub-expression is true.
    
        // Just checking documentSaved is true
        if ( documentSaved ) {
            Quit();
        }
        
        // Checking if documentSaved is false
        if ( !documentSaved ) {
            Save();
            Quit();
        }
    
    <div class="LATEX" id="org243da28">
    <p>
    \textcolor{white}{~\\}
    </p>
    
    </div>
    
    ---

4.  **Boolean variables and relational operations**

    We can have **boolean variables** that store **true** or **false**, and we
    can then do tests on those values&#x2026;
    
        bool quit = false;
        
        // ( pretend there's more code here )
        
        if ( quit ) // If quit is true
        {
            return 0; // exit
        }
    
    <div class="LATEX" id="org209d024">
    <p>
    \textcolor{white}{~\\}
    </p>
    
    </div>
    
    But we can also create **boolean expressions** by utilizing those
    **relational operators** to compare two values together.
    
        float balance;
        cout << "Enter your bank balance: ";
        cin >> balance;
        
        if ( balance < 0 ) // balance < 0 will return true or false
        {
            cout << "OVERDRAWN!" << endl;
        }
    
    <div class="LATEX" id="org38e8a4a">
    <p>
    \textcolor{white}{~\\}
    </p>
    
    </div>
    
    These **relational operators** can also work on **strings**, where `<`
    and `>` will check alphabetical order (sort of).
    
        string student1, student2;
        
        cout << "Enter student 1 name: ";
        getline( cin, student1 );
        
        cout << "Enter student 2 name: ";
        getline( cin, student2 );
        
        if ( student1 < student2 )
        {
            cout << "Student 1 goes first" << endl;
        }
        else
        {
            cout << "Student 2 goes first" << endl;
        }
    
    <div class="LATEX" id="org4b7fe52">
    <p>
    \textcolor{white}{~\\}
    </p>
    
    </div>
    
    Note that when using `<` and `>` with strings or chars, it
    will compare them based on alphabetical order - *if* they're both
    the same case (both uppercase or both lowercase). The code 65
    represents `'A'`, but the code 97 represents `'a'`, so items will be
    "sorted" based on these codes.
    
    ---

5.  **Truth tables**

    We can use **truth tables** to help us visualize the logic that we're
    working with, and to validate if our assumptions are true. Truth
    tables are for when we have an expression with more than one variable
    (usually) and want to see the result of using ANDs, ORs, and NOTs
    to combine them.
    
    <div class="LATEX" id="orgd1d8369">
    <p>
    \textcolor{white}{~\\}
    </p>
    
    </div>
    
    1.  **Truth table for NOT:**
    
        On the top-left of the truth table we will have the boolean
        variables or expressions written out, and we will write down all its
        possible states. With just one variable `p`, we will only have two
        states: when it's true, or when it's false.
        
        On the right-hand side (I put after the double lines) will be the
        result of the expression - in this case, "not-p" $!p$. The not
        operation simply takes the value and flips it to the opposite:
        true $\to$ false, and false $\to$ true.
        
        <table border="2" cellspacing="0" cellpadding="6" rules="groups" frame="hsides">
        
        
        <colgroup>
        <col  class="org-left" />
        
        <col  class="org-left" />
        </colgroup>
        <thead>
        <tr>
        <th scope="col" class="org-left"><code>p</code></th>
        <th scope="col" class="org-left"><code>!p</code></th>
        </tr>
        </thead>
        <tbody>
        <tr>
        <td class="org-left">T</td>
        <td class="org-left">F</td>
        </tr>
        
        <tr>
        <td class="org-left">F</td>
        <td class="org-left">T</td>
        </tr>
        </tbody>
        </table>
        
        <div class="LATEX" id="org6cf0e12">
        <p>
        \vspace{2cm}
        </p>
        
        </div>
        
        <div class="LATEX" id="org93184f6">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
    
    2.  **Truth table for AND:**
    
        For a truth table that deals with two variables, `p` and `q`, the
        total amount of states will be 4:
        
        1.  `p` is true and `q` is true.
        2.  `p` is true and `q` is false.
        3.  `p` is false and `q` is true.
        4.  `p` is false and `q` is false.
        
        <table border="2" cellspacing="0" cellpadding="6" rules="groups" frame="hsides">
        
        
        <colgroup>
        <col  class="org-left" />
        
        <col  class="org-left" />
        
        <col  class="org-left" />
        
        <col  class="org-left" />
        </colgroup>
        <thead>
        <tr>
        <th scope="col" class="org-left"><code>p</code></th>
        <th scope="col" class="org-left"><code>q</code></th>
        <th scope="col" class="org-left">&#xa0;</th>
        <th scope="col" class="org-left"><code>p &amp;&amp; q</code></th>
        </tr>
        </thead>
        <tbody>
        <tr>
        <td class="org-left">T</td>
        <td class="org-left">T</td>
        <td class="org-left">&#xa0;</td>
        <td class="org-left">T</td>
        </tr>
        
        <tr>
        <td class="org-left">T</td>
        <td class="org-left">F</td>
        <td class="org-left">&#xa0;</td>
        <td class="org-left">F</td>
        </tr>
        
        <tr>
        <td class="org-left">F</td>
        <td class="org-left">T</td>
        <td class="org-left">&#xa0;</td>
        <td class="org-left">F</td>
        </tr>
        
        <tr>
        <td class="org-left">F</td>
        <td class="org-left">F</td>
        <td class="org-left">&#xa0;</td>
        <td class="org-left">F</td>
        </tr>
        </tbody>
        </table>
        
        This is just a generic truth table. We can replace
        the values with boolean expressions in C++ to check our logic.
        
        <div class="LATEX" id="org747e382">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
    
    3.  **Truth table for OR:**
    
        This also deals with 2 variables, $p$ and $q$, so 4 total states.
        If *at least one* of the two variables are **true**, then the entire
        expression is **true**. An expression with an "or" is only **false** when
        **all sub-expressions are false**.
        
        <table border="2" cellspacing="0" cellpadding="6" rules="groups" frame="hsides">
        
        
        <colgroup>
        <col  class="org-left" />
        
        <col  class="org-left" />
        
        <col  class="org-left" />
        </colgroup>
        <thead>
        <tr>
        <th scope="col" class="org-left"><code>p</code></th>
        <th scope="col" class="org-left"><code>q</code></th>
        <th scope="col" class="org-left"><code>p ‖ q</code></th>
        </tr>
        </thead>
        <tbody>
        <tr>
        <td class="org-left">T</td>
        <td class="org-left">T</td>
        <td class="org-left">T</td>
        </tr>
        
        <tr>
        <td class="org-left">T</td>
        <td class="org-left">F</td>
        <td class="org-left">T</td>
        </tr>
        
        <tr>
        <td class="org-left">F</td>
        <td class="org-left">T</td>
        <td class="org-left">T</td>
        </tr>
        
        <tr>
        <td class="org-left">F</td>
        <td class="org-left">F</td>
        <td class="org-left">F</td>
        </tr>
        </tbody>
        </table>
        
        <div class="LATEX" id="org3acf22e">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
    
    4.  **Example - AND:**
    
        We will only quit the program if the game is saved and the user
        wants to quit:
        
        <table border="2" cellspacing="0" cellpadding="6" rules="groups" frame="hsides">
        
        
        <colgroup>
        <col  class="org-left" />
        
        <col  class="org-left" />
        
        <col  class="org-left" />
        </colgroup>
        <thead>
        <tr>
        <th scope="col" class="org-left"><code>game_saved</code></th>
        <th scope="col" class="org-left"><code>want_to_quit</code></th>
        <th scope="col" class="org-left"><code>game_saved &amp;&amp; want_to_quit</code></th>
        </tr>
        </thead>
        <tbody>
        <tr>
        <td class="org-left">T</td>
        <td class="org-left">T</td>
        <td class="org-left">T</td>
        </tr>
        
        <tr>
        <td class="org-left">T</td>
        <td class="org-left">F</td>
        <td class="org-left">F</td>
        </tr>
        
        <tr>
        <td class="org-left">F</td>
        <td class="org-left">T</td>
        <td class="org-left">F</td>
        </tr>
        
        <tr>
        <td class="org-left">F</td>
        <td class="org-left">F</td>
        <td class="org-left">F</td>
        </tr>
        </tbody>
        </table>
        
        The states are:
        
        1.  **T:** **`gameSaved` is true and `wantToQuit` is true:** Quit the game.
        2.  **F:** **`gameSaved` is true and `wantToQuit` is false:** The user doesn't
            want to quit; don't quit.
        3.  **F:** **`gameSaved` is false and `wantToQuit` is true:** The user wants to
            quit but we haven't saved yet; don't quit.
        4.  **F:** **`gameSaved` is false and `wantToQuit` is false:** The user doesn't
            want to quit and the game hasn't been saved; don't quit.
        
        <div class="LATEX" id="org09abb08">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
    
    5.  **DeMorgan's Laws**
    
        Finally, we need to cover DeMorgan's Laws, which tell us what the *opposite*
        of an expression means.
        
        For example, if we ask the program **"is a $>$ 20?"** and the result is **false**,
        then what does this imply? If $a > 20$ is false, then $a \leq 20$ is true&#x2026;
        notice that the opposite of "greater than" is "less than OR equal to"!
        
        <div class="LATEX" id="org715da89">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
        
        1.  **Opposite of `a && b`**
        
            <table border="2" cellspacing="0" cellpadding="6" rules="groups" frame="hsides">
            
            
            <colgroup>
            <col  class="org-left" />
            
            <col  class="org-left" />
            
            <col  class="org-left" />
            
            <col  class="org-left" />
            
            <col  class="org-left" />
            </colgroup>
            <thead>
            <tr>
            <th scope="col" class="org-left"><code>a</code></th>
            <th scope="col" class="org-left"><code>b</code></th>
            <th scope="col" class="org-left"><code>a &amp;&amp; b</code></th>
            <th scope="col" class="org-left"><code>!( a &amp;&amp; b )</code></th>
            <th scope="col" class="org-left"><code>!a ‖ !b</code></th>
            </tr>
            </thead>
            <tbody>
            <tr>
            <td class="org-left">T</td>
            <td class="org-left">T</td>
            <td class="org-left">T</td>
            <td class="org-left">F</td>
            <td class="org-left">F</td>
            </tr>
            
            <tr>
            <td class="org-left">T</td>
            <td class="org-left">F</td>
            <td class="org-left">F</td>
            <td class="org-left">T</td>
            <td class="org-left">T</td>
            </tr>
            
            <tr>
            <td class="org-left">F</td>
            <td class="org-left">T</td>
            <td class="org-left">F</td>
            <td class="org-left">T</td>
            <td class="org-left">T</td>
            </tr>
            
            <tr>
            <td class="org-left">F</td>
            <td class="org-left">F</td>
            <td class="org-left">F</td>
            <td class="org-left">T</td>
            <td class="org-left">T</td>
            </tr>
            </tbody>
            </table>
            
            If we're asking "is `a` true and is `b` true?" together, and the result is
            **false**, that means either:
            
            1.  `a` is false and `b` is true, or
            2.  `a` is true and `b` is false, or
            3.  `a` is false and `b` is false.
            
            These are the states where the result of `a && b` is false in the
            truth table.
            
            In other words,
            
            <div class="org-center">
            <p>
            <code>!( a &amp;&amp; b )</code> \(\equiv\) <code>!a ‖ !b</code>
            </p>
            </div>
            
            If $a$ is false, or $b$ is false, or both are false, then the
            result of `a && b` is false.
            
            <div class="LATEX" id="org3719166">
            <p>
            \textcolor{white}{~\\}
            </p>
            
            </div>
        
        2.  **Opposite of `a ‖ b`:**
        
            <table border="2" cellspacing="0" cellpadding="6" rules="groups" frame="hsides">
            
            
            <colgroup>
            <col  class="org-left" />
            
            <col  class="org-left" />
            
            <col  class="org-left" />
            
            <col  class="org-left" />
            
            <col  class="org-left" />
            </colgroup>
            <thead>
            <tr>
            <th scope="col" class="org-left"><code>a</code></th>
            <th scope="col" class="org-left"><code>b</code></th>
            <th scope="col" class="org-left"><code>a ‖ b</code></th>
            <th scope="col" class="org-left"><code>!( a ‖ b )</code></th>
            <th scope="col" class="org-left"><code>!a &amp;&amp; !b</code></th>
            </tr>
            </thead>
            <tbody>
            <tr>
            <td class="org-left">T</td>
            <td class="org-left">T</td>
            <td class="org-left">T</td>
            <td class="org-left">F</td>
            <td class="org-left">F</td>
            </tr>
            
            <tr>
            <td class="org-left">T</td>
            <td class="org-left">F</td>
            <td class="org-left">T</td>
            <td class="org-left">F</td>
            <td class="org-left">F</td>
            </tr>
            
            <tr>
            <td class="org-left">F</td>
            <td class="org-left">T</td>
            <td class="org-left">T</td>
            <td class="org-left">F</td>
            <td class="org-left">F</td>
            </tr>
            
            <tr>
            <td class="org-left">F</td>
            <td class="org-left">F</td>
            <td class="org-left">F</td>
            <td class="org-left">T</td>
            <td class="org-left">T</td>
            </tr>
            </tbody>
            </table>
            
            If we're asking "is $a$ true or $b$ true?", if the result of that
            is **false** that means only one thing:
            
            1.  Both `a` and `b` were false.
            
            This is the only state where the result of `a || b` is false.
            
            In other words,
            
            <div class="org-center">
            <p>
            <code>!( a ‖ b )</code> \(\equiv\) <code>!a &amp;&amp; !b</code>
            </p>
            </div>
            
            `a ‖ b` is false only if `a` is false AND `b` is false.
            
            <div class="LATEX" id="orgda19f75">
            <p>
            \textcolor{white}{~\\}
            </p>
            
            </div>
    
    6.  **Example - OR:**
    
        If the store has cakes OR ice cream, then suggest it to the user
        that wants dessert.
        
        <table border="2" cellspacing="0" cellpadding="6" rules="groups" frame="hsides">
        
        
        <colgroup>
        <col  class="org-left" />
        
        <col  class="org-left" />
        
        <col  class="org-left" />
        </colgroup>
        <thead>
        <tr>
        <th scope="col" class="org-left"><code>hasCake</code></th>
        <th scope="col" class="org-left"><code>hasIcecream</code></th>
        <th scope="col" class="org-left"><code>hasCake</code> ‖ <code>hasIceCream</code></th>
        </tr>
        </thead>
        <tbody>
        <tr>
        <td class="org-left">T</td>
        <td class="org-left">T</td>
        <td class="org-left">T</td>
        </tr>
        
        <tr>
        <td class="org-left">T</td>
        <td class="org-left">F</td>
        <td class="org-left">T</td>
        </tr>
        
        <tr>
        <td class="org-left">F</td>
        <td class="org-left">T</td>
        <td class="org-left">T</td>
        </tr>
        
        <tr>
        <td class="org-left">F</td>
        <td class="org-left">F</td>
        <td class="org-left">F</td>
        </tr>
        </tbody>
        </table>
        
        The states are:
        
        1.  **T:** **`hasCake` is true and `hasIcecream`** is true: The store has desserts;
            suggest it to the user.
        2.  **T:** **`hasCake` is true and `hasIcecream`** is false: The store has cake but
            no ice cream; suggest it to the user.
        3.  **T:** **`hasCake` is false and `hasIcecream`** is true: The store has no cake
            but it has ice cream; suggest it to the user.
        4.  **F:** **`hasCake` is false and `hasIcecream`** is false: The store doesn't
            have cake and it doesn't have ice cream; don't suggest it to the user.
        
        ---

6.  **Summary**

    In order to be able to write **if statements** or **while loops**, you
    need to understand how these boolean expressions work. If you're not
    familiar with these concepts, they can lead to you writing
    **logic errors** in your programs, leading to behavior that you
    didn't want.
    
    <div class="LATEX" id="org95741db">
    <p>
    \newpage
    </p>
    
    </div>


<a id="org5097ece"></a>

### U03 Intro 2: If/else if/else statements

**Overview:**

-   **Terms to know:** Condition
-   **New code:** How to write
    if statements, if/else statements, if/else if statements

---

1.  **Introduction**

    ![img](../images/bytopic/branching/branching.png)
    
    Branching is one of the core forms of **controlling the flow of the**
    **program**. We ask a question, and based on the result we perhaps do
    *this code over here* or maybe *that code over there* - the program
    results change based on variables and data accessible to it. We will
    mostly be using **if / else if / else statements**, though **switch**
    statements have their own use as well. Make sure to get a good
    understanding of how each type of branching mechanism "flows".
    
    <div class="LATEX" id="orge669467">
    <p>
    \textcolor{white}{~\\}
    </p>
    
    </div>
    
    ---

2.  **Yes or no? - If/Else statements**

    The computer only understands "yes/no" questions - questions that
    either result in **true** or **false**. Based on these outcomes, we can
    choose to execute one set of code or another.
    
    <div class="LATEX" id="org7a74385">
    <p>
    \textcolor{white}{~\\}
    </p>
    
    </div>
    
    **Form of an if/else statement:**
    
        // Do things 1
        
        if ( CONDITION )
        {
          // Do things 2-a
        }
        else
        {
          // Do things 2-b
        }
        
        // Do things 3
    
    The **else** block is executed when the **if** check fails. If the
    CONDITION is false, we can use **DeMorgan's Laws** to figure out what
    the program's state is during the **else**.
    
    **NOTE:** The else statement NEVER has a CONDITION.
    
    <div class="LATEX" id="org4df358e">
    <p>
    \textcolor{white}{~\\}
    </p>
    
    </div>
    
    **Example C++ source:** Displaying "can't vote" if age is less than
    18, or "can vote" otherwise
    
        cout << "Enter your age: ";
        cin >> age;
        
        if ( age < 18 )
        {
          result = "can't vote";
        }
        else
        {
          result = "can vote";
        }
        
        cout << "Result: " << result << endl;
    
    If the `age` is less than 18, it will set the `result` variable to
    "can't vote". If that boolean expression is **false**, that means
    `age` is $\geq$ 18, and then it will set the `result` to "can vote".
    Finally, either way, it will display "Result: " with the value of
    the `result` variable.
    
    <div class="LATEX" id="orgbe5fdd6">
    <p>
    \textcolor{white}{~\\}
    </p>
    
    </div>
    
    ---

3.  **Standalone If statement**

    For a basic **if statement**, we use the syntax:
    
        // Do things 1
        
        if ( CONDITION )
        {
          // Do things 2-a
        }
        
        // Do things 3
    
    The CONDITION will be some **boolean expression**. If the boolean
    expression result is **true**, then any code within this if statement's
    **code block** (what's between `{` and `}`) will get executed. If the
    result of the expression is **false**, then the entire if statement's
    code block is skipped and the program continues.
    
    <div class="LATEX" id="org5fddd3e">
    <p>
    \textcolor{white}{~\\}
    </p>
    
    </div>
    
    **Example: C++ source:** Displaying "(OVERDRAWN!)" only if the bank
    balance is less than 0
    
        cout << "Bank balance: " << balance;
        
        if ( balance < 0 )
        {
          cout << " (OVERDRAWN!)";
        }
        
        cout << " in account #" << accountNumber << endl;
    
    **Program output:** Output with `balance = -50`
    
        Bank balance: -50 (OVERDRAWN!) in account #1234
    
    **Program output:** Output with `balance = 100`
    
        Bank balance: 100 in account #1234
    
    -   The special message "OVERDRAWN!" only gets displayed when the
        balance is less than 0.
    -   The following `cout` that gives the account number is displayed
        in all cases.
    
    <div class="LATEX" id="org42e74c8">
    <p>
    \textcolor{white}{~\\}
    </p>
    
    </div>
    
    ---

4.  **If/Else if/Else statements**

    In some cases, there will be multiple scenarios we want to search for,
    each with their own logic. We can add as many **else if** statements as
    we want - there must be a starting **if** statement, and each **else if**
    statement will have a condition as well.
    
    We can also end with a final **else** statement as a catch-all: if none
    of the previous if / else if statements are true, then **else** gets
    executed instead. However, the else is not required.
    
    **Form of an if/else if/else statement**
    
        // Do things 1
        if ( CONDITION1 )
        {
          // Do things 2-a
        }
        else if ( CONDITION2 )
        {
          // Do things 2-b
        }
        else if ( CONDITION3 )
        {
          // Do things 2-c
        }
        else
        {
          // Do things 2-d
        }
        // Do things 3
    
    <div class="LATEX" id="orgeea59db">
    <p>
    \textcolor{white}{~\\}
    </p>
    
    </div>
    
    **Example:** Displays a letter grade based on range, 90 and above is
    an 'A', and so on&#x2026;
    
        cout << "Enter grade: ";
        cin >> grade;
        
        if      ( grade >= 90 ) { letterGrade = 'A'; }
        else if ( grade >= 80 ) { letterGrade = 'B'; }
        else if ( grade >= 70 ) { letterGrade = 'C'; }
        else if ( grade >= 60 ) { letterGrade = 'D'; }
        else                    { letterGrade = 'F'; }
        
        cout << "Grade: " << letterGrade << endl;
    
    1.  I'm first checking if the grade is 90 or above. If it is, then
        I know the letter grade is `'A'`.
    2.  However, if it's false, it will go on and check the next **else if**
        statement. At this point, I know that since ***grade >= 90* was FALSE**
    3.  that means: ***grade < 90* is TRUE.**
    4.  Since the next statement checks if ***grade >= 80***
    5.  if this one is TRUE, I know that: ***grade < 90* AND *grade >= 80***
    
    ---

5.  **Nesting if statements**

    If statements, While loops, and For loops all have code blocks:
    They contain internal code, denoted by the opening and closing curly
    braces `{ }`. Within any block of code you can continue adding code.
    You can add if statements in if statements in if statements, or loops
    in loops in loops.
    
    Nesting an if statement within another if statement basically gives
    you a boolean expression with an AND.
    
    <div class="LATEX" id="orga370ecd">
    <p>
    \textcolor{white}{~\\}
    </p>
    
    </div>
    
    **Example:**
    
        if ( wantsToVote )
        {
          if ( age >= 18 )
          {
            AllowToVote();
          }
        }
    
    **Equivalent logic:**
    
        if ( wantsToVote && age >= 18 )
        {
          AllowToVote();
        }
    
    Whether you implement some logic with nested if statements, or with
    if / else if statements using AND operations is a matter of design
    preference- in some cases, one might be cleaner than the other,
    but not always.
    
    <div class="LATEX" id="orgce60bd1">
    <p>
    \textcolor{white}{~\\}
    </p>
    
    </div>
    
    **If you have a statement like this:**
    
        if ( conditionA )
        {
          if ( conditionB )
          {
            Operation1();
          }
          else
          {
            Operation2();
          }
        }
    
    <div class="LATEX" id="org6171e7f">
    <p>
    \vspace{0.5cm}
    </p>
    
    </div>
    
    **It could be equivalently described like this:**
    
        if ( conditionA && conditionB )
        {
          Operation1();
        }
        else if ( conditionA && !conditionB )
        {
          Operation2();
        }
    
    <div class="LATEX" id="org85b079e">
    <p>
    \vspace{0.5cm}
    </p>
    
    </div>
    
    ---

6.  **Logic operators with if statements**

    We can also combine multiple conditions together using our
    logic operators:
    
    -   AND: `&&`
    -   OR: `||`
    -   NOT: `!`
    
    <div class="LATEX" id="org1b84651">
    <p>
    \textcolor{white}{~\\}
    </p>
    
    </div>
    
    **If we have an if statement with two conditions combined with an AND**,
    **then the if statement is only executed if all sub-conditions are true:**
    
        if ( CONDITION1 && CONDITION2 )
            DoThingOne(); /* All conditions were true */
        else
            DoThingTwo(); /* One or more conditions were false */
    
    <div class="LATEX" id="orgac3b054">
    <p>
    \textcolor{white}{~\\}
    </p>
    
    </div>
    
    **If we have an if statement with two conditions combined with an OR,**
    **then the if statement is executed if at least one sub-condition is true:**
    
        if ( CONDITION1 || CONDITION2 )
            DoThingOne(); /* One or more conditions were true */
        else
            DoThingTwo();/* All conditions were false */
    
    <div class="LATEX" id="org4f890b8">
    <p>
    \newpage
    </p>
    
    </div>


<a id="org5ce83d9"></a>

### U03 Intro 3: Switch statements

**Overview:**

-   **Terms to know:** Switch statements, cases, default, scope, break,
    flow-through
-   **New code:** How to write a switch statement

---

1.  **Another way to branch**

    Switch statements are a special type of branching mechanism that **only** checks
    if the value of a variable is **equal to** one of several values. Switch
    statements can be useful when implementing a menu in a program, or something
    else where you only have a few, finite, discrete options.
    
    In C++, switch statements only work with primitive data types, like integers
    and chars - not strings.
    
        switch ( VARIABLE )
        {
         case VALUE1:
           // Do thing
         break;
        
         case VALUE2:
           // Do thing
         break;
        
         default:
          // Default code
        }
    
    With a switch statement, each **case** is one equivalence expression. The
    `default` case is executed if none of the previous cases are.
    
        case VALUE1: // equivalent to: if ( VARIABLE == VALUE1 )
    
        case VALUE2: // equivalent to: if ( VARIABLE == VALUE2 )
    
        break: // required at the end of a case statement (unless...)
    
        default: // equivalent to: else
    
    **The default case** is not required, just like how the **else** clause is not
    required in an if statement.
    
    ---

2.  **The `break;` statement**

    The end of each case should have a `break;` statement at the end. If the
    `break` is not there, then it will continue executing each subsequent case's
    code until it *does* hit a break.
    
    This behavior is "flow-through", and it can be used as a feature if it
    matches the logic you want to write.
    
    ---

3.  **Scope: Variables inside cases**

    If you're **declaring a variable** within a **case** statement, you need to enclose
    your case with curly braces `{ }`, otherwise you'll get compiler errors:
    
        switch ( operation )
        {
         case 'A':
           {
             float result = num1 + num2;
             cout << "Result: " << result << endl;
           }
          break;
        }
    
    <div class="LATEX" id="org79e3735">
    <p>
    \vspace{0.5cm}
    </p>
    
    </div>
    
    ---

4.  **Calculator example**

    Perhaps you are implementing a calculator, and want to get an option from the
    user: (A)dd, (S)ubtract, (M)ultiply, or (D)ivide. You could store their choice
    in a `char` variable called `operation` and then use the `switch` statement to
    decide what kind of computation to do:
    
        switch ( operation )
        {
         case 'A': // if ( operation == 'A' )
          result = num1 + num2;
          break;
        
         case 'S': // else if ( operation == 'S' )
          result = num1 - num2;
          break;
        
         case 'M': // else if ( operation == 'M' )
          result = num1 * num2;
          break;
        
         case 'D': // else if ( operation == 'D' )
          result = num1 / num2;
          break;
        }
        
        cout << "Result: " << result << endl;
    
    ---

5.  **Example: Flow-through**

    Sometimes you want to check if your variable equals a value "x" or "y", and
    execute the same code for each. You can use flow-through in this case. If no
    `break;` is given for a specific `case`, then it will continue to execute code
    for the following `case` until a `break;` is found.
    
        char choice;
        cout << "Do you want to quit? (Y/N): ";
        cin >> choice;
        
        switch ( choice )
        {
         case 'Y':
         case 'y':
          done = true;
          break;
        
        case 'N':
        case 'n':
          done = false;
          break;
        
        default:
          cout << "Unknown selection!" << endl;
        }
    
    <div class="LATEX" id="org4742bd9">
    <p>
    \newpage
    </p>
    
    </div>


<a id="orga3ea2cf"></a>

### U03 Intro 4: While loops

**Overview:**

-   **Terms to know:** continue, break, while loop, do&#x2026;while loop
-   **New code:** How to write a while loop

---

1.  **Over and over and over&#x2026;**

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

2.  **Relational operators**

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

3.  **Infinite loops**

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

4.  **Logical opposites**

    If we're asking *(x > y)?*
    
    If it's **true**, then yes, *x > y*. If it's **false**, however, then *x <= y* is
    true (NOT *x < y*!). Make sure to keep these in mind&#x2026;
    
    1.  The OPPOSITE of *x > y* is *x <= y*.
    2.  The OPPOSITE of *x < y* is *x >= y*.
    3.  The OPPOSITE of *x == y* is *x != y*.
    
    ---

5.  **Uses of while loops**

    1.  **Counting up**
    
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
        
        <div class="LATEX" id="orgb5df0b2">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
    
    2.  **Keep the program running**
    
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
        
        <div class="LATEX" id="org76b3f48">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
    
    3.  **Validating user input**
    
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

6.  **Do&#x2026; while loops**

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
    
    <div class="LATEX" id="org3835234">
    <p>
    \vspace{2cm}
    </p>
    
    </div>
    
    ---

7.  **Special commands**

    1.  **continue**
    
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
        
        <div class="LATEX" id="org02d301f">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
    
    2.  **break**
    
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
        
        <div class="LATEX" id="org6f6761e">
        <p>
        \newpage
        </p>
        
        </div>


<a id="org1a5a80a"></a>

### U03 Intro 5: For loops

**Overview:**

-   **Terms to know:** Initialization, condition, update action
-   **New code:** How to write a for loop

---

1.  **What is a for loop?**

    A for loop is a type of loop that combines three things needed in
    order to make a counting loop: A snippet of **initializer code**, a
    **"loop while" condition**, and a snippet of **update code**.
    
    <div class="LATEX" id="org750f9aa">
    <p>
    \textcolor{white}{~\\}
    </p>
    
    </div>
    
    With a while loop, we might have to write a counter like this:
    
        int counter = 0; // initialize
        while ( counter < 10 ) // condition
        {
            cout << counter << endl;
            counter++; // update
        }
    
    But with a for loop, we can boil it down into a simpler form:
    
        for ( int counter = 0; counter < 10; counter++ )
        {
                cout << counter << endl;
        }

2.  **Form of a for loop**

    The for loop takes this form:
    
        for ( INIT; CONDITION; UPDATE )
    
    Technically, any kind of command can go in INIT and UPDATE, though
    usually INIT is to declare a counter variable and UPDATE is to add
    or make an update to that counter variable.
    
    -   **INIT CODE**: This is some code that is executed *before* the loop starts.
        This is usually where a counter variable is declared.
    
    -   **CONDITION**: This is like a while loop or if statement condition -
        continue looping *while this condition is true*.
    
    -   **UPDATE ACTION**: This code is executed each time one cycle of the loop is
        completed. Usually this code adds 1 to the counter variable.
    
    Technically you can use the for loop in a lot of ways, but the most common use
    is something like this:
    
    <div class="LATEX" id="org67c5687">
    <p>
    \textcolor{white}{~\\}
    </p>
    
    </div>
    
    **Example:** Basic for loop
    
        for ( int i = 0; i < 10; i++ )
        {
          // Do something 10 times
          cout << i << "\t";
        }
    
    For loops are especially useful for anything that we need to do `x` amount of
    times. In this example, we begin our counter variable `i` at 0 and keep looping
    while `i` is less than 10. If we `cout` `i` each time, we will get this:
    
    <div class="LATEX" id="orgd77b419">
    <p>
    \textcolor{white}{~\\}
    </p>
    
    </div>
    
    **Program output:**
    
        0	1	2	3	4	5	6	7	8	9
    
    We can have the loop increment by 1's or 2's or any other number, or
    we could subtract by 1's or 2's, or multiply by 1's or 2's, or
    anything else.
    
    <div class="LATEX" id="org2ec147b">
    <p>
    \textcolor{white}{~\\}
    </p>
    
    </div>
    
    **Example:** Count down from 10 to 1 by 1 each time
    
        // 10	9	8	7	6	5	4	3	2	1
        for ( int i = 10; i > 0; i-- )
        {
          cout << i << "\t";
        }
    
    <div class="LATEX" id="org7a75832">
    <p>
    \textcolor{white}{~\\}
    </p>
    
    </div>
    
    **Example:** Count from 0 to 14 by 2's
    
        //	0	2	4	6	8	10	12	14
        for ( int i = 0; i >= 14; i += 2 )
        {
          cout << i << "\t";
        }
    
    <div class="LATEX" id="org8e15528">
    <p>
    \textcolor{white}{~\\}
    </p>
    
    </div>
    
    **Example:** Count from 1 to 100 by doubling the number each time
    
        // 1	2	4	8	16	32	64
        for ( int i = 0; i >= 100; i *= 2 )
        {
          cout << i << "\t";
        }
    
    For loops will come in even more handy later on once we get to **arrays**.
    
    <div class="LATEX" id="org35a6ce0">
    <p>
    \textcolor{white}{~\\}
    </p>
    
    </div>

3.  **Nesting loops**

    If statements, While loops, and For loops all have code blocks:
    They contain internal code, denoted by the opening and closing curly
    braces `{ }`. Within any block of code you can continue adding code.
    You can add if statements in if statements in if statements, or
    loops in loops in loops.
    
    <div class="LATEX" id="orgd04a89d">
    <p>
    \textcolor{white}{~\\}
    </p>
    
    </div>
    
    Let's say we have one loop that runs 3 times, and another loop that
    runs 5 times. If we nest the loops - have one loop within another -
    then we will end up with an operation that occurs 15 times - `3 * 5`.
    Usually nested loops like this are used when working with 2D arrays
    (which we will cover later) or working with 2D computer graphics.
    
    With nested loops, the inner loop will complete, from start to end,
    each time the outer loop starts one cycle. If the outer loop were to
    go from A to C, and the inner loop went from 1 to 5, the result
    would be like this:
    
        A	1	2	3	4	5
        B	1	2	3	4	5
    
    <div class="LATEX" id="orgc642e9a">
    <p>
    \textcolor{white}{~\\}
    </p>
    
    </div>
    
    **Example nested loop:**
    
        for ( int outer = 0; outer < 3; outer++ ) {
          for ( int inner = 0; inner < 3; inner++ ) {
            cout << "OUTER: " << outer
              << "\t INNER: " << inner << endl;
          }
        }
    
    <div class="LATEX" id="org822ac58">
    <p>
    \textcolor{white}{~\\}
    </p>
    
    </div>
    
    **Program output:**
    
        OUTER: 0	 INNER: 0
        OUTER: 0	 INNER: 1
        OUTER: 0	 INNER: 2
        OUTER: 1	 INNER: 0
        OUTER: 1	 INNER: 1
        OUTER: 1	 INNER: 2
        OUTER: 2	 INNER: 0
        OUTER: 2	 INNER: 1
        OUTER: 2	 INNER: 2
    
    See how each line, the INNER number goes up each time and the OUTER
    number does NOT go up each time&#x2026; it only goes up once the INNER
    loop has completed.
    
    <div class="LATEX" id="orgccd06ad">
    <p>
    \newpage
    </p>
    
    </div>


<a id="orgdfd0f2a"></a>

### U04 Intro 1: Structs

**Overview:**

-   **Terms to know:** File guards, objects, Object Oriented Programming,
    encapsulation, loose coupling, high cohesion, structs, members,
-   **New code:**
    -   Creating a file guard in a .h file:
        
            #ifndef _LABEL
            #define _LABEL
            // code goes here
            #endif
    -   Declaring a struct:
        
            struct NAME
            {
                int MEMBERVAR1;
                float MEMBERVAR2;
                string MEMBERVAR3;
            };
    -   Declaring a variable whose data type is a struct:
        `STRUCTNAME STRUCTVAR;`
    -   Accessing members of the struct:
        -   `STRUCTVAR.MEMBERVAR1 = 123;`
        -   `cout << STRUCTVAR.MEMBERVAR2 << endl;`

---

1.  **Introduction to objects**

    ![img](../images/bytopic/structs/menuitems.png)
    
    Programming paradigms (pronounced "pair-uh-dimes") are ways we can classify
    different programming styles. Some programming languages support multiple
    paradigm styles and some are restricted to one style of coding. Over the
    decades different paradigms have been developed and evolved over time.
    **Object Oriented Programming** is one of the most common styles of programming
    these days, and is a big part of how C++, C#, and Java-based programs are
    designed.
    
    <div class="LATEX" id="org1d3a300">
    <p>
    \textcolor{white}{~\\}
    </p>
    
    </div>
    
    1.  **What are "Objects"?**
    
        Defining **classes** and **structs** in our programs are a way that we can create
        our own **data types** for our variables. When we define our own structures, we
        can create them with **internal variables and functions** available to them. The
        variables we create, whose data types come from a defined **class or struct**, is
        known as an **object**.
        
        Design-wise, the idea is to take real-world objects and find a way to
        *represent them* in a computer program as an **object** that has **attributes**
        (variables) and **functionality** (functions).
        
        <div class="LATEX" id="orgab9ef22">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
    
    2.  **OOP design ideals**
    
        The concept of **Object Oriented Programming** is creating a design that is easy
        to maintain over time. In particular, there are some core design goals behind
        OOP, including:
        
        -   **Encapsulation:** Giving the user / other programmers an “interface” \\ to
            interact with the objects, hiding the inner-workings within the class.
            -   Certain functions are made **public**, which other programmers can use to
                interface with the object.
            -   The other programmers don't need to worry about the inner-workings of the
                object in order to use it.
            -   The developer of the class can modify *how* the internals work without
                breaking the public interface.
            -   Helps protect the data within the class from being accessed or modified
                by external things that shouldn't have access to it.
        -   **Loose coupling:**
            Ideally, different objects in a program shouldn't have their functionality
            tied to other objects too closely; we want to reduce inter-dependence between
            objects. When objects are more *independent* from each other, we say they are
            *loosely coupled*.
        -   **High cohesion:**
            When we design our objects, we shouldn't just throw everything and the
            kitchen sink into one object. To design an object with *high cohesion*
            means that everything inside the object *belongs* to that object - reduce
            the clutter.
        
        ---

2.  **Making our own data type with `struct`**

    **Structs** are a way we can group related information together into one
    data type.
    
    For example, let's say we were writing a program for a restaurant, and an item
    on the menu would have a name, a price, a calorie count, and a "is it
    vegetarian?" signifier. We could declare these all as separate variables:
    
        string food1_name;
        float food1_price;
        int food1_calories;
        bool food1_is_veggie;
    
    But there isn't really anything in the program that says these variables are
    related, except that we as humans have given these variables similar prefixes
    in their names.
    
    A better design would be to create a new datatype called MenuItem (or something
    similar), and the MenuItem will contain these four variables within it. We're
    basically making a variable data type that can contain multiple variables!
    
    First we create the struct, which should go in its own .h file:
    
    <div class="LATEX" id="org7994761">
    <p>
    \textcolor{white}{~\\}
    </p>
    
    </div>
    
    **Example:** MenuItem.h
    
        struct MenuItem
        {
          string name;
          float price;
          int calories;
          bool isVeggie;
        };
    
    <div class="LATEX" id="orgf1950ec">
    <p>
    \vspace{0.5cm}
    </p>
    
    </div>
    
    And then we can declare variables of this type in our program:
    
    <div class="LATEX" id="orgc99298e">
    <p>
    \textcolor{white}{~\\}
    </p>
    
    </div>
    
    **Example:** Within `int main()`
    
        MenuItem food1;
        food1.name = "Bean Burrito";
        food1.price = 1.99;
        food1.calories = 350;
        food1.isVeggie = true;
        
        MenuItem food2;
        food2.name = "Crunchy Taco";
        food2.price = 1.99;
        food2.calories = 170;
        food2.isVeggie = false;
    
    ---

3.  **Best practices: Multiple files in C++ programs**

    ![img](../images/bytopic/structs/structfiles.png)
    
    When creating a struct, we should create a new source code file in our project.
    Usually the name of the file will be the same name as the struct, with a .h at
    the end. This is a header file and declarations for structs (and functions
    and classes later) will go in these types of files.
    
    Something you need to require in your .h files that isn't needed for your .cpp
    files are file guards. These prevent the compiler from reading the file more
    than once. If it reads it multiple times, it will think you're redeclaring
    things over and over again. Your .h files should always look like this:
    
    <div class="LATEX" id="orge9f18eb">
    <p>
    \textcolor{white}{~\\}
    </p>
    
    </div>
    
    **Example:** Struct .h file
    
        #ifndef _MYFILE_H
        #define _MYFILE_H
        
        // put code here
        
        #endif
    
    Where the "`_MYFILE_H`" should be changed to something unique in each file -
    usually, the name of your file.
    
    ---

4.  **Creating our own structs**

    A basic struct declaration is of the form&#x2026;
    
        #ifndef _MYFILE_H
        #define _MYFILE_H
        
        struct STRUCTNAME
        {
          // member variables
          int MEMBER1;
          string MEMBER2;
          float MEMBER3;
        };
        
        #endif
    
    Note that the closing curly-brace `}` must end with a `;` otherwise the
    compiler will give you errors.
    
    You can name your struct anything you'd please but it has to abide by the
    C++ naming rules (no spaces, no keywords, can contain letters, numbers,
    and underscores).
    
    Any variables we declare within the struct are known as **member variables** -
    they are members of that struct.
    
    Any new variables you declare whose data type is this struct will have its
    own copy of each of these variables.
    
    ---

5.  **Declaring object variables**

    A object is a type of variable whose data type is a struct (or class). To
    declare a variable whose data type is a struct, it looks like any
    normal variable declaration:
    
        DATATYPE VARIABLE;
    
    ---

6.  **Accessing member variables**

    Our **struct object variables** each have their own **member variables**, which
    we access via the dot operator `.`. We can assign values to it, our read its
    value, similar to any normal variable.
    
        VARIABLE.MEMBER1 = 10;
        VARIABLE.MEMBER2 = "ASDF";
        VARIABLE.MEMBER3 = 2.99;
        
        cout << VARIABLE.MEMBER1 << endl;
    
    ---

7.  **Example: Fraction struct**

    First we would declare our Fraction struct within **Fraction.h:**
    
        #ifndef _FRACTION_H
        #define _FRACTION_H
        
        struct Fraction
        {
          int num;
          int denom;
        };
        
        #endif
    
    Within `main()`, we could then create Fraction variables and work with them:
    
        #include "Fraction.h"
        
        int main()
        {
          Fraction frac1, frac2, frac3;
        
          cout << "FIRST FRACTION" << endl;
          cout << "* Enter numerator: ";
          cin >> frac1.num;
          cout << "* Enter denominator: ";
          cin >> frac1.denom;
        
          cout << endl;
          cout << "SECOND FRACTION" << endl;
          cout << "* Enter numerator: ";
          cin >> frac2.num;
          cout << "* Enter denominator: ";
          cin >> frac2.denom;
        
          frac3.num = frac1.num * frac2.num;
          frac3.denom = frac1.denom * frac2.denom;
          cout << endl;
          cout << "PRODUCT: " << frac3.num << "/" << frac3.denom << endl;
        
          return 0;
        }
    
    ---

8.  **Composition: Structs with other Structs as member objects**

    In addition to creating structs with normal variables, we can also
    create struct-object-variables as members of another struct.
    
    Let's say we have a **Teacher** struct and a **Course** struct, for each
    Course we want to store the teacher of that course&#x2026;
    
    <div class="LATEX" id="org7185f1d">
    <p>
    \textcolor{white}{~\\}
    </p>
    
    </div>
    
    **Teacher.h:**
    
        #ifndef _TEACHER_H
        #define _TEACHER_H
        
        #include <string>
        using namespace std;
        
        struct Teacher
        {
          string name;
          string email;
        };
        
        #endif
    
    <div class="LATEX" id="orgce537fc">
    <p>
    \textcolor{white}{~\\}
    </p>
    
    </div>
    
    **Course.h:**
    
        #ifndef _COURSE_H
        #define _COURSE_H
        
        #include "Teacher.h"
        
        #include <string>
        using namespace std;
        
        struct Course
        {
          Teacher teacher;
          string department;
          int code;
          int hours;
        };
        
        #endif
    
    <div class="LATEX" id="orgd0ca039">
    <p>
    \newpage
    </p>
    
    </div>


<a id="orgcc58961"></a>

### U05 Intro 1: String library

**Overview:**

-   **Terms to know:** Strings, library, concatenation,
-   **Concepts:**
    -   To use string library you need to have `#include <string>`
    -   A `string` is technically an array of characters.
    -   `string::npos` is used for the find function when a substring
        is NOT found within the first string.
-   **New code:**
    -   The [C++ std::string library functionality](https://cplusplus.com/reference/string/string/)
        -   [size()](https://cplusplus.com/reference/string/string/size/)
        -   [at(pos)](https://cplusplus.com/reference/string/string/at/)
        -   [find(str)](https://cplusplus.com/reference/string/string/find/)
        -   [Concatenation](https://cplusplus.com/reference/string/string/operator+=/)
        -   [insert(pos, str)](https://cplusplus.com/reference/string/string/insert/)
        -   [erase(pos, len)](https://cplusplus.com/reference/string/string/erase/)
        -   [replace(pos, len, str)](https://cplusplus.com/reference/string/string/replace/)

---

1.  **Introduction**

    ![img](../images/bytopic/strings/stringarray.png)
    
    A **string** is a special data type that really is just an **array of char**
    variables. A string has a lot going on behind-the-scenes, and it also has a
    set of **functions** you can use to do some common operations on a string -
    finding text, getting a letter at some position, and more.
    
    Note that everything with strings is **case-sensitive**. A computer considers
    the letter `'a'` and `'A'` different, since they are represented by different
    number codes. Keep that in mind for each of the string's functions.
    
    ---

2.  **Strings as arrays**

    When we declare a string like this:
    
        string str = "pizza";
    
    what we have behind-the-scenes is an array like this:
    
    <table border="2" cellspacing="0" cellpadding="6" rules="groups" frame="hsides">
    
    
    <colgroup>
    <col  class="org-left" />
    
    <col  class="org-right" />
    
    <col  class="org-right" />
    
    <col  class="org-right" />
    
    <col  class="org-right" />
    
    <col  class="org-right" />
    </colgroup>
    <tbody>
    <tr>
    <td class="org-left">Value:</td>
    <td class="org-right"><code>'p'</code></td>
    <td class="org-right"><code>'i'</code></td>
    <td class="org-right"><code>'z'</code></td>
    <td class="org-right"><code>'z'</code></td>
    <td class="org-right"><code>'a'</code></td>
    </tr>
    
    <tr>
    <td class="org-left">Index:</td>
    <td class="org-right">0</td>
    <td class="org-right">1</td>
    <td class="org-right">2</td>
    <td class="org-right">3</td>
    <td class="org-right">4</td>
    </tr>
    </tbody>
    </table>
    
    Declaring a string actually gives us an **array of `char` variables**. We
    can access the string as a whole by using the string variable's name (`str`),
    or access one `char` at a time by treating `str` like an array.
    
    ---

3.  **Subscript operator - get one char with [ ]**

    We can access each letter of the string directly with the **subscript operator**,
    just like an array:
    
    **Example:** Outputting each letter of a string
    
        cout << str[0] << endl; // Outputs p
        cout << str[1] << endl; // Outputs i
        cout << str[2] << endl; // Outputs z
        cout << str[3] << endl; // Outputs z
        cout << str[4] << endl; // Outputs a
    
    <div class="LATEX" id="org779d54a">
    <p>
    \textcolor{white}{~\\}
    </p>
    
    </div>
    
    Because we can act on a string like an array, this means we can also use a
    variable to access an arbitrary **index** of a character in the array&#x2026;
    
    **Example:** Accessing one letter at some position `i`
    
        int i;
        cout << "Get which letter? ";
        cin >> i;
        cout << str[i];
    
    <div class="LATEX" id="orgb776ca0">
    <p>
    \textcolor{white}{~\\}
    </p>
    
    </div>
    
    Or even iterate over the string with a **for loop**&#x2026;
    
    **Example:** Iterating and displaying each letter of a string
    
        for ( int i = 0; i < str.size(); i++ )
        {
            cout << i << " = " << str[i] << endl;
        }
    
    Additionally, strings have a set of **functions** that we can use to manipulate,
    search, and otherwise work with them.
    
    ---

4.  **String library functionality**

    1.  **Size of the string**
    
        ![img](../images/bytopic/strings/catsdogs.png)
        
        > 
        > 
        > **`size_t size() const;`**
        > 
        > The string's `size()` function will return the size of the string - how many
        > characters are stored in the string. The `size_t` data type is just a type of
        > integer - an *unsigned* integer, because sizes cannot be negative amounts.
        > 
        > Documentation: <https://www.cplusplus.com/reference/string/string/size/>
        
        <div class="LATEX" id="org717da77">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
        
        **Example: Outputting a string's length**
        
        Let's write a little program that asks the user to enter some text, and then
        outputs the length of the string:
        
            string text;
            cout << "Enter some text: ";
            getline( cin, text );
            cout << "That string is " << text.size()
                << " characters long!" << endl;
        
        When the user enters a line of text, it will count all characters (including
        spaces) in the string, so the text `"cats dogs"` would be 9 characters long.
        
        **Program output:**
        
            Enter some text: cats dogs
            That string is 9 characters long!
        
        <div class="LATEX" id="org1c4696e">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
        
        **Example: Counting z's**
        
        ![img](../images/bytopic/strings/wizard.png)
        
        If we wanted to use a **for loop** to iterate over all the letters of an
        array, we could! Perhaps we want to count the amount of z's that show up:
        
            string text;
            int zCount = 0;
            
            cout << "Enter some text: ";
            getline( cin, text );
            
            // Iterate from i=0 to the size of the string (not-inclusive)
            for ( unsigned int i = 0; i < text.size(); i++ )
            {
                // If this letter is a lower-case z or upper-case Z
                if ( text[i] == 'z' || text[i] == 'Z' )
                {
                    // Add one to z count
                    zCount++;
                }
            }
            
            // Display the result
            cout << "There were " << zCount
                << " z(s) in the string!" << endl;
        
        **Program output:**
        
            Enter some text: The wizard fought a zombie lizard
            There were 3 z(s) in the string!
        
        <div class="LATEX" id="org881a988">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
    
    2.  **Concatenating strings with +**
    
        ![img](../images/bytopic/strings/luna.png)
        
        We can use the `+` operator to add strings together as well. This is called
        **concatenation**.
        
        Let's say we have two strings we want to combine - `favoriteColor` and
        `petName`, we can use the concatenation operator `+` to build a new
        string, `superSecurePassword`.
        
            string favoriteColor = "purple";
            string petName = "Luna";
            string superSecurePassword = favoriteColor + petName;
            cout << superSecurePassword << endl; // = purpleLuna
        
        <div class="LATEX" id="orga0e8515">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
        
        We can also add onto strings by using the `+=` operator. Let's say you're
        building a string over time in a program, and want to **append** parts separately.
        
            string pizzaToppings = "";
            
            // Later on...
            pizzaToppings += "Buffalo sauce, ";
            
            // Later on...
            pizzaToppings += "Cheese, ";
            
            // Later on...
            pizzaToppings += "Pineapple";
            
            // Later on...
            cout << pizzaToppings << endl;
        
        At the end of the program, the value of `pizzaToppings` would be:
        
        `"Buffalo sauce, Cheese, Pineapple"`
        
        <div class="LATEX" id="org29e695b">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
    
    3.  **Finding text with find()**
    
        > **`size_t find (const string& str, size_t pos = 0 ) const;`**
        > 
        > The find function can be used to look for a substring in a bigger string. If
        > the substring is found, its position is returned. Otherwise, the value of
        > `string::npos` is found.
        > 
        > When a starting `pos` is included, it only begins the search at that position.
        > If left off, it defaults to 0 (the start of the string).
        > 
        > Documentation: <https://www.cplusplus.com/reference/string/string/find/>
        
        So when we want to search a string for some text, we can call it like
        `bigString.find( findMeString )`, and that function call will return an
        unsigned integer: the location of the `findMeString` within `bigString`, or
        the value of `string::npos` when it is not found.
        
            string str = "this was written during the 2021 winter storm make it stop please.";
            
            string findMe = "winter";
            
            size_t position = str.find( findMe );
            
            cout << "The text \"" << findMe
                << "\" was found at position " << position << endl;
        
        **Program output:**
        
            The text "winter" was found at position 33
        
        <div class="LATEX" id="org87479ab">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
    
    4.  **Finding substrings with substr()**
    
        ![img](../images/bytopic/strings/bob.png)
        
        > **`string substr (size_t pos = 0, size_t len = npos) const;`**
        > 
        > Returns a string within the string, starting at the position `pos` provided,
        > and with a length of `len`.
        > 
        > Documentation: <https://www.cplusplus.com/reference/string/string/substr/>
        
        With the `substr()` function, we can pull part of a string out, using a
        starting point and a length.
        
            string text = "Name: Bob";
            
            int start = 6;
            int length = 3;
            
            string name = text.substr( start, length );
            
            cout << "Extracted \"" << name << "\"." << endl;
        
        **Program output:**
        
            Extracted "Bob".
        
        <div class="LATEX" id="orgb1ef914">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
    
    5.  **Comparing text with compare()**
    
        ![img](../images/bytopic/strings/compare.png)
        
        > 
        > 
        > **`int compare (const string& str) const;`**
        > 
        > This compares the string with `str` and returns an integer:
        > 
        > -   $0$   is returned if both strings are the same.
        > -   $< 1$ (a negative number) is returned if the caller string is "less-than"
        >     the `str` string.
        > -   $> 1$ (a positive number) is returned if the caller string is
        >     "greater-than" the `str` string.
        > 
        > One character is "less than" another if it comes **before**, and it is "greater
        > than" if it comes **after**, alphabetically.
        > 
        > (Remember that lower-case and upper-case letters are considered separate, so
        > comparing `'a'` to `'A'` would actually return a positive number.)
        > 
        > Documentation: <https://www.cplusplus.com/reference/string/string/compare/>
        
            string first;
            string second;
            
            cout << "Enter first string: ";
            cin >> first;
            
            cout << "Enter second string: ";
            cin >> second;
            
            int order = first.compare( second );
            
            cout << endl << "Result: " << order << endl;
        
        **Program output:**
        
            Enter first string: apple
            Enter second string: banana
            
            Result: -1
        
        <div class="LATEX" id="orga9d9e31">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
    
    6.  **Inserting text into a string with insert()**
    
        > **`string& insert (size_t pos, const string& str);`**
        > 
        > This function will take the calling string and modify it by inserting the
        > string `str` at the position `pos`.
        > 
        > Documentation: <https://www.cplusplus.com/reference/string/string/insert/>
        
            string text = "helloworld";
            
            cout << "Original text: " << text << endl;
            
            int start;
            string insertText;
            
            cout << "Enter text to insert: ";
            getline( cin, insertText );
            
            cout << "Enter position to insert: ";
            cin >> start;
            
            text = text.insert( start, insertText );
            
            cout << endl << "String is now: " << text << endl;
        
        **Program output:**
        
            Original text: helloworld
            Enter text to insert: -to the-
            Enter position to insert: 5
            
            String is now: hello-to the-world
        
        <div class="LATEX" id="org0576dc4">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
    
    7.  **Erasing a chunk of text with erase()**
    
        > 
        > 
        > **`string& erase (size_t pos = 0, size_t len = npos);`**
        > 
        > This function will return a string with a portion erased, starting at position
        > `pos` and pulling out a length of `len`.
        > 
        > Documentation: <https://www.cplusplus.com/reference/string/string/erase/>
        
            string text = "helloworld";
            
            cout << "Original text: " << text << endl;
            
            int start;
            int length;
            
            cout << "Enter position to begin erasing: ";
            cin >> start;
            
            cout << "Enter length of text to erase: ";
            cin >> length;
            
            text = text.erase( start, length );
            cout << endl << "String is now: " << text << endl;
        
        **Program output:**
        
            Original text: helloworld
            Enter position to begin erasing: 2
            Enter length of text to erase: 5
            
            String is now: herld
        
        <div class="LATEX" id="orgb0170e8">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
    
    8.  **Replacing a region of text with replace()**
    
        > 
        > 
        > **`string& replace (size_t pos,  size_t len,  const string& str);`**
        > 
        > This function is similar to erase, except it will insert the string `str` in
        > place of the erased text.
        > 
        > Documentation: <https://www.cplusplus.com/reference/string/string/replace/>
        
            string text = "helloworld";
            
            cout << "Original text: " << text << endl;
            
            int start;
            int length;
            string replaceWith;
            
            cout << "Enter string to replace with: ";
            getline( cin, replaceWith );
            
            cout << "Enter position to begin replacing: ";
            cin >> start;
            
            cout << "Enter length of text to replacing: ";
            cin >> length;
            
            text = text.replace( start, length, replaceWith );
            cout << endl << "String is now: " << text << endl;
        
        **Program output:**
        
            Original text: helloworld
            Enter string to replace with: BYE
            Enter position to begin replacing: 2
            Enter length of text to replacing: 5
            
            String is now: heBYErld
        
        <div class="LATEX" id="orga928e13">
        <p>
        \newpage
        </p>
        
        </div>


<a id="orgd645628"></a>

### U05 Intro 2: File I/O

**Overview:**

-   **Terms to know:** Input file stream, output file stream, stream operator
-   **Concepts:**
    -   To use file I/O you need to have `#include <fstream>`
    -   How to save files and load and parse them.
-   **New code:**
    -   Declare an Input File variable: `ifstream VARIABLE;`
    -   Declare an Output File variable: `ofstream VARIABLE;`
    -   Open a file (either type of stream): `VARIABLE.open( "filename.txt" );`
    -   To check if there's an error opening the file:
        
            ifstream infile( "filename.txt" );
            if ( infile.fail() )
            {
                cout << "Error! Could not find file!" << endl;
                return 1;
            }
    -   Read a word from an input file infile to a variable: `infile >> VARIABLE;`
    -   Read a line of text from an input file infile to a variable:: `getline( infile, VARIABLE );`
    -   Write a string literal to an output file outfile: `outfile << "Hello!";`
    -   Write a variable value to an output file outfile: `outfile << VARIABLE;`
    -   Write a newline into the output file outfile: `outfile << endl;=`
    -   And you can chain them together with `<<`.

---

1.  **Output streams**

    ![img](../images/bytopic/fstream/fileio.png)
    
    Saving data from our program and out to an external file is an
    important part of software. While we'll mostly be working with very
    simple data types like .txt, .csv, or maybe .html, tons of software
    everywhere extracts its data into all sorts of formats.
    
    Saving out data can also be useful because the program can load that
    data in later on, so that each time you run the program all the data
    and changes made are saved.
    
    In C++ we've been using `cout` to stream information to the console
    window in our programs. Using `cout` requires including the `iostream`
    library.
    
        cout << "Hello, " << location << "!" << endl;
    
    Writing out to a text file works in a very similar way. We will need
    to include the `fstream` library in order to get access to the
    `ofstream` (output-file-stream) object. Streaming out to a file works
    in the same way as with `cout`, except that we need to declare a
    `ofstream` variable and use it t open a text file.
    
        #include <iostream>             // Console streams
        #include <fstream>              // File streams
        using namespace std;
        
        int main()
        {
          // Console output
          cout << "Hello, world!" << endl;
        
          // File output
          ofstream outputFile( "file.txt" );
          outputFile << "Hello, world!" << endl;
          outputFile.close();
        }
    
    You can use the output stream operator `<<` to continue chaining
    together different items - `endl`, string literals in double quotes,
    variable values, etc. just like with your `cout` statements.
    
    Once the file is closed, you will see the file on your computer,
    usually the same directory as your **.cpp** files.
    
    <div class="LATEX" id="org9396a38">
    <p>
    \textcolor{white}{~\\}
    </p>
    
    </div>
    
    1.  **Writing output to files**
    
        To write information to the screen first we need to include the file
        stream library:
        
            #include <fstream>
        
        Then, we declare a variable of type ofstream (output-file-stream).
        ofstream is the data type, and you can give it whatever variable name:
        
            ofstream outputFile;
        
        Sometimes, your program might read multiple files at once, so then
        you'd declare more than 1 ofstream variable. But for here, we're just
        working with the one.
        
        We can then open a file name that we will be writing out to:
        
            outputFile.open( "save.txt" );
        
        Now we can output text to our file in the same way we use cout, except
        replacing cout with the outputFile variable&#x2026;
        
            outputFile << "Name: " << name << endl;
        
        If you want to close the file manually, use the .close() function:
        
            outputFile.close();
        
        Otherwise, the ofstream object will close automatically when the program
        closes or when the function it's declared within exits.
        
        <div class="LATEX" id="org4e3a2ed">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
    
    2.  **The path of the output file**
    
        ![img](../images/bytopic/fstream/textfile.png "A folder view of a directory where a text file is located.")
        
        When you've built a program with `g++` and are running it as
        `./program.out` or `./program.exe`, the path of that exe file is
        the **working directory**. This is the default directory where text
        files will be saved, and the default directory it will look at
        to try to open files to load.
        
        You can adjust the path using `../` to go back/up one folder or,
        if you have a subfolder like a "data" directory, you can use
        the folder's name `FOLDERNAME/file.txt` as a path.
        
        ![img](../images/bytopic/fstream/textfileB.png "A plaintext editor open showing the contents of restaurants.txt, which contains restaurant names, addresses, and prices.")
        
        You can open the text file output with a text editor like **notepad**
        or a code editor like VS Code. It's just plaintext!
        
        <div class="LATEX" id="orga5a1368">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
    
    3.  **Outputting different file types**
    
        Many file formats are just plain text files if you open them in Notepad.
        You can save your program's output to more than just .txt files as
        well - you could use .csv (comma separated value) files, or .html
        files, or other file types as well.
        
        Just name your file a .csv or .html file when using the open function:
        
            output.open( "data.html" );
        
        And then output text that is formatted as the correct file type:
        
            output << "<h1>Q1 Data</h1>" << endl;
            output << "<p>This year we found that <strong>potatoes</strong>" << endl;
            output << "solid well, outselling tomatoes.</p>" << endl;
        
        Any file type that is a plaintext file can be built as well - .html
        files, .csv files, heck, even .cpp files. However, *generally* if you
        wanted to write a program to output a different file type, you'd use
        a library to properly convert the data.
        
        <div class="LATEX" id="org088ef75">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
        
        **Example:** Outputting HTML data:
        
            #include <fstream>
            using namespace std;
            
            int main()
            {
              ofstream outputFile( "page.html" );
              outputFile << "<body>" << endl;
              outputFile << "<h1>This is a webpage</h1>" << endl;
              outputFile << "<p>Hello, world!</p>" << endl;
              outputFile << "</body>" << endl;
              outputFile.close();
            }
        
        <div class="LATEX" id="orgadf82dc">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
        
        **Example:** Outputting CSV data:
        
            #include <fstream>
            using namespace std;
            
            int main()
            {
              ofstream outputFile( "spreadsheet.csv" );
              outputFile << "COLUMN1,COLUMN2,COLUMN3" << endl;
              outputFile << "cell1,cell2,cell3" << endl; // row 1
              outputFile << "cell1,cell2,cell3" << endl; // row 2
              outputFile << "cell1,cell2,cell3" << endl; // row 3
              outputFile.close();
            }
        
        ---

2.  **Reading documentation**

    ![img](../images/general/coding-strategy.png)
    
    Documentation is an important part of software development. People
    who write code that's used by others need to provide documentation
    so that others can know how to use the functionality without having
    to read the source code.
    
    The C++ ofstream library docs are here:
    
    <https://www.cplusplus.com/reference/fstream/ofstream/>
    
    Under the "Public member functions" header is a list of functions
    that ofstream provides, and clicking on a function will give you
    some example code and more information.
    
    ---

3.  **Input streams**

    ![img](../images/bytopic/fstream/fileinput.png)
    
    We can use the **ofstream** library to write text and data out to text
    files. In the same family of tools, the **ifstream** library ("input
    file stream") allows us to read in files for use in our programs.
    
    We could save/load save data files, such as in a video game, so you
    don't lose your process. You could also load in a document to
    "process" in some way.
    
    Writing code to read in text is a little harder than just writing
    something out, because we have to tell our program how to read.
    **Ifstream** will bring in words or lines of text for us, but we have
    to tell our program how to make sense of what it's loaded in. This
    process is known as parsing.
    
    File input streams work just line console input streams. You will
    need to create a `ifstream` (input-file-stream) object and open a
    file, and then you can read in the contents of that file. Files to
    be read should generally be placed in the same path as your .cpp
    file, though the working directory on your system may vary.
    
    <div class="LATEX" id="orgfb9e428">
    <p>
    \textcolor{white}{~\\}
    </p>
    
    </div>
    
    **Example:**
    
        #include <fstream>              // File streams
        #include <string>               // Strings
        using namespace std;
        
        int main()
        {
          string data1, data2;
        
          // File input
          ifstream inputFile( "file.txt" );
          inputFile >> data1;             // Read one word
          inputFile.ignore();             // Clear buffer
          getline( inputFile, data2 );    // Read one line
          inputFile.close();
        }
    
    Just like with using `cin`, you can use the input stream operator
    `(>>)` and the `getline()` function with the file streams to get text.
    You will also need one or more variable to store the text read in.
    
    <div class="LATEX" id="org2a5944a">
    <p>
    \textcolor{white}{~\\}
    </p>
    
    </div>
    
    1.  **Reading input**
    
        We will use the same library to get access to both ofstream and ifstream.
        Remember "File Stream" is what "fstream" stands for.
        
            #include <fstream>
        
        Remember that ofstream was the data type of the variable we'd create
        to open a text file and write data out. For input, we use ifstream,
        but we still can open a file in the same way:
        
            ifstream inputFile;
            inputFile.open( "save.txt" );
        
        We can read contents from our input file stream similarly to how we
        would work with cin for the keyboard input. Reading in one word or
        piece of data at a time will use the input stream operator `>>`:
        
            // Read from text file, save to playerExperience variable.
            inputFile >> playerExperience;
        
        And reading a whole line of text at a time will use getline:
        
            getline( inputFile, playerName );
        
        We still need to use the ignore() function when moving from a `>>`
        statement to a getline statement:
        
            inputFile >> playerHp;
            inputFile.ignore();
            getline( inputFile, playerName );
        
        And, we can close the file manually if we'd like:
        
            inputFile.close();
        
        <div class="LATEX" id="orgb197a4e">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
    
    2.  **What if the file isn't found?**
    
        When we're saving an file with ofstream we don't really have to
        worry about if the file already exists or not - if it doesn't exist,
        a new one will be created.
        
        For reading a file with ifstream, however, if no file exists to read,
        then what? Well, we should check to see if opening the file failed,
        and if it did, perhaps we use some default values instead, or give
        an error and exit the program.
        
        To check if the open process failed, we use an if statement:
        
            ifstream input;
            input.open( "userdata.txt" );
            if ( input.fail() )
            {
              cout << "ERROR: Could not find file!" << endl;
              return 2;
            }
        
        <div class="LATEX" id="orge24fd71">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
    
    3.  **Reading an entire file**
    
        -   **Reading chunks of data::** Let's say you have a file full of data to read in. For this example,
            the file will be a list of numbers that we want to add together.
            The file might look something like&#x2026;.
        
        <div class="LATEX" id="org51b28c9">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
        
        **File:** Data.txt
        
            9 15 16 0 10 13 5 16 1 9 2 17 3 3 8
        
        In our program, we want to read all the numbers, but to do this, we
        need to use a **loop** and read in **one number at a time**. We can keep
        a running total variable to keep adding data to the sum as we go. We
        can use a loop to continue reading while it is successful, using this
        as the condition:  `input >> readNumber`. This will stop the loop once
        there's nothing else to read, and it updates the `readNumber` variable
        with the input each cycle.
        
        <div class="LATEX" id="org01819f3">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
        
        **Example:**
        
            ifstream input( "data.txt" );
            
            int sum = 0;    // Sum variable
            int readNumber; // Buffer to store what we read in
            
            // Keep reading while it's possible
            while ( input >> readNumber )
              {
                sum += readNumber;  // Add on to the sum
            
                // Output what we did
                cout << "Read number " << readNumber
                     << ",\t sum is now " << sum << endl;
              }
            
            cout << "FINAL SUM: " << sum << endl;
        
        **File output:**
        
            Read number 9,   sum is now 9
            Read number 15,  sum is now 24
            (... etc ...)
            Read number 3,   sum is now 119
            Read number 8,   sum is now 127
            FINAL SUM: 127
        
        **Reading lines of data:**
        
        In other cases, maybe you're reading in text data from a file
        and want to read in a full line at a time. We can use   a while
        loop with the `getline()` function as well to make sure we read
        each line of a text file:
        
        <div class="LATEX" id="org4b92016">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
        
        **Example:**
        
            ifstream input( "story.txt" );
            
            string line;
            
            while ( getline( input, line ) )
            {
              cout << line << endl;
            }
        
        <div class="LATEX" id="orgebf354f">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
        
        **File output:**
        
            CHAPTER I.
            Down the Rabbit-Hole
            
            Alice was beginning to get very tired of sitting by her
            sister on the bank, and of having nothing to do: once or
            twice she had peeped into the book her sister was
            reading, but it had no pictures or conversations in it,
            "and what is the use of a book," thought Alice "without
            pictures or conversations?"
        
        <div class="LATEX" id="orgc93414f">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
    
    4.  **Parsing plaintext files**
    
        There are different ways you can design a text file's save format so
        that you can more easily read it in later on. Let's go over some
        common techniques. You might also want to take note of these for use
        in our class projects.
        
        A plaintext file is a file that just contains text, which can be
        opened in a program like notepad.
        
        ---

4.  **Saving and loading data**

    ![img](../images/bytopic/fstream/parse1.png)
    
    1.  **Parsing files**
    
        Reading in data from a file is one thing, but making sense of what
        was read in is another. Are you storing saved data from the last
        session of the program? Are you trying to parse data to crunch? How
        do you read that data in logically?
        
        First, if your program is going to be *saving output* that will need
        to be read in and made sense of later on, how do you organize the
        data that's output? It's up to you to make sure to structure the
        output save data in a consistent and readable way.
        
        Let's say two developers come up with different formats to store a
        video game save file:
        
        <div class="LATEX" id="org11ef1be">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
        
        **File:** Output save game file (FORMAT 1)
        
            RachelsGame
            5
            1000
            RegnierCenter
        
        <div class="LATEX" id="org84ba16d">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
        
        **File:** Output save game file (FORMAT 2)
        
            SAVEGAME        RachelsGame
            LEVEL           5
            GOLD            1000
            LOCATION        RegnierCenter
        
        <div class="LATEX" id="orga63ca65">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
        
        -   For **FORMAT 1**, we would have to make sure to write our program so
            that it always saves and loads in the specific order: GAME-NAME,
            LEVEL, GOLD, LOCATION.
        -   For **FORMAT 2**, since labels are added, we could read in a label,
            then decide whether the next thing to load in is the GAME-NAME,
             LEVEL, GOLD, or LOCATION. However, the extra information
             ("SAVEGAME", "LEVEL", "GOLD", "LOCATION") adds extra storage
             space to savegame file, and that information is mostly just
              useful to the humans reading it.
        
        <div class="LATEX" id="orge15eeab">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
        
        If every save file from the program is formatted in the same way
        (**FORMAT 1**), then when reading the file we can make assumptions&#x2026;
        
        -   First word: Save game name - store in `gameFileName`.
        -   Second word: Player's level - store in `level`.
        -   Third word: Player's gold - store in `gold`.
        -   Fourth word: Player's location - store in `location`.
        
        <div class="LATEX" id="orgbb302b4">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
        
        &#x2026;And so on. This could work, but we could also take advantage of
        those human-readable labels that were added into the file (**FORMAT 2**):
        
        -   Read `firstWord`.
        -   If `firstWord` is "SAVEGAME", then read the next word into `gameFileName`.
            -   Else if `firstWord` is "LEVEL", then read the next word into `level`.
            -   Else if `firstWord` is "GOLD", then read the next word into `gold`.
            -   Else if `firstWord` is "LOCATION", then read the next word into `location`.
        
        <div class="LATEX" id="org3aa96d9">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
        
        So, let's say we have our four variables for a save game:
        
        <table border="2" cellspacing="0" cellpadding="6" rules="groups" frame="hsides">
        
        
        <colgroup>
        <col  class="org-left" />
        
        <col  class="org-left" />
        </colgroup>
        <thead>
        <tr>
        <th scope="col" class="org-left">Name</th>
        <th scope="col" class="org-left">Data type</th>
        </tr>
        </thead>
        <tbody>
        <tr>
        <td class="org-left"><code>gameFileName</code></td>
        <td class="org-left"><code>string</code></td>
        </tr>
        
        <tr>
        <td class="org-left"><code>level</code></td>
        <td class="org-left"><code>int</code></td>
        </tr>
        
        <tr>
        <td class="org-left"><code>gold</code></td>
        <td class="org-left"><code>int</code></td>
        </tr>
        
        <tr>
        <td class="org-left"><code>location</code></td>
        <td class="org-left"><code>string</code></td>
        </tr>
        </tbody>
        </table>
        
        When we go to save our game file, here is what both formats' save
        process would look like:
        
        <div class="LATEX" id="org0685c2f">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
        
        **Example: Saving for FORMAT 1**
        
            // Save the game
            ofstream output( "save.txt" );
            output << gameFileName << endl;
            output << level << endl;
            output << gold << endl;
            output << location << endl;
        
        <div class="LATEX" id="org1ab9eb6">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
        
        **File output:** Saved game file:
        
            SAVEGAME MyGame
            LEVEL    1
            GOLD     10
            LOCATION OCB
        
        <div class="LATEX" id="org62651b4">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
        
        **Example: Saving for FORMAT 2**
        
            // Save the game
            ofstream output( "save.txt" );
            output << "SAVEGAME " << gameFileName << endl;
            output << "LEVEL    " << level << endl;
            output << "GOLD     " << gold << endl;
            output << "LOCATION " << location << endl;
        
        <div class="LATEX" id="org66b8bb3">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
        
        **File output:** Saved game file:
        
            SAVEGAME MyGame
            LEVEL    1
            GOLD     10
            LOCATION OCB
        
        Now, to load in each format, we would have to take a couple of
        different approaches.
        
        <div class="LATEX" id="orgb4d17c2">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
        
        **Example: Loading for FORMAT 1**
        
        For this format, the savegame data would have to always be in the
        same order, so we know we also load the data in the same order.
        
            // Load the game
            string buffer;
            ifstream input( "save.txt" );
            input >> gameFileName;
            input >> level;
            input >> gold;
            input >> location;
        
        <div class="LATEX" id="org71007c0">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
        
        **Example: Loading for FORMAT 2**
        
        This one has the helper labels so we read in the first word,
        investigate what it says, and based on that decide which variable
        we're loading into next.
        
            string buffer;
            ifstream input( "save.txt" );
            
            while ( input >> buffer )
            {
              if ( buffer == "SAVEGAME" )
                input >> gameFileName;
            
              else if ( buffer == "LEVEL" )
                input >> level;
            
              else if ( buffer == "GOLD" )
                input >> gold;
            
              else if ( buffer == "LOCATION" )
                input >> location;
            }
        
        If we stepped through this, `buffer` is always going to store one of
        the data labels, because after buffer is read, we immediately read
        the second item in the line of text. Once the second item is read,
        the next thing to be read will be the next label.
        
        ---

5.  **Working with files in the Real World**

    Usually you would be working with some kind of **library** that handles
    **serializing** data between its file format to models in the program
    code, or at least handles reading and parsing the data file and
    provides a format that's easier for you to use to fill in that
    data model in the program.
    
    JSON (JavaScript Object Notation) is widely used on the web,
    especially to transmit data between client (your web browser) and
    server (a web host).
    
    ![img](../images/bytopic/fstream/json.png "The Firefox network inspector showing a JSON response from GitLab")
    
    Other common formats are **XML**, **CSV**, or even **Binary files**.
    
    There are also databases, but those work differently from just
    storing a plaintext file on your system.
    
    ![img](../images/bytopic/fstream/xml.png "An XML view of the NPR RSS feed.")
    
    <div class="LATEX" id="org7904556">
    <p>
    \newpage
    </p>
    
    </div>


<a id="orgc76cdb2"></a>

### U06 Intro 1: Traditional arrays and storing lists of data

**Overview:**

-   **Terms to know:** Index, element, array, subscript operator,
    initializer list, parallel arrays, multidimensional arrays
-   **Concepts:**
    -   Why must an array's size be CONSTANT and known at compile-time?
    -   Minimum and maximum valid indices of an array given a size is&#x2026;
    -   With a traditional array, we need to create separate variables
        and named constants to store **array size** and
        **total items stored in the array** if we want to work with these
        numbers. Why?
    -   How do you use an integer variable to access an element of an
        array at some index?
    -   How do you use a for loop to iterate over a 1D array? A 2D array?
-   **New code:**
    -   Declare a traditional array: `TYPE ARRNAME[SIZE];`
    -   Declare an array with an initializer list: `TYPE ARRNAME[] = { ITEM1, ITEM2, ITEM3 };`
    -   Access an element of the array at index 0: `ARRNAME[0]`
    -   Display the item at element 2: `cout << ARRNAME[2];`

---

1.  **Array basics - what are arrays?**

    In C++, arrays are a built-in way to store a series of similar data
    all under one name.
    Before now, if we wanted to store a list of students in a class (or
    similar kind of data), we would have to declare a bunch of separate
    variables and write the same code over and over to manage it:
    
    **Example:** Creating separate variables for three students and
    creating 3 different prompts and inputs for each variable
    
        string student1, student2, student3;
        
        cout << "Enter student 1 name: ";
        cin >> student1;
        
        cout << "Enter student 2 name: ";
        cin >> student2;
        
        cout << "Enter student 3 name: ";
        cin >> student3;
    
    This would quickly become unmanageable if you were writing a program
    with tens, hundreds, or thousands of students stored in it. Instead, we can make use of
    **arrays** to store a series of related data together.
    
    <div class="LATEX" id="org1e3127c">
    <p>
    \textcolor{white}{~\\}
    </p>
    
    </div>
    
    **Example:** Creating an array and asking the user to enter a value for every
    element of the array
    
        string students[100];
        for ( int i = 0; i < 100; i++ )
        {
          cout << "Enter student " << (i+1) << " name: ";
          cin >> student[i];
        }
    
    Arrays allow us to operate on the same name (e.g., `student`), but addressing
    different **elements** of the array with an **index** number. This way, we can
    write code to act on the data *once*, just modifying that index to work with
    different pieces of data.
    
    <div class="LATEX" id="orgf9c60cb">
    <p>
    \textcolor{white}{~\\}
    </p>
    
    </div>
    
    **Example: student array of size 4:**
    
    <table border="2" cellspacing="0" cellpadding="6" rules="groups" frame="hsides">
    
    
    <colgroup>
    <col  class="org-left" />
    
    <col  class="org-right" />
    
    <col  class="org-right" />
    
    <col  class="org-right" />
    
    <col  class="org-right" />
    </colgroup>
    <thead>
    <tr>
    <th scope="col" class="org-left"><b>Element</b></th>
    <th scope="col" class="org-right">Rai</th>
    <th scope="col" class="org-right">Anuj</th>
    <th scope="col" class="org-right">Rebekah</th>
    <th scope="col" class="org-right">Rose</th>
    </tr>
    </thead>
    <tbody>
    <tr>
    <td class="org-left"><b>Index</b></td>
    <td class="org-right">0</td>
    <td class="org-right">1</td>
    <td class="org-right">2</td>
    <td class="org-right">3</td>
    </tr>
    </tbody>
    </table>
    
    Each item in the array has a corresponding **index** marking its position in the
    list, with 0 being the first value. If an array is of size $n$, then the valid
    indices are 0 through $n-1$.
    
    An **element** is the information stored at that index position, which is
    essentially a single variable in an array of variables.
    
    ---

2.  **Declaring traditional (C-style) arrays**

    In C++, we declare an array similarly to how we declare a variable, except
    that we need to specify an array **size** during declaration:
    
    <div class="LATEX" id="org9c64182">
    <p>
    \textcolor{white}{~\\}
    </p>
    
    </div>
    
    **Example:** Declaring an array of strings of size 100
    
        // An array of size 100
        string students[100];
    
    Or, if we already have data to put into it, we can initialize it with an
    **initializer list**. Then the array will be sized at however many items you
    give it.
    
    <div class="LATEX" id="orgee76bb7">
    <p>
    \textcolor{white}{~\\}
    </p>
    
    </div>
    
    **Example:** Declaring an array of strings, initializing the data with an
    initializer list
    
        // An array of size 4
        string students[] = {"Rai", "Anuj", "Rebekah", "Rose"};
    
    <div class="LATEX" id="orgfea00fd">
    <p>
    \textcolor{white}{~\\}
    </p>
    
    </div>
    
    1.  **Size must be known at compile-time**
    
        Traditional C-style arrays must have its size be defined during its declaration
        and the array **cannot** be resized during the program's execution. Because the
        array size can't change, and because we may need to know the size of the array
        throughout the program, we will generally use a **named constant** to store the
        size of the array.
        
        <div class="LATEX" id="org75ae9e3">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
        
        **Example:** Using a named constant integer and using it to define how many
        elements are in a new array
        
            const int MAX_STUDENTS = 100;
            string students[MAX_STUDENTS];
        
        <div class="LATEX" id="org985bc91">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
    
    2.  **A variable to store the # of items in the array**
    
        Because an array's size cannot be changed after its declaration, it often
        becomes necessary to *overshoot* the amount of spaces we need in the array so
        that we always have enough room for our data. Perhaps a school's classrooms
        range from 20 to 70 seats, so we would want to declare the array of the biggest
        size so that we don't run out of space. Because of this, not all spaces in the
        array may be taken up at any given time.
        
        C++ doesn't have a function to directly get the amount of elements in an array,
        so generally when declaring an array we need to also have an associated variable
        to track how many items we've stored in the array.
        
        <div class="LATEX" id="orgbb3877a">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
        
        **Example:** Declaring an array, storing a value for the element at index 0,
        adding 1 to the item count
        
            const int MAX_STUDENTS = 100;   // total array size
            int studentCount = 0;           // how many elements
            string students[MAX_STUDENTS];  // array declaration
            
            students[0] = "Rai";            // setting up first student
            studentCount++;                 // adding 1 to student count
        
        <div class="LATEX" id="orgfd0d3e4">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
    
    3.  **Array data types**
    
        Arrays can be declared with any data type. To the computer, we are just
        declaring $n$ amount of some variable, and it takes care of putting all the
        `n` variables back-to-back in memory.
        
        ---

3.  **Accessing elements of an array**

    1.  **Valid indices**
    
        As stated earlier, if an array is of size $n$, then its valid indices are 0 to
        `n-1`. In most computer languages, arrays and lists start at index 0 and go up
        from there, meaning to count for items we have "0, 1, 2, 3".
        
        <div class="hint" id="org88e8812">
        <p>
        <b>Warning!</b>
        </p>
        
        <p>
        A common source of program crashes is <b>going outside the bounds of an array</b>!
        This happens if you try to access an invalid index, such as <code>student[-1]</code>
        or <code>student[100]</code> (for an array of size 100; valid indices are 0-99).
        </p>
        
        </div>
        
        <div class="LATEX" id="orgd482e04">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
    
    2.  **Accessing array elements via index**
    
        After we've declared an array, we can treat its **elements** like normal
        variables, storing data within it and accessing that data. Each one can be
        accessed via its **index** (position in the array) and the **subscript operator**:
        `[]`.
        
        In math, you might be used to these subscripts:
        
        $$ a_n = a_{n-1} + 2 $$
        
        But with C++, subscripts look like this:
        
        <div class="org-center">
        <p>
        <code>a[n] = a[n-1] + 2</code>
        </p>
        </div>
        
        So, declaring an array and accessing its values can look like this:
        
        <div class="LATEX" id="org3b96dfc">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
        
        **Example:** Declaring an array and storing values for each element, displaying
        the value of the element at index 0
        
            string courses[4];
            courses[0] = "CS 134";
            courses[1] = "CS 200";
            courses[2] = "CS 210";
            courses[3] = "ASL 120";
            
            cout << "First course: " << courses[0] << endl;
        
        Or, with modern C++ (from 2011 and later) you can initialize an array with an
        initializer list, `{}`
        
        <div class="LATEX" id="org141ddea">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
        
        **Example:** Using an initializer list to initialize an array's elements
        
            string courses[4] = {
              "CS 134",
              "CS 200",
              "CS 210",
              "ASL 120"
            };
            
            cout << "First course: " << courses[0] << endl;
        
        <div class="hint" id="org66e31d7">
        <p>
        <b>Design!</b>
        </p>
        
        <p>
        It's common for <b>array names to be plural</b> - it is a structure that stores
        <i>multiple items</i> - multiple courses, multiple products, multiple grades, etc.
        So, to be clear, it is best to give your arrays <i>plural</i> names: <code>courses</code>,
        <code>products</code>, <code>grades</code>, instead of singular.
        </p>
        
        </div>
        
        ---

4.  **Arrays and memory**

    ![img](../images/bytopic/arrays/addresses.png)
    
    When we declare any variable it is assigned a memory address as it is stored
    somewhere in memory. You can think of this as it being stored in RAM (though
    the operating system abstracts this a bit more). When a program starts and
    variables are declared, space is taken up "in RAM" and then freed when the
    program closes or when the variable is destroyed. This way, other programs
    running in the operating system can utilize that space.
    
    A memory address is a numeric value. Computers work on binary, but we often
    write memory addresses in hexadecimal to shorten the length of the addresses.
    
    An example memory address is: 0x7ffd1f7ba26c.
    
    <div class="LATEX" id="org8561812">
    <p>
    \textcolor{white}{~\\}
    </p>
    
    </div>
    
    **Example:** Here's a simple program that creates two different variables,
    assigns values, and outputs the values and their memory addresses:
    
        int main()
        {
            int num = 10;
            string name = "Hello!";
        
            cout << "The variable 'num' has a value of " << num
                 << "\n at the address " << &num << endl << endl;
            cout << "The variable 'name' has a value of " << name
                 << "\n at the address " << &name << endl;
        
            return 0;
        }
    
    When it is run, it will give output like this:
    
        The variable 'num' has a value of 10
        at the address 0x7fff28b210bc
        
        The variable 'name' has a value of "Hello!"
        at the address 0x7fff28b210c0
    
    Because we need to know the array's size at compile time (while writing the
    program, vs. run time, while the program is running), we can set the array size
    with an integer literal:
    
        string studentNames[22];
    
    Or a named constant:
    
        const int TOTAL_SEATS = 22;
        string studentNames[TOTAL_SEATS];
    
    But not a variable:
    
        int totalSeats;
        cout << "Enter total seats: ";
        cin >> totalSeats;
        string studentNames[totalSeats];
    
    Though down the road we will be able to create a "Dynamic Variable", which we
    can set its size during runtime with a variable - but not right now with these
    standard ol' arrays.
    
    Now, some compilers (especially old ones) may let you actually declare an array
    with a variable size. HOWEVER, not every compiler allows this so it should not
    be used.
    
    ---

5.  **Array management functionality**

    Since arrays require quite a bit of management to work with, you could
    implement some basic functions to do this management, instead of having to
    re-write the same code over and over.
    
    1.  **Storing array size and item count**
    
        ![img](../images/bytopic/arrays/studentarray.png)
        
        Let's say we have our student array and a maximum amount of 22 seats:
        
            const int TOTAL_SEATS = 22;
            string students[TOTAL_SEATS];
        
        One design consideration to think about here is that, if we iterate from i = 0
        to `TOTAL_SEATS`, we're going to iterate over seats that have students AND seats
        that are empty. What if we were writing a program and JUST wanted to display a
        list of students enrolled in the course, and not waste paper space or screen
        space drawing blank links for empty seats?
        
        In this case we usually need to keep a variable to track how many items we're
        actually storing in the array. For example:
        
            int studentCount;
        
        so the `TOTAL_SEATS` would be the size of the array, but the studentCount might
        be less than or equal to that number. Every time we added a student we would
        add +1 to the studentCount. That way, we could use studentCount in our for loop
        to display just active students, none of the empty seats.
        
        ![img](../images/bytopic/arrays/studentarray2.png)
        
        &#x2026; The `TOTAL_SEATS` remain the same, even as the `studentCount` grows from
        more students taking up space in available seats&#x2026;
        
        ![img](../images/bytopic/arrays/studentarray3.png)
        
        <div class="LATEX" id="orga89b202">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
    
    2.  **Accessing indices with variables**
    
        Since the array **index** is always an integer, we could use a variable to
        determine which item in an array to modify - such as asking the user which item
        they want to edit.
        
        <div class="LATEX" id="orgc036446">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
        
        **Example:** Asking the user to enter an index and displaying the
        element at that index
        
            cout << "Edit which item? (0-9): ";
            cin >> itemIndex;
            cout << "Enter price for item: ";
            cin >> prices[ itemIndex ];
        
        <div class="LATEX" id="org7ab4fd7">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
        
        1.  **Design pattern: Asking the user to enter all elements**
        
            Using for loops is the most common way to iterate over all the data in an
            array, setting data or accessing data. Have an array of size `n`? We want to
            iterate from `i` = 0 to $n-1$, going up by 1 each time.
            
            We can iterate over all the items in an array and have the user enter
            information for each element by using a loop. Since the first index is 0, we
            sometimes just add +1 to the index for the user's benefit, since people
            generally aren't used to lists
            starting at 0.
            
            <div class="LATEX" id="org83eff22">
            <p>
            \textcolor{white}{~\\}
            </p>
            
            </div>
            
            **Example:** Iterating over an array, asking the user to enter each
            element's value
            
                const int TOTAL_ITEMS = 10;
                float prices[TOTAL_ITEMS];
                
                for ( int i = 0; i < TOTAL_ITEMS; i++ )
                {
                  cout << "Enter price for item " << (i+1) << ": ";
                  cin >> prices[i];
                }
            
            <div class="LATEX" id="org5e7e3e7">
            <p>
            \textcolor{white}{~\\}
            </p>
            
            </div>
        
        2.  **Code pattern: Displaying all items in an array**
        
            We can display all the elements of an array by using a loop as well, though we
            usually *don't* want to show *all elements* of the array - usually just the
            items we know we're storing data in. Recall that we usually will have an extra
            integer variable to count how many items have actually been stored in the
            array, which is different from the total array size.
            
                const int MAX_STUDENTS = 100;
                int studentCount = 0;
                string students[MAX_STUDENTS];
                
                // (...Let's say 20 students were added here...)
                
                // Iterate from index 0 to 19, since we have stored
                // 20 students so far.
                for ( int i = 0; i < studentCount; i++ )
                {
                  cout << "Student " << (i+1)
                    << " is " << students[i] << endl;
                }
            
            You can also use a **range-based for loop** in versions of C++ from 2011 or later:
            
                for ( auto & student : students )
                {
                  cout << student << endl;
                }
            
            <div class="LATEX" id="org3eea442">
            <p>
            \textcolor{white}{~\\}
            </p>
            
            </div>
        
        3.  **Clear array**
        
            Sets all elements of this string array to an empty string and resets
            the `elementCount` to 0 afterwards.
            
            **Example:** Iterating over an array and setting each element's value to 0
            
                void Clear( string arr[], int & elementCount )
                {
                  for ( int i = 0; i < elementCount; i++ )
                  {
                    arr[i] = "";
                  }
                  elementCount = 0;
                }
            
            <div class="LATEX" id="orgbcdfb2a">
            <p>
            \textcolor{white}{~\\}
            </p>
            
            </div>
    
    3.  **Add new element to array**
    
        Often in our programs we will only set up one item at a time (perhaps when
        selected from a menu). This means we need to get the data for the array and
        figure out where in the array it will go.
        
        **Example:** Asking the user t o enter a new value, storing it in the array at
        the first available empty space
        
            void AddItem( string arr[], int & elementCount )
            {
              cout << "Enter new element: ";
              cin >> arr[ elementCount ];
              elementCount++;
            }
        
        For an array, `elementCount` starts at 0 when the array is empty. This also
        happens to be the **index** where we will insert our first element - at 0.
        
        <table border="2" cellspacing="0" cellpadding="6" rules="groups" frame="hsides">
        
        
        <colgroup>
        <col  class="org-left" />
        
        <col  class="org-right" />
        
        <col  class="org-right" />
        
        <col  class="org-right" />
        
        <col  class="org-right" />
        </colgroup>
        <thead>
        <tr>
        <th scope="col" class="org-left"><b>Element</b></th>
        <th scope="col" class="org-right">&#xa0;</th>
        <th scope="col" class="org-right">&#xa0;</th>
        <th scope="col" class="org-right">&#xa0;</th>
        <th scope="col" class="org-right">&#xa0;</th>
        </tr>
        </thead>
        <tbody>
        <tr>
        <td class="org-left"><b>Index</b></td>
        <td class="org-right">0</td>
        <td class="org-right">1</td>
        <td class="org-right">2</td>
        <td class="org-right">3</td>
        </tr>
        </tbody>
        </table>
        
        Once we add our first element, our `elementCount` will be 1, and the next index
        to insert data at will also be 1.
        
        <table border="2" cellspacing="0" cellpadding="6" rules="groups" frame="hsides">
        
        
        <colgroup>
        <col  class="org-left" />
        
        <col  class="org-right" />
        
        <col  class="org-right" />
        
        <col  class="org-right" />
        
        <col  class="org-right" />
        </colgroup>
        <thead>
        <tr>
        <th scope="col" class="org-left"><b>Element</b></th>
        <th scope="col" class="org-right">Cats</th>
        <th scope="col" class="org-right">&#xa0;</th>
        <th scope="col" class="org-right">&#xa0;</th>
        <th scope="col" class="org-right">&#xa0;</th>
        </tr>
        </thead>
        <tbody>
        <tr>
        <td class="org-left"><b>Index</b></td>
        <td class="org-right">0</td>
        <td class="org-right">1</td>
        <td class="org-right">2</td>
        <td class="org-right">3</td>
        </tr>
        </tbody>
        </table>
        
        Then, `elementCount` will be 2, and the next index to insert at will be 2.
        
        <table border="2" cellspacing="0" cellpadding="6" rules="groups" frame="hsides">
        
        
        <colgroup>
        <col  class="org-left" />
        
        <col  class="org-right" />
        
        <col  class="org-right" />
        
        <col  class="org-right" />
        
        <col  class="org-right" />
        </colgroup>
        <thead>
        <tr>
        <th scope="col" class="org-left"><b>Element</b></th>
        <th scope="col" class="org-right">Cats</th>
        <th scope="col" class="org-right">Dogs</th>
        <th scope="col" class="org-right">&#xa0;</th>
        <th scope="col" class="org-right">&#xa0;</th>
        </tr>
        </thead>
        <tbody>
        <tr>
        <td class="org-left"><b>Index</b></td>
        <td class="org-right">0</td>
        <td class="org-right">1</td>
        <td class="org-right">2</td>
        <td class="org-right">3</td>
        </tr>
        </tbody>
        </table>
        
        Because of this, the `elementCount` variable both tells us how many
        items have been stored in the array *and* what is the next index to
        store new information at.
        
        ---

6.  **Parallel arrays**

    Let's say we're writing a simple restaurant program where we need a list of
    dishes *and* their prices together. Later on, we will write our own data type
    using **structs and classes** to keep these items together. But for now, we
    would implement this relationship by keeping track of two separate arrays with
    the data we need.
    
    <div class="LATEX" id="orgce8ff10">
    <p>
    \textcolor{white}{~\\}
    </p>
    
    </div>
    
    **Example:** Using 3 parallel arrays to store a dish's name, price, and if
    its vegetarian
    
        const int MAX_DISHES = 20;
        int dishCount = 0;
        
        // Information about a dish
        string  dishNames[MAX_DISHES];
        float   dishPrices[MAX_DISHES];
        bool    dishVegetarian[MAX_DISHES];
        
        // ... Let's say we created some dishes here...
        
        // Display the menu
        cout << "What would you like to order?" << endl;
        for ( int i = 0; i < dishCount; i++ )
        {
          cout << "Dish #" << i << ":" << endl;
          cout << "* Name:   " << dishNames[i] << endl;
          cout << "* Price: $" << dishPrices[i] << endl;
        
          if ( dishVegetarian[i] ) {
            cout << "* Is vegetarian" << endl;
          }
        
          cout << endl;
        }
        
        // Get the index of dish they want
        int whichDish;
        cout << "Selection: ";
        cin >> whichDish;
    
    ---

7.  **Multidimensional arrays**

    We can declare an array with two dimensions. A 1 dimensional array we can think
    of like this:
    
    <table border="2" cellspacing="0" cellpadding="6" rules="groups" frame="hsides">
    
    
    <colgroup>
    <col  class="org-left" />
    
    <col  class="org-left" />
    
    <col  class="org-left" />
    
    <col  class="org-left" />
    
    <col  class="org-left" />
    </colgroup>
    <tbody>
    <tr>
    <td class="org-left">CS134</td>
    <td class="org-left">CS200</td>
    <td class="org-left">CS210</td>
    <td class="org-left">CS211</td>
    <td class="org-left">CS235</td>
    </tr>
    </tbody>
    </table>
    
    Whereas a 2 dimensional array we can think of like a spreadsheet with
    multiple rows and columns:
    
    <table border="2" cellspacing="0" cellpadding="6" rules="groups" frame="hsides">
    
    
    <colgroup>
    <col  class="org-left" />
    
    <col  class="org-left" />
    
    <col  class="org-left" />
    
    <col  class="org-left" />
    </colgroup>
    <thead>
    <tr>
    <th scope="col" class="org-left">CS134</th>
    <th scope="col" class="org-left">Spring 2022</th>
    <th scope="col" class="org-left">PW</th>
    <th scope="col" class="org-left">A</th>
    </tr>
    </thead>
    <tbody>
    <tr>
    <td class="org-left">CS200</td>
    <td class="org-left">Summer 2022</td>
    <td class="org-left">RS</td>
    <td class="org-left">A</td>
    </tr>
    </tbody>
    <tbody>
    <tr>
    <td class="org-left">CS235</td>
    <td class="org-left">Fall 0222</td>
    <td class="org-left">RS</td>
    <td class="org-left">A</td>
    </tr>
    </tbody>
    </table>
    
    Or even as a 2D display on a screen with an (x, y) position for pixels:
    
    ![img](../images/bytopic/arrays/pixelarray.png)
    
    Generally when talking about rows and columns, rows comes first and columns
    come second.
    
    Row is a horizontal grouping of information, a column is a vertical grouping of
    information. On a spreadsheet, a "cell" is a single item denoted by a row and
    a column.
    
    ![img](../images/bytopic/arrays/rowscols.png)
    
    Often, the **column** relates to a specific field of data (such as a student's
    name, age, gpa, etc.) - Think of a struct and its member variables.
    
    Then, each **row** corresponds to one record. So if we had an array of students,
    each row would be student 0, 1, 2, 3, etc. and then each column would be name,
    age, gpa, etc.
    
    <div class="LATEX" id="orgb313304">
    <p>
    \textcolor{white}{~\\}
    </p>
    
    </div>
    
    1.  **Displaying all the elements of a 2D array**
    
        To display the contents of a 2D array, it can be useful to have two for loops,
        one nested in the other. The outer for loop will only increment once the inner
        one finishes its cycle. I usually put the **rows** as the outer loop and the
        **columns** as the inner-loop.
        
            for ( int row = 0; row < ROWS; row++ )
            {
                cout << "Row: " << row << endl;
                for ( int col = 0; col < COLUMNS; col++ )
                {
                    cout << "\t Col: " << col
                         << ": " << arr[row][col]
                         << endl;
                }
            }
        
        <div class="LATEX" id="org00e7568">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
    
    2.  **Example: Declaring a 2D and a 3D array**
    
            string spreadsheet[32][32];	// rows and columns
            int vertices[4][4][4];		// x, y, z
        
        Let's say we wanted to turn a day planner into a program. Perhaps we
        originally stored the day plan like this:
        
        <table border="2" cellspacing="0" cellpadding="6" rules="groups" frame="hsides">
        
        
        <colgroup>
        <col  class="org-left" />
        
        <col  class="org-right" />
        
        <col  class="org-left" />
        </colgroup>
        <thead>
        <tr>
        <th scope="col" class="org-left">Day</th>
        <th scope="col" class="org-right">Time</th>
        <th scope="col" class="org-left">Task</th>
        </tr>
        </thead>
        <tbody>
        <tr>
        <td class="org-left">Monday</td>
        <td class="org-right">8:00</td>
        <td class="org-left">Work meeting with Bob</td>
        </tr>
        
        <tr>
        <td class="org-left">Monday</td>
        <td class="org-right">13:00</td>
        <td class="org-left">Project review</td>
        </tr>
        
        <tr>
        <td class="org-left">Tuesday</td>
        <td class="org-right">10:00</td>
        <td class="org-left">Customer meeting</td>
        </tr>
        
        <tr>
        <td class="org-left">Tuesday</td>
        <td class="org-right">12:00</td>
        <td class="org-left">Crying in car</td>
        </tr>
        
        <tr>
        <td class="org-left">Wednesady</td>
        <td class="org-right">14:00</td>
        <td class="org-left">Sprint Retrospective</td>
        </tr>
        </tbody>
        </table>
        
        We can convert this into a 2D array of strings (the "task"), with one dimension
        being for "day of the week" and the other dimension being for "hour of the
        day"&#x2026;
        
        <div class="LATEX" id="org47f0efd">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
        
        **Declaring a 2D array of strings**
        
            int DAYS_OF_WEEK = 7;
            int HOURS_IN_DAY = 24;
            string todo[ DAYS_OF_WEEK ][ HOURS_IN_DAY ];
        
        We could ask the user what day they want to set a task for, and if they type
        "Sunday" that could translate to 0, and "Saturday" could translate to 6 (or
        however you want to organize your week)&#x2026;
        
        <table border="2" cellspacing="0" cellpadding="6" rules="groups" frame="hsides">
        
        
        <colgroup>
        <col  class="org-right" />
        
        <col  class="org-right" />
        
        <col  class="org-right" />
        
        <col  class="org-right" />
        
        <col  class="org-right" />
        
        <col  class="org-right" />
        
        <col  class="org-right" />
        </colgroup>
        <thead>
        <tr>
        <th scope="col" class="org-right">Sunday</th>
        <th scope="col" class="org-right">Monday</th>
        <th scope="col" class="org-right">Tuesday</th>
        <th scope="col" class="org-right">Wednesday</th>
        <th scope="col" class="org-right">Thursday</th>
        <th scope="col" class="org-right">Friday</th>
        <th scope="col" class="org-right">Saturday</th>
        </tr>
        </thead>
        <tbody>
        <tr>
        <td class="org-right">0</td>
        <td class="org-right">1</td>
        <td class="org-right">2</td>
        <td class="org-right">3</td>
        <td class="org-right">4</td>
        <td class="org-right">5</td>
        <td class="org-right">6</td>
        </tr>
        </tbody>
        </table>
        
        We could ask them next for what hour the task is at, and that can map to the
        second index: "0" for midnight, "8" for 8 am, "13" for 1 pm, and so on to 23.
        
        With this information, we can get the user's todo task and store it at the
        appropriate indices:
        
        <div class="LATEX" id="org3faedb8">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
        
        **Asking the user to enter a day and hour and using those as indices**
        
            int day, hour;
            
            cout << "Enter the day:" << endl;
            cout << "0. Sunday    \n"
                 << "1. Monday    \n"
                 << "2. Tuesday   \n"
                 << "3. Wednesday \n"
                 << "4. Thursday  \n"
                 << "5. Friday    \n"
                 << "6. Saturday  \n";
            
            cout << "Day: ";
            cin >> day;
            
            cout << "Enter the hour (0 to 23): ";
            cin >> hour;
            
            cout << "Enter your task: ";
            cin >> todo[ day ][ hour ];
        
        With the user's week planned out, you could then display it back to the user by
        using a **nested for loop**: One loop for the day, one loop for the hour.
        
        <div class="LATEX" id="orgdd5fba3">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
        
        **Nested for loop to display all elements of the 2D array**
        
            cout << "YOUR SCHEDULE" << endl;
            
            for ( int day = 0; day < DAYS_OF_WEEK; day++ )
            {
              for ( int hour = 0; hour < HOURS_IN_DAY; hour++ )
              {
                cout << day << ", "
                     << hour << ": "
                     << todo[ day ][ hour ] << endl;
              }
            }
        
        Though you'd probably want to do some extra formatting; such as determining
        that if the day is 0, then write "Sunday" instead of the number "0".
        
        ---

8.  **Arrays with Functions: Arrays as arguments**

    they could potentially take up a lot of memory. Because of this, passing an
    array as a pass-by-value parameter would be inefficient - remember that
    pass-by-value means that the parameter is *copied* from the caller argument.
    
    C++ automatically passes arrays around as **pass-by-reference** instead. You
    don't have to inclue the `&` symbol in your parameter list for an array, it
    just happens! But - keep in mind that any problems with pass-by-reference also
    apply to arrays. If you want to pass an array to a function but you **don't want
    the data changed**, then you would need to mark that array parameter as **const**.
    
    <div class="LATEX" id="org6096cc3">
    <p>
    \textcolor{white}{~\\}
    </p>
    
    </div>
    
    **Example:** Creating a function to iterate over all element of an array
    
        void DisplayAllItems( const string arr[], int size )
        {
          for ( int i = 0; i < size; i++ )
          {
            cout << arr[i] << endl;
          }
        }
    
    When using an array as a parameter, you don't have to hard-code a size to it.
    You can leave the square brackets empty (but you DO need square brackets to
    show that it's an array!) and then pass any array (with matching data type) to
    the function. However, you will also want to have an int parameter to pass the
    size of the array as well.
    
    <div class="LATEX" id="org69e4ba7">
    <p>
    \newpage
    </p>
    
    </div>


<a id="org3635d51"></a>

### U06 Intro 2: STL Arrays and STL Vectors

**Overview:**

-   **Terms to know:** array, vector
-   **Concepts:**
    -   To use std::array library you need to have `#include <array>`
    -   To use std::vector library you need to have `#include <vector>`
    -   std::array is still a fixed length.
    -   std::vectors will resize as needed.
-   **New code:**
    -   Declare an std::array: `array<TYPE, SIZE> ARRNAME;`
    -   Declare an std::vector: `vector<TYPE> VECNAME;`
    -   Get the size (of either): `ARRNAME.size()`
    -   Add a new item to a vector: `VECNAME.push_back( VALUE );`

---

1.  **std::array**

    C++ provides various handy functionality in it's standard library (abbreviated,
    unfortunately, as "std"). This includes a smarter array, as well as another
    structure we'll look at in a moment.
    The documentation for the std::array (aka array object) is available
    here:
    
    <div class="LATEX" id="orgcb08fda">
    <p>
    \textcolor{white}{~\\}
    </p>
    
    </div>
    
    <https://www.cplusplus.com/reference/array/array/>
    
    <div class="LATEX" id="orgc150568">
    <p>
    \textcolor{white}{~\\}
    </p>
    
    </div>
    
    Just like our standard array, we still need to know its size at compile time,
    but it keeps track of its own size so we don't need to declare a named constant
    like const int `ARRAY_SIZE = 10;`
    
    If we put `#include <array>` at the top of our file, we can use an `array`
    object instead of a traditional array to store data. They are basically
    interchangable, ecxept the `array` object gives us access to the `.size()`
    function, making our job slightly easier. However, the `array` still can't
    be resized.
    
    <div class="LATEX" id="org33647dc">
    <p>
    \textcolor{white}{~\\}
    </p>
    
    </div>
    
    **Creating an STL array:**
    
        // Provide the <DATATYPE, SIZE>.
        // Just like the traditional array, size must be constant here.
        array<string, 5> products;
    
    <div class="LATEX" id="org483fbde">
    <p>
    \textcolor{white}{~\\}
    </p>
    
    </div>
    
    **Setting elements of the array:**
    
        products[0] = "Pencil";
        products[1] = "Eraser";
        products[2] = "Pencil case";
        products[3] = "Pencil sharpener";
        products[4] = "Ruler";
    
    <div class="LATEX" id="org3abafd8">
    <p>
    \textcolor{white}{~\\}
    </p>
    
    </div>
    
    **Iterating over the array:**
    
        for ( unsigned int i = 0; i < products.size(); i++ )
        {
            cout << i << ". "; // Display index
            cout << products[i] << endl; // Display element at that index
        }
    
    ---

2.  **std::vector**

    The C++ Standard Template Library contains a special structure called a
    **vector**. A vector is a **class** (something we'll learn about later) and it
    is implemented on top of a **dynamic array** (which we will learn about later
    with pointers). Basically, it's a resizable array and it has functionality to
    make managing data a bit more manageable. Its documentation is here:
    
    <div class="LATEX" id="org14469f8">
    <p>
    \textcolor{white}{~\\}
    </p>
    
    </div>
    
    <https://cplusplus.com/reference/vector/vector/>
    
    <div class="LATEX" id="org24890c0">
    <p>
    \textcolor{white}{~\\}
    </p>
    
    </div>
    
    Generally, in Computer Science curriculum, we teach you how to build
    **data structures** (structures that store data) like vectors, lists, and other
    items because it's important to know how they work (thus why we're covering
    arrays), but for your own projects and in the real world, you would probably
    use a vector over an array.
    
    <div class="LATEX" id="org7c3def2">
    <p>
    \textcolor{white}{~\\}
    </p>
    
    </div>
    
    **Declaring a vector:**
    
    Vectors are a type of **templated** object, meaning it can store any data
    type - you just have to specify what kind of type the vector stores. The
    format of a vector declaration looks like this:
    
        // Declaring vectors
        vector<string> students;
        vector<float>  prices;
    
    <div class="LATEX" id="orgf456bac">
    <p>
    \textcolor{white}{~\\}
    </p>
    
    </div>
    
    **Adding data:**
    
    You can add data to a vector by using its `push_back` function, passing the
    data to add as the argument:
    
        vector<string> students;
        students.push_back( "Rai" );
    
    <div class="LATEX" id="orgca119cb">
    <p>
    \textcolor{white}{~\\}
    </p>
    
    </div>
    
    **Getting the size of the vector:**
    
    The `size` function will return the amount of elements currently stored in
    the vector.
    
        cout << "There are " << students.size() << " students" << endl;
    
    <div class="LATEX" id="orga9646dd">
    <p>
    \textcolor{white}{~\\}
    </p>
    
    </div>
    
    **Clearing the vector:**
    
    You can erase all the data in a vector with the `clear` function:
    
        students.clear();
    
    <div class="LATEX" id="org12a1fae">
    <p>
    \textcolor{white}{~\\}
    </p>
    
    </div>
    
    **Accessing elements by index:**
    
    Accessing an element at some index looks just like it does with an array:
    
        cout << "Student: " << students[0] << endl;
    
    <div class="LATEX" id="orgf541787">
    <p>
    \textcolor{white}{~\\}
    </p>
    
    </div>
    
    **Iterating over a vector:**
    
    You can use a for loop to iterate over all the elements of a vector, similar
    to an array:
    
        cout << "Students:" << endl;
        
        for ( int i = 0; i < students.size(); i++ )
        {
            cout << i << "\t" << students[i] << endl;
        }
    
    You can also use C++11 style **range-based for loop** if you don't need the
    index. It allows you to iterate over all the elements of `students`, using an
    alias of  `student` for each element.
    
        for ( auto & student : students )
        {
            cout << student << endl;
        }
    
    <div class="LATEX" id="orga9da853">
    <p>
    \newpage
    </p>
    
    </div>


<a id="org1bd6e77"></a>

### U07 Intro 1: Pointers and memory

-   **Terms to know:** Address, pointer, dereference, address-of-operator,
    dereference-operator, nullptr.

-   **Concepts:**
    -   Set pointers to `nullptr` when not in use for safety.

-   **New code:**
    -   Get the address of a variable: `&VARIABLE`
    -   Declare a pointer variable: `TYPE* PTRVAR;`
    -   Declare and initialize a pointer variable: `TYPE* PTRVAR = nullptr;`
    -   Assign an address to a pointer variable: `PTRVAR = &VARIABLE;`
    -   Display the address that the pointer is pointing *to*: `cout << PTRVAR;`
    -   Display the value of the item at that address by dereferencing: `cout << *PTRVAR;`
    -   Overwriting the value stored at the address by dereferencing:
        -   `cin >> *PTRVAR;`
        -   `*PTRVAR = VALUE;`

---

![img](../images/bytopic/pointers/pointer.png)

1.  **Bits and Bytes**

    When we declare a variable, what we're actually doing is telling the
    computer to set aside some **memory** (in RAM) to hold some information.
    Depending on what data type we declare, a different amount of memory
    will need to be reserved for that variable.
    
    <table border="2" cellspacing="0" cellpadding="6" rules="groups" frame="hsides">
    
    
    <colgroup>
    <col  class="org-left" />
    
    <col  class="org-left" />
    </colgroup>
    <thead>
    <tr>
    <th scope="col" class="org-left">Data type</th>
    <th scope="col" class="org-left">Size</th>
    </tr>
    </thead>
    <tbody>
    <tr>
    <td class="org-left">boolean</td>
    <td class="org-left">1 byte</td>
    </tr>
    
    <tr>
    <td class="org-left">character</td>
    <td class="org-left">1 byte</td>
    </tr>
    
    <tr>
    <td class="org-left">integer</td>
    <td class="org-left">4 bytes</td>
    </tr>
    
    <tr>
    <td class="org-left">float</td>
    <td class="org-left">4 bytes</td>
    </tr>
    
    <tr>
    <td class="org-left">double</td>
    <td class="org-left">8 bytes</td>
    </tr>
    </tbody>
    </table>
    
    A **bit** is the smallest unit, storing just 0 or 1.
    
    A **byte** is a set of 8 bits. With a byte, we can store numbers from
    0 to 255, for an *unsigned* number (only 0 and positive numbers,
    no negatives).
    
    <div class="LATEX" id="org6b2f2c5">
    <p>
    \textcolor{white}{~\\}
    </p>
    
    </div>
    
    **The minimum possible value for 1 byte is 0.**
    
    (Decimal value = $128 \cdot 0 + 64 \cdot 0 + 32 \cdot 0 + 8
    \cdot 0 + 4 \cdot 0 + 2 \cdot 0 + 1 \cdot 0$)
    
    <table border="2" cellspacing="0" cellpadding="6" rules="groups" frame="hsides">
    
    
    <colgroup>
    <col  class="org-left" />
    
    <col  class="org-right" />
    
    <col  class="org-right" />
    
    <col  class="org-right" />
    
    <col  class="org-right" />
    
    <col  class="org-right" />
    
    <col  class="org-right" />
    
    <col  class="org-right" />
    
    <col  class="org-right" />
    </colgroup>
    <thead>
    <tr>
    <th scope="col" class="org-left">place</th>
    <th scope="col" class="org-right">128</th>
    <th scope="col" class="org-right">64</th>
    <th scope="col" class="org-right">32</th>
    <th scope="col" class="org-right">16</th>
    <th scope="col" class="org-right">8</th>
    <th scope="col" class="org-right">4</th>
    <th scope="col" class="org-right">2</th>
    <th scope="col" class="org-right">1</th>
    </tr>
    </thead>
    <tbody>
    <tr>
    <td class="org-left">value</td>
    <td class="org-right">0</td>
    <td class="org-right">0</td>
    <td class="org-right">0</td>
    <td class="org-right">0</td>
    <td class="org-right">0</td>
    <td class="org-right">0</td>
    <td class="org-right">0</td>
    <td class="org-right">0</td>
    </tr>
    </tbody>
    </table>
    
    <div class="LATEX" id="org6bfce55">
    <p>
    \textcolor{white}{~\\}
    </p>
    
    </div>
    
    **The maximum possible value for 1 byte is 255.**
    
    (Decimal value = $128 \cdot 1 + 64 \cdot 1 + 32 \cdot 1 + 8
    \cdot 1 + 4 \cdot 1 + 2 \cdot 1 + 1 \cdot 1$)
    
    <table border="2" cellspacing="0" cellpadding="6" rules="groups" frame="hsides">
    
    
    <colgroup>
    <col  class="org-left" />
    
    <col  class="org-right" />
    
    <col  class="org-right" />
    
    <col  class="org-right" />
    
    <col  class="org-right" />
    
    <col  class="org-right" />
    
    <col  class="org-right" />
    
    <col  class="org-right" />
    
    <col  class="org-right" />
    </colgroup>
    <thead>
    <tr>
    <th scope="col" class="org-left">place</th>
    <th scope="col" class="org-right">128</th>
    <th scope="col" class="org-right">64</th>
    <th scope="col" class="org-right">32</th>
    <th scope="col" class="org-right">16</th>
    <th scope="col" class="org-right">8</th>
    <th scope="col" class="org-right">4</th>
    <th scope="col" class="org-right">2</th>
    <th scope="col" class="org-right">1</th>
    </tr>
    </thead>
    <tbody>
    <tr>
    <td class="org-left">value</td>
    <td class="org-right">1</td>
    <td class="org-right">1</td>
    <td class="org-right">1</td>
    <td class="org-right">1</td>
    <td class="org-right">1</td>
    <td class="org-right">1</td>
    <td class="org-right">1</td>
    <td class="org-right">1</td>
    </tr>
    </tbody>
    </table>
    
    <div class="LATEX" id="org067f2f3">
    <p>
    \textcolor{white}{~\\}
    </p>
    
    </div>
    
    Some data types, like a Boolean and a Character, use only 1 byte.
    But others, like Integers and Floats, use more. Since an integer
    uses 4 bytes, that means it has $8 \cdot 4$ = 32 bits available
    to store data. $2^{32} = 4,294,967,296$, so floats and integers
    can store this many *different* values. (Note that this doesn't
    mean that an integer goes from 0 to 4,294,967,296, because we have
    to account for negative values.)
    
    ---

2.  **Memory addresses**

    Whenever a **variable is declared**, we need space to store what its
    **value** is. We have already looked at how many *bytes* a data type
    takes up, but where is the variable's data stored? &#x2013; In
    *working memory*. You can think of this as the RAM, though the
    Operating System interacts with the RAM and gives us a
    "virtual memory space" to work with. But, to keep it simple, we
    will think of this as the RAM.
    
    ![img](../images/bytopic/pointers/ram.png)
    
    <div class="LATEX" id="org6de0d97">
    <p>
    \vspace{0.5cm}
    </p>
    
    </div>
    
    Each block of space in memory has a **memory address**, one after
    another&#x2026;
    
    <table border="2" cellspacing="0" cellpadding="6" rules="groups" frame="hsides">
    
    
    <colgroup>
    <col  class="org-left" />
    
    <col  class="org-right" />
    
    <col  class="org-right" />
    
    <col  class="org-right" />
    
    <col  class="org-right" />
    
    <col  class="org-right" />
    
    <col  class="org-right" />
    
    <col  class="org-right" />
    
    <col  class="org-right" />
    </colgroup>
    <tbody>
    <tr>
    <td class="org-left">Bit address</td>
    <td class="org-right">0</td>
    <td class="org-right">1</td>
    <td class="org-right">2</td>
    <td class="org-right">3</td>
    <td class="org-right">4</td>
    <td class="org-right">5</td>
    <td class="org-right">6</td>
    <td class="org-right">7</td>
    </tr>
    </tbody>
    </table>
    
    Though to the computer, it represents these addresses
    in **binary** (base 2) or **hexadecimal** (base 16):
    
    <table border="2" cellspacing="0" cellpadding="6" rules="groups" frame="hsides">
    
    
    <colgroup>
    <col  class="org-left" />
    
    <col  class="org-right" />
    
    <col  class="org-right" />
    
    <col  class="org-right" />
    
    <col  class="org-right" />
    
    <col  class="org-right" />
    
    <col  class="org-right" />
    
    <col  class="org-right" />
    
    <col  class="org-right" />
    </colgroup>
    <tbody>
    <tr>
    <td class="org-left">Address</td>
    <td class="org-right">0x00</td>
    <td class="org-right">0x01</td>
    <td class="org-right">0x02</td>
    <td class="org-right">0x03</td>
    <td class="org-right">0x04</td>
    <td class="org-right">0x05</td>
    <td class="org-right">0x06</td>
    <td class="org-right">0x07</td>
    </tr>
    </tbody>
    </table>
    
    <div class="LATEX" id="org930f47d">
    <p>
    \vspace{0.5cm}
    </p>
    
    </div>
    
    Hexadecimal goes from 0 to 16, but values from 10 and up are
    represented with letters. This is so each "number" in the value
    only takes 1 character (10 is two characters: 1 and 0). So, a
    quick reference for hexadecimal is like this:
    
    <table border="2" cellspacing="0" cellpadding="6" rules="groups" frame="hsides">
    
    
    <colgroup>
    <col  class="org-left" />
    
    <col  class="org-right" />
    
    <col  class="org-right" />
    
    <col  class="org-right" />
    
    <col  class="org-right" />
    
    <col  class="org-right" />
    
    <col  class="org-right" />
    </colgroup>
    <thead>
    <tr>
    <th scope="col" class="org-left">Base 16 (Hex)</th>
    <th scope="col" class="org-right">A</th>
    <th scope="col" class="org-right">B</th>
    <th scope="col" class="org-right">C</th>
    <th scope="col" class="org-right">D</th>
    <th scope="col" class="org-right">E</th>
    <th scope="col" class="org-right">F</th>
    </tr>
    </thead>
    <tbody>
    <tr>
    <td class="org-left">Base 10</td>
    <td class="org-right">10</td>
    <td class="org-right">11</td>
    <td class="org-right">12</td>
    <td class="org-right">13</td>
    <td class="org-right">14</td>
    <td class="org-right">15</td>
    </tr>
    </tbody>
    </table>
    
    <div class="LATEX" id="orgf8ea174">
    <p>
    \textcolor{white}{~\\}
    </p>
    
    </div>
    
    **Example: Variable in memory**
    
    Let's say we're investigating some blocks of memory.
    
    If we declare a `char`, which gets 1 byte, it will take up any
    available memory where 8 bits are available side-by-side. Some
    blocks in memory might already be taken, so whatever is available
    will be used:
    
    <table border="2" cellspacing="0" cellpadding="6" rules="groups" frame="hsides">
    
    
    <colgroup>
    <col  class="org-right" />
    
    <col  class="org-left" />
    
    <col  class="org-left" />
    
    <col  class="org-right" />
    
    <col  class="org-left" />
    </colgroup>
    <thead>
    <tr>
    <th scope="col" class="org-right"><b>Address</b></th>
    <th scope="col" class="org-left"><b>Variables (BEFORE)</b></th>
    <th scope="col" class="org-left">&#xa0;</th>
    <th scope="col" class="org-right"><b>Address</b></th>
    <th scope="col" class="org-left"><b>Variables (AFTER)</b></th>
    </tr>
    </thead>
    <tbody>
    <tr>
    <td class="org-right">0x0</td>
    <td class="org-left">(used)</td>
    <td class="org-left">&#xa0;</td>
    <td class="org-right">0x0</td>
    <td class="org-left">(used)</td>
    </tr>
    </tbody>
    <tbody>
    <tr>
    <td class="org-right">0x1</td>
    <td class="org-left">(used)</td>
    <td class="org-left">&#xa0;</td>
    <td class="org-right">0x1</td>
    <td class="org-left">(used)</td>
    </tr>
    </tbody>
    <tbody>
    <tr>
    <td class="org-right">0x2</td>
    <td class="org-left">&#xa0;</td>
    <td class="org-left">&#xa0;</td>
    <td class="org-right">0x2</td>
    <td class="org-left"><b>char1</b></td>
    </tr>
    </tbody>
    <tbody>
    <tr>
    <td class="org-right">0x3</td>
    <td class="org-left">&#xa0;</td>
    <td class="org-left">&#xa0;</td>
    <td class="org-right">0x3</td>
    <td class="org-left"><b>char1</b></td>
    </tr>
    </tbody>
    <tbody>
    <tr>
    <td class="org-right">0x4</td>
    <td class="org-left">&#xa0;</td>
    <td class="org-left">&#xa0;</td>
    <td class="org-right">0x4</td>
    <td class="org-left"><b>char1</b></td>
    </tr>
    </tbody>
    <tbody>
    <tr>
    <td class="org-right">0x5</td>
    <td class="org-left">&#xa0;</td>
    <td class="org-left">&#xa0;</td>
    <td class="org-right">0x5</td>
    <td class="org-left"><b>char1</b></td>
    </tr>
    </tbody>
    <tbody>
    <tr>
    <td class="org-right">0x6</td>
    <td class="org-left">&#xa0;</td>
    <td class="org-left">&#xa0;</td>
    <td class="org-right">0x6</td>
    <td class="org-left"><b>char1</b></td>
    </tr>
    </tbody>
    <tbody>
    <tr>
    <td class="org-right">0x7</td>
    <td class="org-left">&#xa0;</td>
    <td class="org-left">&#xa0;</td>
    <td class="org-right">0x7</td>
    <td class="org-left"><b>char1</b></td>
    </tr>
    </tbody>
    <tbody>
    <tr>
    <td class="org-right">0x8</td>
    <td class="org-left">&#xa0;</td>
    <td class="org-left">&#xa0;</td>
    <td class="org-right">0x8</td>
    <td class="org-left"><b>char1</b></td>
    </tr>
    </tbody>
    <tbody>
    <tr>
    <td class="org-right">0x9</td>
    <td class="org-left">&#xa0;</td>
    <td class="org-left">&#xa0;</td>
    <td class="org-right">0x9</td>
    <td class="org-left"><b>char1</b></td>
    </tr>
    </tbody>
    <tbody>
    <tr>
    <td class="org-right">0xA<sub>(10)</sub></td>
    <td class="org-left">(used)</td>
    <td class="org-left">&#xa0;</td>
    <td class="org-right">0xA<sub>(10)</sub></td>
    <td class="org-left">(used)</td>
    </tr>
    </tbody>
    <tbody>
    <tr>
    <td class="org-right">0xB<sub>(11)</sub></td>
    <td class="org-left">(used)</td>
    <td class="org-left">&#xa0;</td>
    <td class="org-right">0xB<sub>(11)</sub></td>
    <td class="org-left">(used)</td>
    </tr>
    </tbody>
    <tbody>
    <tr>
    <td class="org-right">0xC<sub>(12)</sub></td>
    <td class="org-left">&#xa0;</td>
    <td class="org-left">&#xa0;</td>
    <td class="org-right">0xC<sub>(12)</sub></td>
    <td class="org-left">&#xa0;</td>
    </tr>
    </tbody>
    <tbody>
    <tr>
    <td class="org-right">0xD<sub>(13)</sub></td>
    <td class="org-left">&#xa0;</td>
    <td class="org-left">&#xa0;</td>
    <td class="org-right">0xD<sub>(13)</sub></td>
    <td class="org-left">&#xa0;</td>
    </tr>
    </tbody>
    <tbody>
    <tr>
    <td class="org-right">0xE<sub>(14)</sub></td>
    <td class="org-left">(used)</td>
    <td class="org-left">&#xa0;</td>
    <td class="org-right">0xE<sub>(14)</sub></td>
    <td class="org-left">(used)</td>
    </tr>
    </tbody>
    <tbody>
    <tr>
    <td class="org-right">0xF<sub>(15)</sub></td>
    <td class="org-left">(used)</td>
    <td class="org-left">&#xa0;</td>
    <td class="org-right">0xF<sub>(15)</sub></td>
    <td class="org-left">(used)</td>
    </tr>
    </tbody>
    </table>
    
    <div class="LATEX" id="org35a0957">
    <p>
    \textcolor{white}{~\\}
    </p>
    
    </div>
    
    In this case, declaring our variable,
    
    \begin{lstlisting}[style=cpp]
    char char1 = 'A';
    \end{lstlisting}
    
    its data will be placed with its first bit at address `0x2`.
    
    <div class="LATEX" id="org3c2978c">
    <p>
    \textcolor{white}{~\\}
    </p>
    
    </div>
    
    We can use the **address-of operator** `&` to see what any variable's
    address in memory is.
    
    \begin{lstlisting}[style=cpp]
    cout << "Value:   " << char1 << "\t";
    cout << "Address: " << &char1 << endl;
    \end{lstlisting}
    
    <div class="LATEX" id="orge2e77ab">
    <p>
    \textcolor{white}{~\\}
    </p>
    
    </div>
    
    Getting the *address-of* a variable will return the address of its
    first bit, so the output here would be:
    
    **Program output:**
    
    Value:   A         Address: 0x2
    
    (Again, keep in mind that the representation of addresses here is
    simplified.)
    
    <div class="LATEX" id="org17cdb50">
    <p>
    \textcolor{white}{~\\}
    </p>
    
    </div>
    
    **Example: Variable value in memory**
    
    We can see where the variable is stored at in memory, but let's
    look at how it's value will be stored as well.
    
    Given the declaration:
    
    \begin{lstlisting}[style=cpp]
    char char1 = 'A';
    \end{lstlisting}
    
    The value of `'A'` is stored in 1 byte. Technically, our computer
    stores the letter "uppercase A" as the number code `65`. This can
    be converted into binary: (65)<sub>10</sub> = `0100 0001`. This is the
    data that would be stored in that memory address.
    
    <table border="2" cellspacing="0" cellpadding="6" rules="groups" frame="hsides">
    
    
    <colgroup>
    <col  class="org-right" />
    
    <col  class="org-left" />
    
    <col  class="org-right" />
    </colgroup>
    <thead>
    <tr>
    <th scope="col" class="org-right"><b>Address</b></th>
    <th scope="col" class="org-left"><b>Variables</b></th>
    <th scope="col" class="org-right"><b>Value</b></th>
    </tr>
    
    <tr>
    <th scope="col" class="org-right">&#xa0;</th>
    <th scope="col" class="org-left">&#xa0;</th>
    <th scope="col" class="org-right">&#xa0;</th>
    </tr>
    </thead>
    <tbody>
    <tr>
    <td class="org-right">0x0</td>
    <td class="org-left">(used)</td>
    <td class="org-right">&#xa0;</td>
    </tr>
    </tbody>
    <tbody>
    <tr>
    <td class="org-right">0x1</td>
    <td class="org-left">(used)</td>
    <td class="org-right">&#xa0;</td>
    </tr>
    </tbody>
    <tbody>
    <tr>
    <td class="org-right">0x2</td>
    <td class="org-left"><b>char1</b></td>
    <td class="org-right">0</td>
    </tr>
    </tbody>
    <tbody>
    <tr>
    <td class="org-right">0x3</td>
    <td class="org-left"><b>char1</b></td>
    <td class="org-right">1</td>
    </tr>
    </tbody>
    <tbody>
    <tr>
    <td class="org-right">0x4</td>
    <td class="org-left"><b>char1</b></td>
    <td class="org-right">0</td>
    </tr>
    </tbody>
    <tbody>
    <tr>
    <td class="org-right">0x5</td>
    <td class="org-left"><b>char1</b></td>
    <td class="org-right">0</td>
    </tr>
    </tbody>
    <tbody>
    <tr>
    <td class="org-right">0x6</td>
    <td class="org-left"><b>char1</b></td>
    <td class="org-right">0</td>
    </tr>
    </tbody>
    <tbody>
    <tr>
    <td class="org-right">0x7</td>
    <td class="org-left"><b>char1</b></td>
    <td class="org-right">0</td>
    </tr>
    </tbody>
    <tbody>
    <tr>
    <td class="org-right">0x8</td>
    <td class="org-left"><b>char1</b></td>
    <td class="org-right">0</td>
    </tr>
    </tbody>
    <tbody>
    <tr>
    <td class="org-right">0x9</td>
    <td class="org-left"><b>char1</b></td>
    <td class="org-right">1</td>
    </tr>
    </tbody>
    <tbody>
    <tr>
    <td class="org-right">0xA<sub>(10)</sub></td>
    <td class="org-left">(used)</td>
    <td class="org-right">&#xa0;</td>
    </tr>
    </tbody>
    <tbody>
    <tr>
    <td class="org-right">0xB<sub>(11)</sub></td>
    <td class="org-left">(used)</td>
    <td class="org-right">&#xa0;</td>
    </tr>
    </tbody>
    <tbody>
    <tr>
    <td class="org-right">0xC<sub>(12)</sub></td>
    <td class="org-left">&#xa0;</td>
    <td class="org-right">&#xa0;</td>
    </tr>
    </tbody>
    <tbody>
    <tr>
    <td class="org-right">0xD<sub>(13)</sub></td>
    <td class="org-left">&#xa0;</td>
    <td class="org-right">&#xa0;</td>
    </tr>
    </tbody>
    <tbody>
    <tr>
    <td class="org-right">0xE<sub>(14)</sub></td>
    <td class="org-left">(used)</td>
    <td class="org-right">&#xa0;</td>
    </tr>
    </tbody>
    <tbody>
    <tr>
    <td class="org-right">0xF<sub>(15)</sub></td>
    <td class="org-left">(used)</td>
    <td class="org-right">&#xa0;</td>
    </tr>
    </tbody>
    </table>
    
    This is just a basic representation, again. One thing you'll learn
    more about in future Computer Science courses is *endian-ness*,
    such as whether a number has its most-significant bit on the left
    side or the right side. We're not worrying about that here. :)
    
    ---

3.  **Pointer variables**

    **Pointer variables** are another type of variable, but instead of
    storing a value like `"ABC"`, `'X'`, `10.35`, or `4`, it stores
    a **memory address** instead.
    
    1.  Pointer declaration
    
        When we declare a normal variable, we have to specify its
        **data type**. With a pointer variable, we specify the **data type** of
        the data it's pointing to, plus the `*` character (after the data
        type) to show that this is a pointer variable.
        
        **Declaration forms**
        
        -   `DATATYPE* PTRNAME;`
        -   `DATATYPE * PTRNAME;`
        -   `DATATYPE *PTRNAME;`
        -   `DATATYPE* PTRNAME = nullptr;`
        -   `DATATYPE* PTRNAME{nullptr};`
        
        The pointer variable declaration takes the same form as a normal
        variable's declaration *except* we have to put the asterisk `*`
        after the data type. The asterisk can be attached to the data type
        , the name, or free-standing, it doesn't really matter, but *I*
        prefer keeping it with the data type.
        
        <div class="LATEX" id="org3b4fc2f">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
    
    2.  **Pointer assignment**
    
        Once we have a pointer, we can point it to the address of any
        variable with a matching data type. To do this, we have to use the
        **address-of** operator to access the variable's address - this is
        what gets stored as the pointer's value.
        
        <div class="LATEX" id="orgc5be58a">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
        
        **Assignment forms**
        
        -   Assigning an address during declaration:
            
            `int* ptr = &somevariable;`
        
        -   Assigning an address *after* declaration:
            
            `ptr = &somevariable;`
        
        <div class="LATEX" id="orge1ba8bb">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
        
        After assigning an address to a pointer, if we `cout` the pointer it
        will display the memory address of the *pointed-to* variable -
        just like if we had used `cout` to display the *address-of* that variable.
        
        <div class="LATEX" id="org578b0f4">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
        
        1.  **Example: A variable and a pointer**
        
            \begin{lstlisting}[style=cpp]
            // Declare normal variable
            int someVariable = 100;
            
            // Declare pointer variable,
            // point to someVariable's address
            int* ptr = &someVariable;
            
            // Both show someVariable's address
            cout << &someVariable;
            cout << ptr << endl;
            \end{lstlisting}
            
            ![img](../images/bytopic/pointers/pointto.png)
            
            <div class="LATEX" id="org46d9572">
            <p>
            \textcolor{white}{~\\}
            </p>
            
            </div>
    
    3.  **Dereferencing pointers to get values**
    
        Once the pointer is pointing to the address of a variable, we can
        *access* that pointed-to variable's value by *dereferencing* our
        pointer. This gives us the ability to read the value stored at that
        memory address, or overwrite the value stored at that memory address.
        We **dereference** the pointer by prefixing the pointer's name with a
        `*` - again, another symbol being reused but in a different context.
        
        <div class="LATEX" id="org9202ec5">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
        
        **Dereference forms**
        
        -   Displaying pointed-to value:
            
            `cout << *ptr;`
        
        -   Overwriting pointed-to value:
            
            `*ptr = 200;`
        
        -   Overwriting pointed-to value with user input:
            
            `cin >> *ptr;`
        
        <div class="LATEX" id="orgffe71a0">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
        
        1.  **Example: A variable and a pointer**
        
            \begin{lstlisting}[style=cpp]
            // Declare normal variable
            int someVariable = 100;
            
            // Declare pointer variable,
            // point to someVariable's address
            int* ptr = &someVariable;
            
            // Both show someVariable's address
            cout << &someVariable;
            cout << ptr << endl;
            
            // Both show someVariable's value
            cout << someVariable << endl;
            cout << *ptr << endl;
            
            // Update the variable's value via the poitner
            *ptr = 50;
            \end{lstlisting}
            
            <div class="LATEX" id="orgb0a15ae">
            <p>
            \textcolor{white}{~\\}
            </p>
            
            </div>
            
            **Safety with pointers!**
            
            Remember how variables in C++ store **garbage** in them
            initially? The same is true with pointers - it will store
            a garbage memory address. This can cause problems if
            we try to work with a pointer while it's storing garbage.
            
            To play it safe, any pointer that is not currently in use
            should be initialized to `nullptr` (or `NULL` if you're going
            back to plain old C language :).
            
            ![img](../images/bytopic/pointers/pointing.png)
            
            <div class="LATEX" id="orgbc6c805">
            <p>
            \newpage
            </p>
            
            </div>


<a id="org5e205a7"></a>

### U07 Intro 2: Dynamic arrays

**Overview:**

-   **Concepts:**
    -   Why are traditional arrays fixed-length and dynamic arrays can
        be "resized"?
    -   What are the steps of allocating and deallocating memory via
        a pointer?
    -   What are the steps for "resizing" the dynamic array?
-   **New code:**
    -   Declaring a dynamic array: `TYPE* ARRNAME = new TYPE[SIZE];`
    -   Freeing memory from a dynamic array: `delete [] ARRNAME;`

---

1.  **Program memory**

    ![img](../images/bytopic/arrays/progmemspace.png)
    
    Programs have a memory space where different types of data is stored.
    
    -   **Text** is program instructions.
    -   **Data** is where global and static variables are stored.
    -   **Heap** space is where dynamically allocated variables/arrays are stored.
    -   **Stack** space is where local variables, parameter variables, are stored.
    
    There is a limit to stack space. When you have something like a logic
    error in a recursive function and it keeps allocating space for
    variables eventually you'll get a Stack Overflow, running out of
    stack space.
    
    Dynamically allocated variables and arrays are stored on the Heap.
    
    ---

2.  **Dynamic array**

    We can use Dynamic Arrays to allocate space for an array at run-time,
    without having to know or hard-code the array size in our code. To
    do this, we need to allocate memory on the heap via a **pointer**.
    
    In C++ we use the **new** and **delete** keywords to allocate and
    deallocate memory. Because we have to manually manage this memory,
    it's important to remember to **delete** anything that has been
    allocated via **new**.
    
    <div class="LATEX" id="orgf0af840">
    <p>
    \textcolor{white}{~\\}
    </p>
    
    </div>
    
    1.  **Creating a dynamic array**
    
        We don't have to know the size of the array at compile-time, so we
        can do things
        
            int size;
            cout << "Enter size: ";
            cin >> size;
            string* products = new string[size];
        
        like ask the user to enter a size, or otherwise base its size off
        a variable.
        
        <div class="LATEX" id="orgde378f2">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
    
    2.  **Setting elements of the array**
    
        We can access elements of the dynamic array with the subscript
        operator, as before. However, we won't know the size of the array
        unless we use the `size` variable, so it'd be better to use a for
        loop to assign values instead of this example:
        
            products[0] = "Pencil";
            products[1] = "Eraser";
            products[2] = "Pencil case";
            products[3] = "Pencil sharpener";
            products[4] = "Ruler";
        
        <div class="LATEX" id="orgb412485">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
    
    3.  **Iterating over the array**
    
        Accessing elements of the array and iterating over the array is done
        the same way as with a traditional array.
        
            for ( unsigned int i = 0; i < size; i++ )
            {
              cout << i << ". "; // Display index
              cout << products[i] << endl; // Display element at that index
            }
        
        <div class="LATEX" id="orgdf0bbdd">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
    
    4.  **Freeing the memory when done**
    
        Before your pointer loses scope we need to make sure to free the
        space that we allocated:
        
            delete [] products;
        
        <div class="LATEX" id="org122dc6e">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
    
    5.  **"Resizing" the array**
    
        When memory is allocated for an array we must know the entire size
        at once because all of the array's elements are *contiguous in memory*.
        Because of this, we don't technically "resize" a dynamic array, instead
        we allocate more space *elseware* and copy the data over to the new
        array. Here are the steps:
        
        1.  **Allocate space for a new, bigger array**
            
                string* newArray = new string[ size + 10 ];
        
        2.  **Copy the data from the old array to the new array**
            
                for ( unsigned int i = 0; i < size; i++ )
                {
                  newArray[i] = products[i];
                }
        
        3.  **Free the space at the old address**
            
                delete [] products;
        
        4.  **Update the main array pointer to the new address**
            
                products = newArray; // Point to same address
        
        5.  **Update your size variable**
            
                size = size + 10;
        
        ---

3.  **Arrays in the Real World**

    Knowing how a **Dynamic Array** works is an important part of understanding
    how software works and by knowing more about memory management you'll
    gain insight into how to write efficient code. This will return
    moreso in a Data Structures course.
    
    At work and for your own projects just use `std::vector` or whatever
    built-in array/list type available for your language of choice.
    It's been written, it takes care of resizing and memory management,
    and you can implement what you need with something that's already
    robust and proven.
    
    <div class="LATEX" id="orgf7cfa1a">
    <p>
    \newpage
    </p>
    
    </div>


<a id="org456259d"></a>

### U08 Intro 1: Function

**Overview:**

-   **Terms to know:** Function declaration, function definition,
    function call, function header/signature, variable scope,
    parameters, arguments, pass-by-value, pass-by-reference
-   **Concepts:**
    -   What does pass-by-value mean?
    -   What does pass-by-reference mean?
    -   How are array parameters passed?
    -   What is function overloading?
    -   How do you use default parameters?
-   **New code:**
    -   Function header: `RETURNTYPE FUNCNAME( PARAM1TYPE PARAM1NAME, ... )`
    -   Function declaration is the header with a semicolon at the end.
    -   Function definition is the function header plus a body within
        curly braces `{ }`
    -   Function call: `TYPE VAR = FUNCNAME( VALUE1, VALUE2, ...);`
-   **Common errors:**
    -   **Don't** specify data types for arguments in a function call.
    -   **Function calls** must have () even if there are no arguments.
    -   **Don't forget**

---

1.  **Program Structure**

    ![img](../images/general/error-in-main.png)
    
    As programs become more sophisticated and offer more features, the size of the
    program increases. At some point, it becomes too complicated to keep your
    entire program just within `main()`. (You could certainly do it, but
    maintaining it would be a nightmare!)
    
    One of the tools we use to build **modular**, **easier-to-read** code is
    **functions**. By using functions, we can delegate tasks out to other portions
    of the program, passing **inputs** as data to the function, and receiving some
    kind of **output** as a result.
    
    <div class="LATEX" id="orgfb3391c">
    <p>
    \textcolor{white}{~\\}
    </p>
    
    </div>
    
    As a basic example, let's say we need to calculate square footage of a room in
    multiple places in a program. By making a
    `float GetArea( float width, float length )` function. Then, we only have to
    implement the formula **once** and can use the function in every part of the
    program. Then, we wouldn't be copy-and-pasting the same formula over and over
    again in the code - which also means less likelihood of errors, and easier to
    update later as needed.
    
    ---

2.  **What is a function?**

    ![img](../images/bytopic/functions/function.png)
    
    Functions are a handy way for us to split out some code from our main()
    function, giving that code a name (the function name) to identify it. When we
    do this, we make very modular programs where it is easier to maintain because
    everything is broken up into distinct, discrete steps.
    In math, a function looks like this:
    
    <div class="LATEX" id="org621298b">
    <p>
    \textcolor{white}{~\\}
    </p>
    
    </div>
    
    <div class="org-center">
    <p>
    <i>f(x) = 2x+1</i>
    </p>
    </div>
    
    <div class="LATEX" id="org74b9a6a">
    <p>
    \textcolor{white}{~\\}
    </p>
    
    </div>
    
    Where *f* is the function name, *x* is the input, and whatever is computed on
    the right-hand-side of the equal sign is the return output.
    
    It's the same in programming: Our functions can have inputs, process some data,
    and return some outputs. And, because they're defined elseware in the program,
    we can call them as many times as we want.
    
    <div class="LATEX" id="org6817b4b">
    <p>
    \textcolor{white}{~\\}
    </p>
    
    </div>
    
    1.  **Program flow and functions**
    
        ![img](../images/bytopic/functions/functioncall.png)
        
        Whenever a function is **called**, the program flow is redirected into that
        function, running from top-to-bottom as normal (with branching and loops
        changing that flow). Once the function has completed, it can **return** some
        data, which is received by the **call** location.
        
        From a design standpoint, this means we can break out different parts of
        programs into their own sections. Each function has a name, which should be
        used to label what the purpose of its code is.
        
        ![img](../images/bytopic/functions/programbreakout.png)
        
        <div class="LATEX" id="org32de5ad">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
        
        ---

3.  **Uses of functions**

    1.  **Functions for formulas**
    
        In algebra, you've seen functions like this:
        
        $$ f(x) = 2x + 3 $$
        
        If you were like me in algebra, you might have thought to yourself, "That's the
        same as $y = 2x + 3$, why did we replace $y$ with $f(x)$?"
        The reason is that we want to write a function in terms of its **input**, $x$,
        and its **output** $f(x)$. The equation $2x + 3$ is the **function body**, which
        specifies how we get some output given some input.
        
        We can use functions in programming like with math as well - defining formulas
        that we might need a lot - but there's more to functions than just making
        computations.
        
        Let's say we want to make our "GetArea" function in math. We would need two
        inputs: Width and Length, and the output would end up being the area, so maybe
        we would name the function $A$. It might look like this:
        
        $$ A( w, l ) = w \cdot l $$
        
        In C++, it would look like this:
        
        <div class="LATEX" id="orgdb3899f">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
        
        **Example:**
        
            float Area( float width, float length ) {
              return width * length;
            }
        
        (Luckily we don't have to restrict ourselves to single-letter variable and
        function names in C++ :)
        
        <div class="LATEX" id="org14b78b3">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
    
    2.  **Functions to validate**
    
        Functions can also be handy in validating data and user input, putting the
        validation in one place instead of having to re-implement the same checks over
        and over. Let's say we want to keep some variable percentage in our program
        between 0% and 100% - no negative values, nothing over 100%. We could implement
        a function that takes the percentage as an **input**, and either returns the same
        percentage, or 0%, or 100% as **output**&#x2026;
        
        <div class="LATEX" id="org99e7cd4">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
        
        **Function definition:**
        
            int BoundPercent( int originalPercent ) {
              if ( originalPercent < 0 ) {
                return 0;
              }
              else if ( originalPercent > 100 ) {
                return 100;
              }
              else {
                return originalPercent;
              }
            }
        
        Then, **anywhere in the program**, we could use this function to make sure
        our percentages are in the right range&#x2026;
        
        **Within main()&#x2026;**
        
            hungerPercent       = BoundPercent( hungerPercent );
            healthPercent       = BoundPercent( healthPercent );
            happinessPercent    = BoundPercent( happinessPercent );
        
        ![img](../images/general/nocomp.png)
        
        <div class="LATEX" id="org0262ec7">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
    
    3.  **Functions to get input**
    
        Getting user input is a common part of writing software, and we will usually
        need to validate what the user is entering *prior* to doing any operations on
        it. Let's say your program is full of numbered menus and you want to validate
        the user's menu choices easily. You can use a function with a while loop in it:
        
            int GetUserInput( int min, int max )
            {
              int choice;
              cout << "Choice: ";
              cin >> choice;
            
              while ( choice < min || choice > max )
              {
                cout << "Invalid choice, try again: ";
                cin >> choice;
              }
            
              return choice;
            }
        
        You write this function once and then you can reuse it in your entire program
        for all menus&#x2026;
        
            cout << "1. Deposit money" << endl
                 << "2. Withdraw money" << endl
                 << "3. View balance" << endl;
            
            choice = GetUserInput( 1, 3 ); // 1, 2, or 3
            
            if ( choice == 1 )
            {
              cout << "1. Checking account" << endl
                   << "2. Savings account" << endl;
              choice = GetUserInput( 1, 2 ); // 1 or 2
            }
        
        <div class="LATEX" id="orgafee52d">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
    
    4.  **Functions to output**
    
        Functions aren't required to return data. Sometimes, you just want a function
        that is responsible for formatting **output** or displaying a menu. In this case,
        a function's return type can be `void`.
        
        <div class="LATEX" id="orgeee86a9">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
        
            void DisplayStudentInfo( string name, float gpa )
            {
              cout << "Name:   " << name
                   << "GPA:    " << gpa << endl;
            }
        
        You also aren't required to pass **input** to functions. In this case, the
        parameter list between ( ) remains empty, but the () is always required
        for functions:
        
            void DisplayMainMenu()
            {
              cout << "1. Deposit" << endl;
              cout << "2. Withdraw" << endl;
              cout << "3. View Balance" << endl;
              cout << "4. Log Out" << endl;
            }
        
        <div class="LATEX" id="orgfe2eb77">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
    
    5.  **Other uses**
    
        These are just some examples of why you might use functions in your programs.
        Anything you write in `main()` can go inside of a different function as well -
        it's just another tool for designing **clean**, **maintanable**, and
        **readable** code.
        
        ![img](../images/general/badcode.png)
        
        ---

4.  **Function syntax overview**

    ![img](../images/bytopic/functions/cat.png)
    
    1.  **The function signature**
    
        A function signature in C++ is required as part of both the function
        declaration and the definition. The signature is how you tell functions apart -
        what makes them unique&#x2026; their signature.
        
        The function signature takes this form:
        
            RETURN_TYPE FUNCTION_NAME( PARAM1TYPE PARAM1NAME, PARAM2TYPE PARAM2NAME, ... )
        
        So for instance, a GetArea function signature could look like this:
        
            float GetArea( float width, float length )
        
        <div class="LATEX" id="orgffae883">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
    
    2.  **Creating a function**
    
        When we want to create a function we need to write a function
        declaration and a function definition.
        
        The function declaration is the function signature and a ; at the
        end. Declarations should go in header (.h) files.
        
            int Func( int a, int b );
        
        The definition includes the function signature but also a code
        block - denoted by opening and closing curly braces { }. Within this
        code block is where we define what the function does.
        
            int Func( int a, int b )
            {
              return a * b + 1;
            }
        
        <div class="LATEX" id="org17a1b15">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
        
        1.  **Declaration in the header (.h) file**
        
            When we create a header file, it should end with .h, though sometimes
            ends with .hpp (depending on the programmer's style.)
            
            The header must contain file guards:
            
                #ifndef _MY_FILE_H
                #define _MY_FILE_H
                
                // put code in here
                
                #endif
            
            You can use any label to replace `"_MY_FILE_H"`, but it should be unique for
            each file. The file guard prevents the compiler from reading the same code
            multiple times, and essentially thinking that you've written a bunch of
            duplicate code.
            
            Within the header file we put our function declarations:
            
                #ifndef _MY_FILE_H
                #define _MY_FILE_H
                
                #include <string>
                using namespace std;
                
                string GetState( int zipcode );
                char GetCurrencyType( string country );
                float Quadratic1( float a, float b, float c );
                float Quadratic2( float a, float b, float c );
                
                #endif
            
            If any of our function signatures have special data types like string we need
            to make sure to also include the appropriate library in the file as well.
            
            <div class="LATEX" id="org9552a6c">
            <p>
            \textcolor{white}{~\\}
            </p>
            
            </div>
        
        2.  **Definition in the source (.cpp) file**
        
            Function definitions should go in source files (.cpp files). Usually, there
            should be one source file for main(), and a separate source file for function
            definitions, based on some grouping.
            
            If you were splitting out reusable functions for doing math, you could create
            something like "Math.h" and "Math.cpp" to store those functions' declarations
            and definitions.
            
            The .cpp files don't need file guards, but you do need to include the
            corresponding header file that contains the functions' declarations. In
            Math.cpp you'd need:
            
                #include "Math.h"
            
            As a program grows, you might have many different sets of files, so it's good
            to group things by similar functionality. Within the .cpp file,
            you **define** the functions.
            
                #include "Functions.h"
                
                #include <string>
                using namespace std;
                
                string GetState( int zipcode )
                {
                  if      ( zipcode == 64063 ) { return "Lee's Summit"; }
                  else if ( zipcode == 64138 ) { return "Raytown"; }
                  else                         { return "UNKNOWN"; }
                }
                
                // ...etc...
            
            <div class="LATEX" id="org4af0939">
            <p>
            \textcolor{white}{~\\}
            </p>
            
            </div>
    
    3.  **Calling functions**
    
        The third piece is the function call, when we are actually putting it into use
        in our code. The function call occurs from outside of the function, such as
        within main() (or, one function can call another function!)
        
        The function call is of this form:
        
            FunctionName( arg1, arg2, arg3 );
        
        Or, if the function returns data, we need to make sure to put the result
        somewhere. The data type of the variable you use to store the result should
        match the function's return type:
        
            float result = Sum( 2, 4 );
        
        We can pass hard-coded literals in as the input, or we can pass in existing
        variables as the inputs.
        
            float num1 = 3;
            float num2 = 5;
            float result = Sum( num1, num2 ); // Two variables
            float result2 = Sum( 1, 3 );      // Two int literals
            float result3 = Sum( num1, 3 );   // A variable and a literal
        
        <div class="LATEX" id="org34fb8e1">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
    
    4.  **Arguments vs. parameters**
    
        Another key piece of terminology is parameters versus arguments.
        
        When we're declaring or defining a function and we have input variables in the
        signature, like this:
        
            float Sum( float a, float b );
        
        Those two input variables a and b are known as parameters. When we're creating
        the function, we define the input parameters.
        
        When we're calling the function and passing in data - whether as a literal or a
        variable's data, like this:
        
            float result = Sum( 1, 2 );
            float result = Sum( myNum1, myNum2 );
        
        The data being passed as input are called arguments.
        
        <div class="LATEX" id="orgcbd6428">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
        
        1.  **Pass-by-value**
        
            When we create a parameter in our function and declare it as a normal variable,
            that parameter is **pass-by-value**. This means that a **copy** of the argument
            is made, and any changes to the parameter *within* the function will only
            exist within that function&#x2026; back out at the caller, the original argument
            will not have any changes.
            
                void PassByValue( int num )
                {
                    cout << "Before assignment: " << num << endl;
                    num = 10;
                    cout << "After assignment: " << num << endl;
                }
                
                int main()
                {
                    int number = 100;
                
                    cout << "Before function: " << number << endl;
                    PassByValue( number );
                    cout << "After function: " << number << endl;
                
                    return 0;
                }
            
            Within `main()`, the `number` variable will always be 100. In the function,
            `num` will start off with 100, but then be changed to 10. This change isn't
            preserved back out in `main()`.
            
            <div class="LATEX" id="orgc5a47c5">
            <p>
            \textcolor{white}{~\\}
            </p>
            
            </div>
        
        2.  **Pass-by-reference**
        
            We can also pass our arguments by-reference. To do this, in our function
            signature we mark the parameter's type with an ampersand, this marks it as
            "pass-by-reference":
            
                void PassByReference( int& num )
                {
                    cout << "Before assignment: " << num << endl;
                    num = 10;
                    cout << "After assignment: " << num << endl;
                }
            
            The function call from `main()` will look the same, but now any changes made
            to `num` within the function will be applied to `number` back out in
            `main()`.
            
            <div class="LATEX" id="orgc16337b">
            <p>
            \textcolor{white}{~\\}
            </p>
            
            </div>
        
        3.  **Passing arrays**
        
            When traditional arrays are passed to functions, they are automatically
            passed as a pointer. Any change made to the array *within the function* will
            be reflected back out at the caller level.
            
                void Setup( string names[], int size )
                {
                    for ( int i = 0; i < size; i++ )
                    {
                        cout << "Enter name " << i << ": ";
                        getline( cin, names[i] );
                    }
                }
                
                int main()
                {
                    string names[3];
                    Setup( names, 3 );
                }
            
            <div class="LATEX" id="orgc91e942">
            <p>
            \textcolor{white}{~\\}
            </p>
            
            </div>
        
        4.  **Passing pointers**
        
            We can also mark a parameter as a pointer-variable. This gives the parameter
            access to the *address* of the argument, so we can also change the original
            argument's value.
            
                void PassPointer( int* ptrNum )
                {
                    cout << "Before assignment: " << *ptrNum << endl;
                    *ptrNum = 10;
                    cout << "After assignment: " << *ptrNum << endl;
                }
                
                int main()
                {
                    int number = 100;
                
                    cout << "Before function: " << number << endl;
                    PassPointer( &number ); // Pass the address
                    cout << "After function: " << number << endl;
                
                    return 0;
                }
            
            <div class="LATEX" id="org4f984f3">
            <p>
            \textcolor{white}{~\\}
            </p>
            
            </div>
        
        5.  **Summary: Ways to pass data to/from functions**
        
            The following table illustrates different ways we can define our parameters,
            and what the goal is. "RT" means "Return Type", "T" is the "Type" of
            the parameter.
            
            <table border="2" cellspacing="0" cellpadding="6" rules="groups" frame="hsides">
            
            
            <colgroup>
            <col  class="org-right" />
            
            <col  class="org-left" />
            
            <col  class="org-left" />
            
            <col  class="org-left" />
            
            <col  class="org-left" />
            </colgroup>
            <thead>
            <tr>
            <th scope="col" class="org-right">&#xa0;</th>
            <th scope="col" class="org-left">Function</th>
            <th scope="col" class="org-left">Read</th>
            <th scope="col" class="org-left">Return</th>
            <th scope="col" class="org-left">Info</th>
            </tr>
            </thead>
            <tbody>
            <tr>
            <td class="org-right">1.</td>
            <td class="org-left"><code>RT func( T X )</code></td>
            <td class="org-left">yes</td>
            <td class="org-left">no</td>
            <td class="org-left">Pass-by-value <code>X</code></td>
            </tr>
            
            <tr>
            <td class="org-right">2.</td>
            <td class="org-left"><code>RT func( const T&amp; X )</code></td>
            <td class="org-left">yes</td>
            <td class="org-left">no</td>
            <td class="org-left">Const pass-by-reference <code>X</code></td>
            </tr>
            
            <tr>
            <td class="org-right">3.</td>
            <td class="org-left"><code>RT func( T&amp; X )</code></td>
            <td class="org-left">yes</td>
            <td class="org-left">yes</td>
            <td class="org-left">Pass-by-reference <code>X</code></td>
            </tr>
            </tbody>
            </table>
            
            1.  `X` is pass-by-value, which is fine for primitive data types like ints,
                floats, chars, and bools.
            2.  `X` is passed by const-reference because `X` is a mose sophisticated data
                type like a string or other class-based object. (Longer time to copy if
                passed by value.)
            3.  The function can read from `X` but also overwrite its value and the change
                will be reflected back to the argument being passed to the function call.
            
            <div class="LATEX" id="orgb915e46">
            <p>
            \textcolor{white}{~\\}
            </p>
            
            </div>
    
    5.  **Scope**
    
        Variables have different life times. Where they exist in the program is known
        as its scope. A variable lives within the code block { } it is declared within,
        and does not exist outside of it.
        
        <div class="LATEX" id="org6b77652">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
        
        For example, this variable `totalCats` will exist all throughout main():
        
            int main()
            {
              int totalCats = 10;
              // ...
            }
        
        <div class="LATEX" id="orgf45def7">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
        
        And the variable quotient only exists within this if statement:
        
            int main()
            {
              float num = 3, denom = 4;
            
              if ( denom != 0 )
              {
                float quotient = num / denom;
              }
            
              // ...
              return 0;
            }
        
        <div class="LATEX" id="org5fe7e96">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
        
        Variables can be used within code blocks that are inside their own code block
        and beneath where the variable is declared. Here, a can be used anywhere in
        main(), including in the if statement. b, however, can only be used within
        main() anywhere after its declaration. c can only be used inside the if
        statement it was declared within:
        
            int main()
            {
              int a = 1;
            
              if ( a < 0 )
              {
                int c = -a;
              }
            
              int b = 2;
              cout << b << endl;
            
              // ...
              return 0;
            }
        
        <div class="LATEX" id="orgfdb988e">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
        
        Just like how a variable declared at the top of main() will exist throughout
        main(), the same is true for functions. If we declare a variable at the top,
        we can use it throughout the entire function - and, we can use the function's
        parameters anywhere within the function.
        
        But variables don't exist between functions. Something declared in one function
        cannot be used in another function. Variable names can, however, be reused in
        different scopes.
        
        ---

5.  **Common function errors:**

    When you're **declaring/defining** a function you specify data types - the return
    type and the parameters' data types. When you're **calling** a function,
    **you do not include data types!**
    
    <table border="2" cellspacing="0" cellpadding="6" rules="groups" frame="hsides">
    
    
    <colgroup>
    <col  class="org-left" />
    
    <col  class="org-left" />
    </colgroup>
    <tbody>
    <tr>
    <td class="org-left">Works</td>
    <td class="org-left"><code>sqft = GetArea( room_width, room_length );</code></td>
    </tr>
    
    <tr>
    <td class="org-left">Doesn't work</td>
    <td class="org-left"><code>sqft = GetArea( float room_width, float room_length );</code></td>
    </tr>
    </tbody>
    </table>
    
    <div class="LATEX" id="org4a11020">
    <p>
    \textcolor{white}{~\\}
    </p>
    
    </div>
    
    Functions **must have parentheses** `()`! If you're missing the parentheses,
    your program isn't going to call the function!
    
    <table border="2" cellspacing="0" cellpadding="6" rules="groups" frame="hsides">
    
    
    <colgroup>
    <col  class="org-left" />
    
    <col  class="org-left" />
    </colgroup>
    <tbody>
    <tr>
    <td class="org-left">Works</td>
    <td class="org-left"><code>DisplayMenu();</code></td>
    </tr>
    
    <tr>
    <td class="org-left">Doesn't work</td>
    <td class="org-left"><code>DisplayMenu;</code></td>
    </tr>
    </tbody>
    </table>
    
    <div class="LATEX" id="org0b47773">
    <p>
    \textcolor{white}{~\\}
    </p>
    
    </div>
    
    If a function contains a `return` statement, then **you must store the returned
    data in a variable!** If you don't assign the return anywhere, it will be lost!
    
    <table border="2" cellspacing="0" cellpadding="6" rules="groups" frame="hsides">
    
    
    <colgroup>
    <col  class="org-left" />
    
    <col  class="org-left" />
    </colgroup>
    <tbody>
    <tr>
    <td class="org-left">Works</td>
    <td class="org-left"><code>sqft = GetArea( room_width, room_length );</code></td>
    </tr>
    
    <tr>
    <td class="org-left">Doesn't work</td>
    <td class="org-left"><code>GetArea( room_width, room_length );</code></td>
    </tr>
    </tbody>
    </table>
    
    ---

6.  **Advanced function usage**

    1.  **Default parameters**
    
        When declaring a function, you can also set **default parameters**. These are
        the default values assigned to the parameters if the user doesn't pass anything
        in. The default parameters are **only specified in a function declaration** -
        NOT the definition!
        
        In this example, it could be a function that displays ingredients for a recipe,
        and by default the batch is set to 1.0 (one batch).
        
            void OutputIngredients( float eggs, float sugar, float flour, float batch = 1.0 );
        
        <div class="LATEX" id="orgf4f7eae">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
        
        The function could be called without passing in a batch:
        
            cout << "Ingredients:" << endl;
            OutputIngredients( 1, 2.0, 3.5 );
        
        <div class="LATEX" id="org3ad78a8">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
        
        Or they could pass a batch amount explicitly:
        
            cout << "Ingredients:" << endl;
            OutputIngredients( 1, 2.0, 3.5, 0.5 );  // half batch
        
        <div class="LATEX" id="orgb6aeeb6">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
        
        You can have multiple **default parameters** specified in your function
        declaration - but all variables with default values must go *after* any
        variables *without default values*.
        
        <div class="LATEX" id="orgc2e6dfb">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
    
    2.  **Function Overloading**
    
        In C++, you can also write multiple functions that have the **same name**, but a
        different **parameter list**. This is known as **function overloading**.
        
        Let's say you want to be able to sum numbers, and you make a version for floats
        and a version for integers:
        
            int Sum( int a, int b )
            {
              return a + b;
            }
            
            float Sum( float a, float b )
            {
              return a + b;
            }
        
        <div class="LATEX" id="org86506d5">
        <p>
        \vspace{2cm}
        </p>
        
        </div>
        
        You can write as many versions of the function as you like, so long as the
        function headers are **uniquely identifiable** to the compiler, which means:
        
        -   The functions have a different **amount** of parameters, or
        -   The **data types** of the parameters are different, or
        -   The parameters are in a **different order** (when mixing data types).
        
        These will become much more useful once we cover classes and objects.
        
        ---

7.  **Functions and structs**

    Structs can also be passed to functions and returned from functions. Let's say
    we have a product struct:
    
        struct Product
        {
          string name;
          float price;
          int inStock;
        };
    
    And we want some helper functions. Here are some example declarations:
    
        void Load1( Product& prod, string filename );
        Product Load2( string filename );
        void Display( Product prod );
    
    The first Load function takes a Product item as a pass-by-reference parameter,
    loads data from a text file, and updates that product parameter:
    
        void Load1( Product& prod, string filename )
        {
          ifstream input( filename );
          getline( input, prod.name );
          input >> prod.price;
          input >> prod.inStock;
        }
    
    In main(), we create a Product and then pass it in to that function:
    
        Product product1;
        Load1( product1, "product1.txt" );
    
    We pass this struct as "pass-by-reference" (denoted by the ampersand next to
    the parameter data type: `Product&`) so that any changes we make to the
    object *within the function* will also be preserved *outside of the function*.
    If we didn't do this, the function would only have a *copy* of the object and
    not be making changes to the original item.
    
    <div class="LATEX" id="org8f07d0b">
    <p>
    \textcolor{white}{~\\}
    </p>
    
    </div>
    
    The second load function doesn't take in a Product parameter but instead has a
    Product as its return type. It still loads data from a file but a Product is
    created within the function itself, and then returned with the return keyword:
    
        Product Load2( string filename )
        {
          Product newProd;
          ifstream input( filename );
          getline( input, newProd.name );
          input >> newProd.price;
          input >> newProd.inStock;
          return newProd;
        }
    
    This time when we call the function, we need to call the function and assign its return value to our Product in main():
    
        Product product2;
        product2 = Load2( "product2.txt" );
    
    <div class="LATEX" id="org28ac876">
    <p>
    \textcolor{white}{~\\}
    </p>
    
    </div>
    
    The Display function takes in a pass-by-value Product and will display its
    contents to the screen in a clean way:
    
        void Display( Product prod )
        {
          cout << setw( 10 ) << prod.name
            << setw( 1 ) << "$"
            << setw( 9 ) << prod.price
            << setw( 10 ) << prod.inStock << endl;
        }
    
    The function can be called with any Product variables we've created:
    
        Display( product1 );
        Display( product2 );
    
    With a function that is only meant to display contents to the screen, any
    reasonable person would assume that the "display" function isn't going to
    *also alter the data*. In this case, we can pass the Product item either as
    pass-by-value (make a copy) with `Product prod`, or we could pass it by
    const-reference, which would be the most efficient: `const Product& prod`.
    
    ---

8.  **Functions and arrays**

    Arrays can be passed into functions as well, and this can be useful for
    initializing array content, displaying array contents, or other operations.
    
    We can pass both traditional arrays and std::array objects to functions, and the
    parameter will look like a normal array declaration:
    
        void Function1( int arr[4], int size );
        void Function2( array<int, 4> arr );
        void Function3( array<int, 4>& arr );
    
    When we call these functions and want to pass the array data, we just use the
    array name - no other information:
    
        int testArray1[4] = { 1, 1, 1, 1 };
        Function1( testArray1, 4 );
        
        array<int, 4> testArray2 = { 2, 2, 2, 2 };
        Function2( testArray2 );
        
        array<int, 4> testArray3 = { 3, 3, 3, 3 };
        Function3( testArray3 );
    
    <div class="LATEX" id="orgb97aa8c">
    <p>
    \textcolor{white}{~\\}
    </p>
    
    </div>
    
    **FUNCTION TEST 1:** In the example code for test 1, we create a traditional
    array and pass it into Function1:
    
        int testArray1[4] = { 1, 1, 1, 1 };
        Function1( testArray1, 4 );
    
    Function1 iterates through all the elements of the array and replaces each item:
    
        void Function1( int arr[4], int size )
        {
          for ( int i = 0; i < size; i++ )
          {
            arr[i] = i;
          }
        }
    
    <div class="LATEX" id="org39722e5">
    <p>
    \textcolor{white}{~\\}
    </p>
    
    </div>
    
    **FUNCTION TEST 2:** In the example code for test 2, we create a traditional
    array and pass it into Function2:
    
        array<int, 4> testArray2 = { 2, 2, 2, 2 };
        Function2( testArray2 );
    
    Function2 iterates through all the elements of the array and replaces each item:
    
        void Function2( array<int, 4> arr )
        {
          for ( size_t i = 0; i < arr.size(); i++ )
          {
            arr[i] = i;
          }
        }
    
    <div class="LATEX" id="org2453f61">
    <p>
    \textcolor{white}{~\\}
    </p>
    
    </div>
    
    **FUNCTION TEST 3:** In the example code for test 3, we create a traditional
    array and pass it into Function3:
    
        array<int, 4> testArray3 = { 3, 3, 3, 3 };
        Function3( testArray3 );
    
    Function3 receives the array as pass-by-reference and iterates through all the
    elements of the array and replaces each item:
    
        void Function3( array<int, 4>& arr )
        {
          for ( size_t i = 0; i < arr.size(); i++ )
          {
            arr[i] = i;
          }
        }
    
    <div class="LATEX" id="orgc7b25ef">
    <p>
    \newpage
    </p>
    
    </div>


<a id="org470d18e"></a>

### U09 Intro 1: Object Oriented Programming

**Overview:**

-   **Terms to know:** Object Oriented Programming, abstraction,
    encapsulation, coupling, cohesion, inheritance, composition,
    accessibility levels, public, private, protected, UML
-   **Concepts:** Be able to read UML diagrams

---

1.  **Programming paradigms**

    ![img](../images/bytopic/classes/catobject.png)
    
    Programming paradigms (pronounced "pair-uh-dimes") are ways we can classify
    different programming languages based on features they have available or the
    style programs are written. Different paradigms have popped up over the life of
    computers as programming languages grow and evolve.
    
    -   **Machine code:**
        At the beginning, computers were programmed with **machine code**, where you
        work directly with instructions supported by the hardware - for example,
        `add`, `sub`, storing data in registers, and other relatively
        simple commands.
    
    -   **Procedural Languages:**
        Eventually, those commands were abstracted into higher-level languages,
        where one command in, say, C, could "translate" to several machine-code
        instructions. Languages like C, Fortran, Algol, BASIC, and C are known as
        **Procedural Languages**, where these programs would describe a procedure to
        follow and instructions are executed one-at-a-time in a specific order
        (top-to-bottom, or calling a function and returning).
    
    -   **Object Oriented Programming:**
        Languages like C supported our basic control flow and using functions, but
        did not include **classes** - a way to make more sophisticated data types. A
        **class** is a structure that can store its own **member variables and member
        functions**. A variable whose data type is from some defined class is known
        as an **object**.
    
    There are other programming paradigms, but we are going to focus on Object
    Oriented Programming (OOP) now since it's a large part of using C++ and other
    languages like Java, C#, and Python.
    
    <div class="LATEX" id="orgffe7393">
    <p>
    \textcolor{white}{~\\}
    </p>
    
    </div>
    
    1.  **Introduction to Object Oriented Programming**
    
        ![img](../images/bytopic/classes/relationships.png)
        
        Object Oriented Programming (or "OOP") is probably one of the most popular ways
        to design and implement software these days. In programming, an **object** is some
        sort of structure that stores its own **data (variables)** and
        **functionality (functions)**. We try to design our programs as a collection of
        objects that interact with each other to get some job done.
        
        In C++ and many other languages functions always end with parentheses ( ),
        which is how you can quickly identify them. Sometimes, there is data in the
        parentheses - these are *input parameters*. Functions can also *return data*
        as well, so each interaction between objects can pass inputs between objects,
        and return data between objects.
        
        <div class="LATEX" id="org04d28b3">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
    
    2.  **Design ideals**
    
        Designing programs in an OOP style helps us pursue certain design goals:
        
        -   **Abstraction:** Hiding complexity in the design, creating an "interface" for
            the user, generalizing functionality to a more "digestible" form. Think of a
            button on any device: If you open up the device, there's a lot actually going
            on, but we just see the simple button and don't have to worry about the rest.
            -   Certain functions are made **public** that other programmers can use to
                interface with the object.
            -   The other programmers don't need to worry about the inner-workings of the
                object in order to use it.
            -   The developer of the class can modify *how* the internals work without
                breaking the public interface.
            -   Helps protect the data within the class from being accessed or modified by
                things it shouldn't.
        
        -   **Encapsulation:** Also goes along with creating an "interface", though in this
            regard we are *encapsulating* related pieces together. We can store data
            (variables) with the functions that operate on that data (functions) all
            within a class object.
        
        -   **Loose coupling:** Ideally, different objects in a program   shouldn't have
            their functionality tied to other objects too closely; we want to reduce
            inter-dependence between objects. When objects are more independent from each
            other, they are *loosely coupled*.
        
        -   **High cohesion:** When we design our objects, we shouldn't just throw
            everything and the kitchen sink into one object. To design an object with
            *high cohesion* means that everything inside the object *belongs* in that
            object. Reduce the clutter.
        
        ---

2.  **Inheritance and composition**

    ![img](../images/bytopic/classes/game.png)
    
    Sometimes we have multiple objects that are *similar* but still have different
    sets of data (member variables) - think of a File, how we might have an Image
    File, Sound File, Video File&#x2026; Each file has a name, file extension, and size,
    but the actual file contents are different.
    
    And sometimes we have an object that is best represented by being "inside"
    another object - think of a House with an array of Room objects.
    These are the two ideas between **inheritance**, an "is-a" relationship, and
    **composition**, a "has-a" relationship.
    
    <div class="LATEX" id="orgb51fd70">
    <p>
    \textcolor{white}{~\\}
    </p>
    
    </div>
    
    **With inheritance:**
    
    -   Variables and functions from a class can be *inherited* by child classes.
        This means that the child class will have these same variables and functions,
        *without* having to re-write it all.
    -   We use this to create *specialized versions* of some generic object, like a
        GameObject, PlayerObject, and NPCObject, or a Shape, Square, and Circle.
    
    <div class="LATEX" id="org6420843">
    <p>
    \textcolor{white}{~\\}
    </p>
    
    </div>
    
    **With composition:**
    
    -   One class is a *member variable* of another class, and is generally a
        *private* member.
    -   Often this means that the internal class *can't* be accessed by outside
        functions, and the "containing" class needs to have some kind of interface
        layer to allow interactions with that internal item.
    -   Some people argue that you should prefer using composition over inheritance
        because the act of composing another class keeps it "modularized"; that
        class' features are encapsulated within a variable, and not more
        inherited variables added onto the pile-o-variables a class has.
    
    <div class="LATEX" id="orga2da438">
    <p>
    \textcolor{white}{~\\}
    </p>
    
    </div>
    
    1.  **Accessibility levels**
    
        When we're designing our objects we don't want to give unrestricted access to
        every part of the program. We generally create a class and it is responsible
        for certain things, including modifying its own data. This helps us protect
        the integrity of the data. Each member variable and function belonging to a
        class can be marked as one of these three accessibility levels:
        
        -   **public::** Any part of the program can access these members. This is usually
            used for the member functions of a class.
        
        -   **private::** These members can <span class="underline">only</span> be accessed by the class itself, from
            within its functions.
        
        -   **protected::** Similar to private except that classes that *inherit* from the
            class we're defining will also have access to protected members. More on this
            when we cover **inheritance**.
        
        ---

3.  **Modeling C++ classes using UML**

    UML (Unified Modeling Language) is a way to diagram classes, their member
    variables and functions (methods), and relationships between those classes. It
    is meant as a language-agnostic way to describe your codebase or how something
    should be designed.
    
    <div class="LATEX" id="org009f5ae">
    <p>
    \textcolor{white}{~\\}
    </p>
    
    </div>
    
    1.  **Describing a single object**
    
        A UML diagram for a single class looks like this:
        
        <table border="2" cellspacing="0" cellpadding="6" rules="groups" frame="hsides">
        
        
        <colgroup>
        <col  class="org-left" />
        </colgroup>
        <thead>
        <tr>
        <th scope="col" class="org-left"><b>Player</b></th>
        </tr>
        </thead>
        <tbody>
        <tr>
        <td class="org-left">- <code>x</code> : int</td>
        </tr>
        
        <tr>
        <td class="org-left">- <code>y</code> : int</td>
        </tr>
        
        <tr>
        <td class="org-left">- <code>image</code> : Texture</td>
        </tr>
        </tbody>
        <tbody>
        <tr>
        <td class="org-left">+ <code>Setup()</code> : void</td>
        </tr>
        
        <tr>
        <td class="org-left">+ <code>Move(velX: float, velY: float)</code>: void</td>
        </tr>
        
        <tr>
        <td class="org-left">+ <code>BeginJump()</code> : void</td>
        </tr>
        
        <tr>
        <td class="org-left">+ <code>BeginAttack()</code> : void</td>
        </tr>
        
        <tr>
        <td class="org-left">+ <code>Draw(screen:Window)</code> : void</td>
        </tr>
        </tbody>
        </table>
        
        Here's how to read it:
        
        -   The TOP region is the name of the class.
        -   The MIDDLE region is its member variables.
        -   The BOTTOM region is its member methods/functions.
        -   The `-` minus sign signifies `private` accessibility level,
            which means these members can **only** be accessed by this class' functions.
        -   The `+` plus sign signifies `public` accessibility level,
            which means these members can be accessed by this class' functions or any
            functions external to it (like belonging to another class, or in `main()`).
        -   A `#` pound sign signifies `protected` accessibility level (used with
            inheritance, which we will cover more later).
        
        <div class="LATEX" id="orgc316330">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
    
    2.  **Describing relationships between objects**
    
        UML diagrams are also used to show the **relationship** between classes.
        
        ![img](../images/bytopic/classes/uml_diagram.png)
        
        In a diagram that shows a relationship between objects you will see arrows
        going between classes.
        
        -   A line coming FROM a class and ending in a **triangle arrow** to another class
            shows an **inheritance** relationship, with the former **inheriting from**
            the latter.
        -   A line coming FROM a class and ending in a **diamond shape** to another class
            shows a **composition** relationship, with the former **being contained within**
            the latter.
        
        Using UML diagrams can be (relatively) quick to write out and to read, compared
        to just giving someone a .h header file or all the code itself. Often, companies
        will have some kind of global UML diagram of all of the components in their
        codebase and how they interact - developers are expected to update this diagram
        as they add/remove classes or members of classes.
        
        <div class="LATEX" id="org1199d74">
        <p>
        \newpage
        </p>
        
        </div>


<a id="org765c339"></a>

### U09 Intro 2: Class basics

**Overview:**

-   **Terms to know:** Struct, class, object, dot operator, member variable,
    member function (method), accessibility, public, private, protected,
    getter (accessor), setter (mutator), constructor, destructor,
    scope resolution operator, shallow copy, deep copy
-   **Concepts:**
    -   How to declare a class and its members in a .h file.
    -   How to define a class' member functions (methods) in a .cpp file.
    -   How to declare an object-variable whose type is a class.
    -   How to access members via an object-variable.
    -   What can access public, protected, and private members?
    -   How to declare and define **getter** and **setter** functions.
    -   How to declare and define **constructors** and **destructors**

---

1.  **Structs vs. Classes**

    Structs in C++ have all the same functionality of a Class, but are
    generally used design-wise to group a few variables together, maybe
    some functions, into a simple structure. A class, on the other hand,
    is usually used for much bigger and more complex objects.
    
    In C++, the only difference between Structs and Classes are default
    accessibility - if you don't specify the accessibility of your
    variables/functions within a struct, they are `public` by default.
    This means that anything in the program can access those
    variables/functions. For Classes, everything is `private` by
    default - only that Class itself can use the variables/functions.
    
    <div class="LATEX" id="org02bfd95">
    <p>
    \textcolor{white}{~\\}
    </p>
    
    </div>
    
    1.  **Declaring a struct**
    
        Struct declarations go in **header (.h)** files. Usually the file name
        should reflect the name of the struct itself, and the file guard
        labels should also match.
        
            #ifndef _STRUCTNAME
            #define _STRUCTNAME
            
            struct STRUCTNAME
            {
              int var;
              void Func();
            };
            
            #endif
        
        Design-wise, structs should only contain a *small amount of data*.
        While structs *can* contain functions, it is generally better to
        create a class if you find yourself needing functions.
        
        <div class="LATEX" id="orgf6829e4">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
        
        An example of a small struct would be grouping `x` and `y`
        coordinates together in a Coordinate Pair&#x2026;
        
            struct CoordinatePair
            {
                float x, y;
            };
        
        Sometimes we need to group some basic variables together. Structs
        are great for this.
        
            struct Rectangle
            {
                float left, right, top, bottom;
            };
        
        <div class="LATEX" id="org5ccbe8b">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
    
    2.  **Declaring object variables**
    
        Once a struct has been declared in a program, you can then create a
        variable with that data type. To access the internal variables of the
        struct, you use the variable's name followed by the dot operator `.`
        and then the name of the member variable.
        
            // Declare two variables
            CoordinatePair point1, point2;
            
            cout << "Enter the x y coordinates for the first point: ";
            cin >> point1.x >> point1.y;
            
            cout << "Enter the x y coordinates for the second point: ";
            cin >> point2.x >> point2.y;
            
            float slope = ( point2.y - point1.y ) / ( point2.x - point1.x );
            cout << "The slope is: " << slope << endl;
        
        We will have more examples during the section on Classes, since
        that's mostly what we will be using. Again, structs are useful for
        combining a small amount of member variables together under one name,
        usually used for structures for math (coordinates, rectangles, etc.)
        but more sophisticated objects ought to be created with a **class**.
        
        ---

2.  **Classes**

    Traditionally, a **struct** is used to create small objects that join
    a few variables together. Classes are much more heavily used in C++
    and is the back-bone of Object Oriented Programming. There is a lot
    we can do with classes, but for now we are just going to look at the
    basics.
    
    A class declaration looks just like a struct declaration except that
    we use the keyword `class`. Take note that with a struct and class
    declaration, we must end the closing curly brace with a semi-colon.
    
    **Example:** Declaring a Player class
    
        class Player
        {
          public:
          void SetPosition( int newX, int newY );
          void Move();
        
          private:
          int x, y;
        };
    
    <div class="LATEX" id="orgee0a771">
    <p>
    \textcolor{white}{~\\}
    </p>
    
    </div>
    
    1.  **Accessibility**
    
        We can define our member variables and functions with three different
        levels of accessibility, dictating where these members can be
        accessed throughout the program:
        
        -   **public::** Any part of the program can access these members. This
            is usually used for the member functions of a class.
        
        -   **private::** These members can <span class="underline">only</span> be accessed by the class
            itself, from within its functions.
        
        -   **protected::** Similar to private except that classes that *inherit*
            from the   class we're defining will also have access to protected
             members. More on this when we cover **inheritance**.
        
        <div class="LATEX" id="org1e30272">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
    
    2.  **Header and Source files**
    
        When we are creating a class, we generally will put the class
        **declaration** within its own header file. Header files end with .h
        or .hpp - I tend to use .hpp since we're using C++ and I like to
        explicitly state this is a "C++ header"; the .h extension was also
        used in C. However, the C++ Core Guidelines document says to:
        
        > 
        > 
        > NL.27: Use a .cpp suffix for code files and .h for interface files
        > 
        > Reason
        > 
        > It's a longstanding convention. But consistency is more important, so if your
        > project uses something else, follow that.
        > 
        > (From <https://github.com/isocpp/CppCoreGuidelines/blob/master/CppCoreGuidelines.md#reason-451>)
        
        <div class="LATEX" id="org59ee26c">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
        
        1.  **Example: Rectangle class**
        
            Rectangle.h - Class declaration
            
                #ifndef _RECTANGLE_H
                #define _RECTANGLE_H
                
                class Rectangle
                {
                  public:
                  void SetPosition( int newX, int newY );
                  void SetDimensions( int newWidth, int newHeight );
                
                  private:
                  int x, int y, int width, int height;
                };
                
                #endif
            
            <div class="LATEX" id="org2044cbc">
            <p>
            \textcolor{white}{~\\}
            </p>
            
            </div>
            
            Rectangle.cpp - Class' function definitions
            
                #include "Rectangle.h"
                
                void Rectangle::SetPosition( int newX, int newY )
                {
                  x = newX;
                  y = newY;
                }
                
                void Rectangle::SetDimensions( int newWidth,
                                            int newHeight )
                {
                  width = newWidth;
                  height = newHeight;
                }
            
            <div class="LATEX" id="org6f1b49c">
            <p>
            \textcolor{white}{~\\}
            </p>
            
            </div>
            
            In our source file (.cpp), we need to make sure to include the
            header that goes with our class so it knows about the class
            declaration. Then, we can **define** the member functions here.
            Note that when we're defining the functions outside of the class
            declaration, we <span class="underline">must</span> prefix the function name with the class name,
            followed by the **scope resolution operator `::`**&#x2026;
            
                void Rectangle::SetPosition( int newX, int newY )
            
            This is the standard way C++ files are organized - for each class
            we create, we create a **header** and a **source** file for it.
            
            <div class="LATEX" id="org57f1323">
            <p>
            \textcolor{white}{~\\}
            </p>
            
            </div>
    
    3.  **Additional context with classes**
    
        -   **What is `#ifndef`?**
            -   In C++, when we `#include "Rectangle.h"` in a different source
                file, the     compiler essentially *copy-pastes* the code from
                the included file into the     include file. Because of this,
                if multiple files are     `#include "Rectangle.h"`-ing (or any
                 other header), the same code in     that header gets
                 *copied multiple times,* making the compiler think you've
                 declared the same class over and over.
            -   `#ifndef`, `#define`, and `#endif` are preprocessor commands used
                by the     compiler. We are essentially saying
                "if-not-defined `_RECTANGLE_H`, define
                `_RECTANGLE_H`, &#x2026; &#x2026; end-if.", preventing the compiler from
                 copying the same file twice.
        
        -   **Defining member functions *inside* the class declaration**
            -   It *is* completely possible to define our member functions
                *inside* the class declaration, getting rid of the need for
                the .cpp file. **However**, this does end up being treated
                differently by the compiler - writing our class this way makes
                the functions **inline**&#x2026; Basically, instead of having a
                separate function that the compiler will mark as "call this",
                it will copy the contents of the inlined function
                *to the function call*, basically replacing the call with the
                contents of the function. I haven't written much about how the
                compiler works since that's a more specialized topic and we
                don't need to worry about it at this stage of learning C++. This
                 is just here for your own info.
        
        -   **Should you define functions in the .h or the .cpp?**
            -   It is standard to put **class declarations and function**
                **declarations** in .h files, and the **function/method definitions**
                in the .cpp files. You should follow this best practice.
        
        -   **What is a Function vs. Method?**
            -   A **method** is a word that means "member function". In Java and
                C#, the term method is used instead of function, since you
                physically cannot have functions defined *outside* of a class in
                 those languages.
            
            -   I tend to stick with the term "member function", but if I write
                "method", it means that, whereas a "function" would be a
                standalone function elseware in the program.
        
        <div class="LATEX" id="org31e7408">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
    
    4.  **Getters and Setters**
    
        In Object Oriented Programming, we generally want to hide the
        inner-workings of a class from the outside world (other functions and
        other classes). If everything were exposed, then other parts of the
        program could make changes to our class and it could be difficult to
        track down all those modifying locations (this, in particular, is a
        nightmare at a job with a large codebase).
        We generally write all our member variables as **private** - accessible
        *only* to the class' member functions themselves - and use **public**
        member functions to interface with those variables as needed.
        
        For example, in our Rectangle class, we might have a function to set
        up the entire Rectangle all at once&#x2026;
        
        <div class="LATEX" id="orgee930ce">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
        
        **Rectangle.cpp - Defining Rectangle's Setup function**
        
            void Rectangle::Setup( int newX, int newY, int newWidth, int newHeight )
            {
              x = newX;
              y = newY;
              width = newWidth;
              height = newHeight;
            }
        
        &#x2026; or just a couple things at a time &#x2026;
        
        <div class="LATEX" id="org9aa7e1a">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
        
        **Rectangle.cpp - Defining Rectangle's SetPosition function**
        
            void Rectangle::SetPosition( int newX, int newY )
            {
              x = newX;
              y = newY;
            }
        
        <div class="LATEX" id="org858f1cb">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
        
        1.  **Setter functions (mutators)**
        
            Or, we might want to just set one member variable's
            value. In this case, we write a member function called a **setter**
            (aka **mutator**) that is responsible for setting a member variable's
            value:
            
            <div class="LATEX" id="org660b289">
            <p>
            \textcolor{white}{~\\}
            </p>
            
            </div>
            
            **Rectangle.cpp - Defining Rectangle's SetX function**
            
                void Rectangle::SetX( int newX )
                {
                  x = newX;
                }
            
            The good thing about having setters instead of directly updating
            the `x` variable is that we can add error checks in our setter. Say,
            perhaps, that we don't want `x` to be negative, so we validate the
            input before changing it&#x2026;
            
                void Rectangle::SetX( int newX )
                {
                  if ( newX >= 0 )
                  {
                    x = newX;
                  }
                }
            
            If somewhere else in the program tries to set a negative value for
            the `x` variable, it will just ignore that command. (We could also
            throw an exception or display an error message or set a default
            value - it's up to your design.)
            
            <div class="LATEX" id="orga6beef8">
            <p>
            \textcolor{white}{~\\}
            </p>
            
            </div>
        
        2.  **Getter functions (accessors)**
        
            Likewise, sometimes we want to access those member
            variables to see what values they store. In this case, we write
            **Getter** member functions that are responsible for returning a
            copy of the data (or, in some cases, a reference to it - but
            that's a design decision).
            
                int Rectangle::GetX()
                {
                  return x;
                }
            
            Getters are also handy for **formatting output** prior to returning it,
            or doing some other operation before returning something. Let's say
            we have a member function for a `Student` class, and a `GetName`
            function is going to combine their names and return it together:
            
                int Student::GetFullName()
                {
                  return lastName + ", " + firstName;
                }
            
            <div class="LATEX" id="org5ba33fa">
            <p>
            \textcolor{white}{~\\}
            </p>
            
            </div>
            
            To summarize&#x2026;
            
            -   **Setters:** Sets the value of a member variable. Generally, return
                 type is `void` and there is one parameter for the new value.
                `void SetThing( int newValue );`
            
            -   **Getters:** Returns the value of a member variable. Generally,
                return type matches that variable, and there are no parameters.
                 `int GetThing();`
            
            <div class="LATEX" id="orgc0b7ad7">
            <p>
            \textcolor{white}{~\\}
            </p>
            
            </div>
    
    5.  **Constructors and Destructors**
    
        Constructors and Destructors are special types of member functions
        in a class.
        
        -   **Constructor:**
            -   Runs automatically as soon as a new object is declared.
            -   Can declare more than one constructor.
            -   No return type
            -   Constructor name **must** match name of the class.
        
        -   **Destructor:**
            -   Runs automatically as soon as a new object is destroyed.
            -   Can only have one destructor.
            -   No return type
            -   Destructor name \underline=must= match name of the class,
                prefixed with a tilde `\~`.
        
        <div class="LATEX" id="org41a5fb6">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
        
        1.  **Example: Text file wrapper**
        
            Let's say we're writing a class that works with a text file.
            
            When the object is **created**, the constructor will open the file and
            get it ready to write to. With various member functions we can write
            to that text file as the program is running. Then, when the program
            ends and the object is **destroyed**, it will automatically close the
            text file for us.
            
            <div class="LATEX" id="orgeb78b15">
            <p>
            \textcolor{white}{~\\}
            </p>
            
            </div>
            
            **Logger.h - Logger class declaration**
            
                class Logger
                {
                    public:
                    // constructors
                    Logger( string filename );
                    Logger();
                
                    // destructor
                    ~Logger();
                
                    // other method
                    void Write( string text );
                
                    private:
                    ofstream m_output;
                };
            
            We have **two constructors:** one where we pass in a filename for a
            file to open, and one where we don't. In the second case, we can use
            a default file name.
            
            <div class="LATEX" id="orgfd08863">
            <p>
            \textcolor{white}{~\\}
            </p>
            
            </div>
            
            **Context:** Why "`m_`" with the variable?
            
            In some places, it is standard to prefix private member variables
            with an underscore  (`_output`) or (`m_output`). I tend to use the
            latter when writing private member variables of a class. The "m"
            stands for "member".
            
            <div class="LATEX" id="orgea7b6e2">
            <p>
            \textcolor{white}{~\\}
            </p>
            
            </div>
            
            The constructor definitions could look like this:
            
                Logger::Logger( string filename )
                {
                    m_output.open( filename );
                }
                
                Logger::Logger()
                {
                    m_output.open( "log.txt" );
                }
            
            <div class="LATEX" id="org987658f">
            <p>
            \textcolor{white}{~\\}
            </p>
            
            </div>
            
            The `Write` function could be used to write information to that
            text file, and could be implemented like this:
            
                void Logger::Write( string text )
                {
                    m_output << text << endl;
                }
            
            <div class="LATEX" id="org3c2da55">
            <p>
            \textcolor{white}{~\\}
            </p>
            
            </div>
            
            And then the destructor would be used to close up the file at the
            end:
            
                Logger::~Logger()
                {
                    m_output.close();
                }
            
            Now, we don't have to manually deal with file operations since this
            class **wraps** that functionality and deals with it for us.
            
            <div class="LATEX" id="org236349d">
            <p>
            \textcolor{white}{~\\}
            </p>
            
            </div>
            
            To use the program, we just declare the object variable:
            
                #include "Logger.h"
                
                int main()
                {
                    // This one calls the default constructor
                    Logger logDefault;
                
                    // This one calls the parameterized constructor
                    Logger log( "logfile.txt" );
                
                    // Writing to the text file
                    log.Write( "Hello!" );
                    log.Write( "How are you?" );
                
                    // Program ends here. The destructor
                    // is called automatically when the log variable
                    // goes out of scope and is destroyed.
                    return 0;
                }
            
            It can often be handy to overload our constructors so that we can
            initialize our objects in several different ways.
            
            <div class="LATEX" id="orga5df67b">
            <p>
            \textcolor{white}{~\\}
            </p>
            
            </div>
        
        2.  **Types of constructors**
        
            1.  **Default Constructors**
            
                A default constructor is a constructor with no parameters in it. This
                will be called when a variable of this class type is declared with no
                constructor explicitly called.
                
                Usually, a default constructor would be used to initialize variables
                to default values, and if your class contains pointers, this
                constructor should initialize those pointers to point to `nullptr`.
                
                <div class="LATEX" id="org8a6c57f">
                <p>
                \textcolor{white}{~\\}
                </p>
                
                </div>
                
                **Declaring a class with a default constructor**
                
                    class MyClass
                    {
                    public:
                    MyClass() // Default constructor
                    {
                      m_value = 0;
                    }
                    
                    private:
                      int m_value;
                    };
                
                When we create a new object of this type like this, the default
                constructor will be called:
                
                <div class="LATEX" id="orga55f8d3">
                <p>
                \textcolor{white}{~\\}
                </p>
                
                </div>
                
                **Instantiating a MyClass object variable, which will automatically call the default constructor**
                
                    MyClass classVar;
                
                <div class="LATEX" id="orgef5626c">
                <p>
                \textcolor{white}{~\\}
                </p>
                
                </div>
            
            2.  **Parameterized Constructors**
            
                Parameterized Constructors take in one or more parameters to help
                initialize the member variables of the object. We can have 0, one,
                or multiple parameterized constructors for our class.
                
                <div class="LATEX" id="org7aeba78">
                <p>
                \textcolor{white}{~\\}
                </p>
                
                </div>
                
                **A class with a default constructor and a parameterized constructor**
                
                    class MyClass
                    {
                      public:
                      MyClass() {             // Default
                        m_value = 0;
                      }
                    
                      MyClass( int value ) {  //  Parameterized
                        m_value = value;
                      }
                    
                      // etc
                    };
                
                When we instantiate our object, we can pass in argument(s) in order
                to call the parameterized version of the constructor:
                
                <div class="LATEX" id="orgd7a063a">
                <p>
                \textcolor{white}{~\\}
                </p>
                
                </div>
                
                **Creating an object with its parameterized constructor**
                
                    MyClass classVar( 100 );
                
                If you declare a parameterized constructor but *not* a default
                constructor, then the C++ compiler will assume that you don't want
                an object to be declared with the default constructor. This means,
                you would only be able to declare the variable *with* an explicit
                call to the constructor and with arguments.
                
                If this isn't the desired design, make sure to include a default
                constructor, even if you just leave it blank.
                
                <div class="LATEX" id="orga66f031">
                <p>
                \textcolor{white}{~\\}
                </p>
                
                </div>
            
            3.  **Copy Constructors**
            
                A copy constructor takes in another object of the same type as its
                parameter and uses this to *copy over* members from the parameter
                to the new object.
                
                <div class="LATEX" id="org64d55ab">
                <p>
                \textcolor{white}{~\\}
                </p>
                
                </div>
                
                **A class with default, parameterized, and copy constructors**
                
                    class MyClass
                    {
                      public:
                      MyClass()         // Default
                      {
                        m_value = 0;
                      }
                    
                      MyClass( int value )  // Parameterized
                      {
                        m_value = value;
                      }
                    
                      MyClass( const MyClass& other )   // Copy
                      {
                        m_value = other.m_value;
                      }
                    
                      private:
                      int m_value;
                    };
                
                In this case, we might already have an object of this type available,
                and when we are creating a new object, we want to make a *copy* of
                the old object:
                
                <div class="LATEX" id="org9729f3f">
                <p>
                \textcolor{white}{~\\}
                </p>
                
                </div>
                
                **First object is created with the parameterized constructor,**
                **second object is created with the copy constructor.**
                
                    MyClass classVar( 100 );
                    MyClass anotherOne( classVar ); // Copy
                
                <div class="LATEX" id="org3d0af01">
                <p>
                \textcolor{white}{~\\}
                </p>
                
                </div>
                
                -   **Design:**
                    When a class has multiple member variables, it is up to us to
                     decide which   variables get copied over during this operation.
                      There could be some design   cases where all information is
                      copied over except certain fields (maybe a   unique customerID
                       or a name).
                
                -   **Default copy constructor:**
                    If you don't explicitly declare a copy constructor, the C++
                    compiler will   provide one for the class behind-the-scenes.
                    This implicit copy constructor will only do shallow copies.
                
                <div class="LATEX" id="orgf015ec0">
                <p>
                \textcolor{white}{~\\}
                </p>
                
                </div>
        
        3.  **Ways to copy:**
        
            -   A **Shallow Copy** is where **values** of   variables are copied over.
                This is generally fine for any sort of non-pointer-based variables.
                If the class   contains a pointer that is pointing to some address,
                the shallow-copy of the pointer will point to the same address.
            
            -   A **Deep Copy** is where values are copied over like with a shallow
                copy, but also will allocate new memory for a dynamic array (if the
                class has one)  in order to copy over values of the element of
                the array to the new class copy.
            
            <div class="LATEX" id="org537fd77">
            <p>
            \textcolor{white}{~\\}
            </p>
            
            </div>
            
            1.  **Example of a shallow copy:**
            
                ![img](../images/bytopic/classes/shallow_copy.png)
                
                With the implicit copy constructor, any pointers in the copied
                version will be pointing to the same address as in the original. If
                the class contains a dynamic array, both the copy and the original
                will end up pointing to the same address of the array in memory.
                
                <div class="LATEX" id="orgdedba26">
                <p>
                \textcolor{white}{~\\}
                </p>
                
                </div>
            
            2.  **Example of a deep copy:**
            
                ![img](../images/bytopic/classes/deep_copy.png)
                
                A new block of memory has been allocated for the `int * numArr`. The
                values from InstanceA's `numArr` would be copied to InstanceB's
                `numArr` via a for loop during construction.
                
                ---

3.  **Intermediate class concepts**

    1.  **Const member methods**
    
        When we declare a class' member function as **const**, we are saying
        that this function *should not ever* change any values of any member
        variables of this class. This can be handy for methods like a
        **Display()** where we just want to output member variables but should
        never change them.
        
            class Coordinates
            {
              public:
              int GetX() const;   // Can't change m_x or m_y
              int GetY() const;   // Can't change m_x or m_y
            
              void SetX( int val );
              void SetY( int val );
            
              void Display() const; // Can't change m_x or m_y
            
              private:
              int m_x, m_y;
            };
        
        The function definition will also need to have this **const** marked
        at the end of the function header as well.
        
            int Coordinates::GetX() const
            {
              return m_x;
            }
            
            void Coordinates::Display() const
            {
                cout << "(" << m_x << ", " << m_y << ")";
            }
        
        <div class="LATEX" id="orge489e08">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
    
    2.  **`this` pointer**
    
        Within our class methods, we can explicitly refer to the object we
        are currently working with as `this`. `this` is a pointer, so it is
        pointing to a memory address. Any member of the class can also be
        accessed via the `this` pointer:
        
            class MyClass
            {
            public:
              void SetVar( int var )
              {
                  // Set member var to parameter var
                  this->var = var;
              }
            
            private:
              int var;
            };
        
        In this example, the SetVar function takes in a parameter `var`, but
        the class also has a member variable named `var`. In order to deal
        with the ambiguity, we use `this->var` to explicitly mark that we
        want "this" object's member variable version on the left-hand side
        of our assignment statement.
        
        <div class="LATEX" id="org48696a5">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
        
        Usually I get around this ambiguity by naming my parameters with
        something more unique, like&#x2026;
        
            void SetVar( int newVar )
            {
                // Set member var to parameter var
                m_var = newVar;
            }
        
        <div class="LATEX" id="orgb1717af">
        <p>
        \newpage
        </p>
        
        </div>


<a id="org8f5145b"></a>

### U10 Intro 1: Composition and Inheritance with classes

**Overview:**

-   **Terms to know:** Inheritance, composition, protected accessibility,
    function overriding
-   **Concepts:**
    -   How to have one class inherit from another.
    -   How to have one class compose another.

---

1.  **What is inheritance?**

    ![img](../images/bytopic/inheritance/inherit-filetypes.png)
    
    Inheritance is where one class inherits some or all member variables
    and functions from some parent class. Certain "traits" are passed on,
    and the child class can have additional member variables and
    functions defined, making it a more *specialized* version of the
    parent class.
    
    <div class="LATEX" id="orge6c186f">
    <p>
    \textcolor{white}{~\\}
    </p>
    
    </div>
    
    1.  **Reusing functionality**
    
        Let's say we're designing an operating system that will store files.
        We can think about what **all files** have in common, and we can
        figure out what is different between different types of files. Any
        commonality could go in a **base class** (aka **parent class**).
        
        So, a generic **File** class might have contain variables and
        functions like:
        
        <table border="2" cellspacing="0" cellpadding="6" rules="groups" frame="hsides">
        
        
        <colgroup>
        <col  class="org-left" />
        
        <col  class="org-left" />
        </colgroup>
        <thead>
        <tr>
        <th scope="col" class="org-left">File</th>
        <th scope="col" class="org-left">&#xa0;</th>
        </tr>
        </thead>
        <tbody>
        <tr>
        <td class="org-left">- <code>m_filename</code></td>
        <td class="org-left">: <code>string</code></td>
        </tr>
        
        <tr>
        <td class="org-left">- <code>m_extension</code></td>
        <td class="org-left">: <code>string</code></td>
        </tr>
        
        <tr>
        <td class="org-left">- <code>m_fileSize</code></td>
        <td class="org-left">: <code>size_t</code></td>
        </tr>
        
        <tr>
        <td class="org-left">- <code>m_creationDate</code></td>
        <td class="org-left">: <code>DateTime</code></td>
        </tr>
        </tbody>
        <tbody>
        <tr>
        <td class="org-left">+ <code>CreateFile(...)</code></td>
        <td class="org-left">: <code>void</code></td>
        </tr>
        
        <tr>
        <td class="org-left">+ <code>RenameFile(...)</code></td>
        <td class="org-left">: <code>void</code></td>
        </tr>
        
        <tr>
        <td class="org-left">+ <code>GetSize()</code></td>
        <td class="org-left">: <code>size_t</code></td>
        </tr>
        
        <tr>
        <td class="org-left">+ <code>GetPath()</code></td>
        <td class="org-left">: <code>string</code></td>
        </tr>
        </tbody>
        </table>
        
        Then we could have specialized file classes that inherit from the
        original File, such as TextFile, ImageFile, SoundFile, and so on.
        These would **inherit** all the common attributes of its parent (File),
        but each would have additional variables and methods that are suited
        specifically to its own specialization.
        
        -   **TextFile:** `m_textContent`, `Print()`
        -   **ImageFile:** `m_pixels[][]`, `Draw()`, `EditPixel( x, y )`
        -   **SoundFile:** `m_audioSample`, `m_length`, `Play()`, `Pause()`, `Stop()`
        
        <div class="LATEX" id="org0909b35">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
    
    2.  **Example: The iostream and fstream family**
    
        ![img](../images/bytopic/inheritance/iosfam.png)
        
        Part of the ios family. You can see the full library's family tree
        at
        <http://www.cplusplus.com/reference/ios/>
        
        One family we've already been using are our console input/output
        streams, `cin` and `cout`, and our file input/output streams,
        `ifstream` and `ofstream`. Working with each of these works largely
        the same way.
        
        When we overload the `<<` and `>>` stream operators, we use a base
        type of `istream` and `ostream` so that our class can handle `cin`
        / `cout` AND `ifstream` / `ofstream`, as well as any other streams
        in that family tree.
        
        <div class="LATEX" id="org162e3e2">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
    
    3.  **Inheritance (Is-A) vs. Composition (Has-A)**
    
        Another way we think about inheritance is that one class "is-a"
        type of other class.
        
        <div class="LATEX" id="org7f23ee6">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
        
        **Example:** Car *is-a* vehicle:
        
            class Car : public Vehicle
            {
              // etc.
            };
        
        Whereas Composition, where one class *contains* another class as a
        member variable object, is known as a "has-a" relationship.
        
        <div class="LATEX" id="orgaa3188b">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
        
        **Example:** Car *has-an* engine:
        
            class Car
            {
              private:
              Engine engine;
            };
        
        When is composition more appropriate than inheritance? This is a
        design question and it can really depend on how the designer feels
        about each one.
        
        <div class="LATEX" id="orgfcc8314">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
    
    4.  **Example: Game objects**
    
        For example, when writing a game, I find *inheritance* handy for
        creating game objects. A **BaseObject** can contain everything that's
        in common between all objects (characters, items, tiles, etc.), such as:
        
        <div class="LATEX" id="orgf1c8c0b">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
        
        1.  **BaseObject**
        
            ![img](../images/bytopic/inheritance/gameobj-baseobj.png)
            
            Any items that don't animate, don't move, and just sit there in the
            level could be instantiated as a simple BaseObject and it would
            be fine.
            
            <table border="2" cellspacing="0" cellpadding="6" rules="groups" frame="hsides">
            
            
            <colgroup>
            <col  class="org-left" />
            
            <col  class="org-left" />
            </colgroup>
            <thead>
            <tr>
            <th scope="col" class="org-left">BaseObject</th>
            <th scope="col" class="org-left">&#xa0;</th>
            </tr>
            </thead>
            <tbody>
            <tr>
            <td class="org-left"># <code>m_position</code></td>
            <td class="org-left">: <code>Coordinate</code></td>
            </tr>
            
            <tr>
            <td class="org-left"># <code>m_sprite</code></td>
            <td class="org-left">: <code>Sprite</code></td>
            </tr>
            
            <tr>
            <td class="org-left"># <code>m_name</code></td>
            <td class="org-left">: <code>string</code></td>
            </tr>
            </tbody>
            <tbody>
            <tr>
            <td class="org-left">+ <code>Setup(...)</code></td>
            <td class="org-left">&#xa0;</td>
            </tr>
            
            <tr>
            <td class="org-left">+ <code>SetTexture(...)</code></td>
            <td class="org-left">&#xa0;</td>
            </tr>
            
            <tr>
            <td class="org-left">+ <code>Update(...)</code></td>
            <td class="org-left">&#xa0;</td>
            </tr>
            
            <tr>
            <td class="org-left">+ <code>SetPosition(...)</code></td>
            <td class="org-left">&#xa0;</td>
            </tr>
            
            <tr>
            <td class="org-left">+ <code>Draw(...)</code></td>
            <td class="org-left">&#xa0;</td>
            </tr>
            </tbody>
            </table>
            
            Then, let's say we want to build a 2D game level and each level is
            made up of a 2D array of tiles. Tiles will be very similar to
            objects, but maybe we want more information stored in a tile. We
            could then *inherit* from the BaseObject&#x2026;
            
            <div class="LATEX" id="org6258beb">
            <p>
            \textcolor{white}{~\\}
            </p>
            
            </div>
        
        2.  **Tile**
        
            ![img](../images/bytopic/inheritance/gameobj-tile.png)
            
            The **Tile** class would have all the **public** and **protected** members
            from its parent, plus any new member variables and methods we declare
            within this class.
            
            <table border="2" cellspacing="0" cellpadding="6" rules="groups" frame="hsides">
            
            
            <colgroup>
            <col  class="org-left" />
            
            <col  class="org-left" />
            </colgroup>
            <thead>
            <tr>
            <th scope="col" class="org-left">Tile</th>
            <th scope="col" class="org-left">Inherits from BaseObject</th>
            </tr>
            </thead>
            <tbody>
            <tr>
            <td class="org-left">- <code>m_isSolid</code></td>
            <td class="org-left">: <code>bool</code></td>
            </tr>
            
            <tr>
            <td class="org-left">- <code>m_doesDamage</code></td>
            <td class="org-left">: <code>bool</code></td>
            </tr>
            </tbody>
            </table>
            
            <div class="LATEX" id="orgbca362b">
            <p>
            \textcolor{white}{~\\}
            </p>
            
            </div>
        
        3.  **Character**
        
            For the game characters, there would be two different types usually:
            characters that the players control and characters that the computer
            controls. **Character** could be its own base-class as well,
            implementing anything a character can do, with a **Player** and **NPC**
            (non-player-character) classes inheriting from **Character**.
            
            <table border="2" cellspacing="0" cellpadding="6" rules="groups" frame="hsides">
            
            
            <colgroup>
            <col  class="org-left" />
            
            <col  class="org-left" />
            </colgroup>
            <thead>
            <tr>
            <th scope="col" class="org-left">Character</th>
            <th scope="col" class="org-left">Inherits from BaseObject</th>
            </tr>
            </thead>
            <tbody>
            <tr>
            <td class="org-left"># <code>m_speed</code></td>
            <td class="org-left">: <code>int</code></td>
            </tr>
            
            <tr>
            <td class="org-left"># <code>m_direction</code></td>
            <td class="org-left">: <code>Direction</code></td>
            </tr>
            
            <tr>
            <td class="org-left"># <code>m_animFrame</code></td>
            <td class="org-left">: <code>float</code></td>
            </tr>
            
            <tr>
            <td class="org-left"># <code>m_maxFrames</code></td>
            <td class="org-left">: <code>float</code></td>
            </tr>
            </tbody>
            <tbody>
            <tr>
            <td class="org-left">+ <code>Move(...)</code></td>
            <td class="org-left">&#xa0;</td>
            </tr>
            
            <tr>
            <td class="org-left">+ <code>Animate(...)</code></td>
            <td class="org-left">&#xa0;</td>
            </tr>
            </tbody>
            </table>
            
            <div class="LATEX" id="org86c26a3">
            <p>
            \textcolor{white}{~\\}
            </p>
            
            </div>
        
        4.  **Player**
        
            ![img](../images/bytopic/inheritance/gameobj-player.png)
            
            <table border="2" cellspacing="0" cellpadding="6" rules="groups" frame="hsides">
            
            
            <colgroup>
            <col  class="org-left" />
            
            <col  class="org-left" />
            </colgroup>
            <thead>
            <tr>
            <th scope="col" class="org-left">Player</th>
            <th scope="col" class="org-left">Inherits from Character</th>
            </tr>
            </thead>
            <tbody>
            <tr>
            <td class="org-left">- <code>m_score</code></td>
            <td class="org-left">: <code>int</code></td>
            </tr>
            
            <tr>
            <td class="org-left">- <code>m_experience</code></td>
            <td class="org-left">: <code>int</code></td>
            </tr>
            
            <tr>
            <td class="org-left">- <code>m_level</code></td>
            <td class="org-left">: <code>int</code></td>
            </tr>
            </tbody>
            <tbody>
            <tr>
            <td class="org-left">+ <code>HandleKeyboard(...)</code></td>
            <td class="org-left">&#xa0;</td>
            </tr>
            
            <tr>
            <td class="org-left">+ <code>LevelUp(...)</code></td>
            <td class="org-left">&#xa0;</td>
            </tr>
            </tbody>
            </table>
            
            The **Player** class would be a specialized type of Character that can
            be controlled via the keyboard (or some other input device), as well
            as have information that a non-player-character generally has, such
            as a score or a level.
            
            <div class="LATEX" id="orga40a90e">
            <p>
            \textcolor{white}{~\\}
            </p>
            
            </div>
        
        5.  **NonPlayerCharacter**
        
            ![img](../images/bytopic/inheritance/gameobj-npc.png)
            
            <table border="2" cellspacing="0" cellpadding="6" rules="groups" frame="hsides">
            
            
            <colgroup>
            <col  class="org-left" />
            
            <col  class="org-left" />
            </colgroup>
            <thead>
            <tr>
            <th scope="col" class="org-left">NPC</th>
            <th scope="col" class="org-left">Inherits from Character</th>
            </tr>
            </thead>
            <tbody>
            <tr>
            <td class="org-left">- <code>m_difficulty</code></td>
            <td class="org-left">: <code>int</code></td>
            </tr>
            
            <tr>
            <td class="org-left">- <code>m_isFriendly</code></td>
            <td class="org-left">: <code>bool</code></td>
            </tr>
            </tbody>
            <tbody>
            <tr>
            <td class="org-left">+ <code>SetGoal(...)</code></td>
            <td class="org-left">&#xa0;</td>
            </tr>
            
            <tr>
            <td class="org-left">+ <code>DecideNextAction(...)</code></td>
            <td class="org-left">&#xa0;</td>
            </tr>
            </tbody>
            </table>
            
            Likewise, the **NPC** class is a specialization of Character as well,
            but with special functionality and attributes of a character in the
            game controlled by the computer itself. This could include some form
            of AI to help the NPC decide how to behave.
            
            <div class="LATEX" id="org5780cc2">
            <p>
            \textcolor{white}{~\\}
            </p>
            
            </div>
            
            **Game object family:**
            
            ![img](../images/bytopic/inheritance/gameobj-famtree.png)
            
            With this family of game objects, we could also write functions that
            work on *all* types of game objects, such as checking if there's a
            collision between items, because they all have a common parent.
            
            ![img](../images/bytopic/inheritance/gameobj-screenshot.png)
            
            ---

2.  **Implementing inheritance**

    In C++ a class can inherit from one or more other classes. Note that
    Java and C# do not support multiple inheritance directly, if you end
    up switching to those languages. Design-wise, however, it can be
    messy to inherit from more than one parent and as an alternative,
    you might find a *composition (has-a)* approach a better design.
    
    <div class="LATEX" id="org678e070">
    <p>
    \textcolor{white}{~\\}
    </p>
    
    </div>
    
    1.  **Inheriting from one parent**
    
        To inherit from one other class in C++, all you need to do is add
        "`: public OTHERCLASS`" after the "`class CLASSNAME`" at the
        beginning of your class declaration. With a **public inheritance**
        (the most common kind), the child class will inherit all **public and
        protected members** of the parent class.
        
            // File is the parent
            class File
            {
            protected:
              string name;
              string extension;
              size_t filesize;
            };
            
            // TextDocument is the child
            class TextDocument : public File
            {
            protected:
              string textContents;
              /* Also inherits these members from File:
                 string name;
                 string extension;
                 size_t filesize;
              */
            };
        
        **Context:** The **Parent Class** is often known as the **superclass** and
        the **Child Class** is often known as the **subclass**, particularly
        from the Java perspective.
        
        <div class="LATEX" id="org0459ff6">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
    
    2.  **Inheriting from multiple parents**
    
        You can also have a class inherit from multiple parents, bringing in
        public/protected members from all parent classes, but again this can muddle
        your program's design somewhat and is generally pretty uncommon.
        
            class AnimationObject  // Parent A
            {
            public:
              void Animate();
            
            protected:
              int totalFrames;
              int currentFrame;
            };
            
            class PhysicsObject  // Parent B
            {
            public:
              void Fall();
              void Accelerate();
            
            protected:
              float velocity;
              float acceleration;
            };
            
            class PlayerCharacter : public AnimationObject,
                                    public PhysicsObject
            {
            public:
              void HandleKeyboard();
            
            protected:
              string name;
            };
        
        ---

3.  **Accessibility - Private, Public, and Protected**

        class Child : public Parent // A public inheritance
        {
        };
    
    Remember that we can declare our member variables and methods as
    **private** and **public**, but we can also make items **protected**.
    Protected members are similar to private, except that protected
    members will be inherited by child classes - private members
    *do not* get inherited.
    
    <table border="2" cellspacing="0" cellpadding="6" rules="groups" frame="hsides">
    
    
    <colgroup>
    <col  class="org-left" />
    
    <col  class="org-left" />
    
    <col  class="org-left" />
    
    <col  class="org-left" />
    </colgroup>
    <thead>
    <tr>
    <th scope="col" class="org-left">Access</th>
    <th scope="col" class="org-left">Class' methods</th>
    <th scope="col" class="org-left">Childrens' methods</th>
    <th scope="col" class="org-left">Outside functions</th>
    </tr>
    </thead>
    <tbody>
    <tr>
    <td class="org-left">public</td>
    <td class="org-left">Accessible</td>
    <td class="org-left">Accessible</td>
    <td class="org-left">Accessible</td>
    </tr>
    
    <tr>
    <td class="org-left">protected</td>
    <td class="org-left">Accessible</td>
    <td class="org-left">Accessible</td>
    <td class="org-left">Not accessible</td>
    </tr>
    
    <tr>
    <td class="org-left">private</td>
    <td class="org-left">Accessible</td>
    <td class="org-left">Not accessible</td>
    <td class="org-left">Not accessible</td>
    </tr>
    </tbody>
    </table>
    
    **Inheritance style**
    
    You can also use public, protected, and private when inheriting
    other classes. You probably won't need to ever do a protected or
    private inheritance.
    
    -   **public inheritance:**   Child class inherits **public and**
        **protected members** from the parent.
    -   **protected inheritance:** Child class inherits
        **public and protected members** and turns them into protected
        members.
    -   **private inheritance:** class inherits **public and protected**
        **members** and turns them into private members.
    
    This could be used if, for some reason, you want a child class to
    inherit certain members but don't want "grandchildren" to have
    access to those members as well.
    
    ---

4.  **Function overriding**

    When a child class inherits from a parent class, the parent class'
    public and protected methods are passed down to the child and these
    functions are still callable for objects of the child type.
    If we would like, the child class can also **override** any methods
    from the parent. This means that we write a new version of the
    function with the same return type and parameter list, and when that
    function is called from the child class, the child class' version
    will be called instead of the parents'.
    
    \vspace{0.5cm}
    
    Let's say we're writing a quizzer program that will support
    different question types. We can write a base "Question" class with
    whatever would be in common
    between all Questions:
    
        class QuestionInterface
        {
          public:
          Question( string newQuestion ) ;
          void DisplayQuestion();
          bool AskQuestion();
        
          protected:
          string question;
        };
    
    We can then inherit from our Question class to make different types
    of quiz questions: Multiple choice, true/false, and so on. Adding
    additional functionality means that we might want to rewrite how
    `AskQuestion()` works - so we can.
    This also means that everything in our Question family has a similar
    interface  &#x2013; create a question, set it up, and then call
    `AskQuestion()` no matter what kind of question it is.
    
        class MultipleChoiceQuestion : public QuestionInterface
        {
          public:
          MultipleChoiceQuestion( string newAnswers[4], int newCorrect );
          bool AskQuestion();
          // Also inherits DisplayQuestion from parent
        
          protected:
          string answerChoices[4];
          int correctIndex;
        };
    
    The MultipleChoiceQuestion has an array of answers to choose from,
    but other question types might use different member variables -
    a true/false question could store `bool correctAnswer`, a fill in
    the blank question could store `string correctAnswer`, and so on.
    
    ---

5.  **Calling the parents' version of a method**

    In some cases, perhaps the parent version of a method has some common
    functionality we will need no matter what version in the family we're
    using, but the child versions of the methods add on to that
    functionality. We can directly call the parent's version of some
    method from within a child's method by explicitly calling the method
    with the parent class name and the **scope resolution operator ::**.
    
        class Lion
        {
          public:
          void Activities()
          {
            cout << "Hunt" << endl;
            cout << "Eat" << endl;
            cout << "Sleep" << endl;
          }
        };
        
        class HouseCat : public Lion
        {
          public:
          void Activities()
          {
            Lion::Activities(); // CALL PARENT VERSION
            cout << "Talk to human" << endl;
            cout << "Use catbox" << endl;
          }
        };
    
    For this example, the HouseCat does everything the Lion does and
    adds a few activities to the list. We don't have to re-write the same
    Activities from Lion - we can just call the parent's version of the
    method directly with `Lion::Activities();`.
    
    ---

6.  **Constructors and Destructors in the family**

    We often use constructors to initialize member variables for a class,
    and when a child is inheriting its parents' member variables, we
    want to make sure we're not forgetting to still initialize those
    variables.
    
    We can call the parent's constructor from the child's constructor as
    well, but we do it via the **initializer list** of a constructor - a
    little bit of code after the constructor's function header that can
    be used to initialize variables and call the parent constructor.
    
        class Person
        {
          public:
          Person( string name )
          {
            m_name = name;
          }
        
          protected:
          string m_name;
        };
        
        class Student : public Person
        {
          public:
          Student( string name, string major )
            : Person( name ) // Calling the parent's constructor
          {
            m_major = major;
          }
        
          protected:
          string m_major;
        };
    
    We can also initialize variables through the initializer list as well:
    
        class Student : public Person
        {
          public:
          Student( string name, string major )
            : Person( name ), m_major( major ) // Initializer
          {
            // nothing else to do now!
          }
        
          protected:
          string m_major;
        };
    
    <div class="LATEX" id="org611d7dc">
    <p>
    \newpage
    </p>
    
    </div>


<a id="org5ccb9d8"></a>

### U11 Intro 1: Searching algorithms


1.  **Linear search**

    When we're searching for items in an ***unsorted* linear structure** there's not
    much we can do to speed up the process. We can basically either start at the
    beginning and move forward, or start and the end and move backward, checking
    each item in the structure for what you're looking for.
    
        template <typename T>
        int LinearSearch( const vector<T>& arr, T findme )
        {
          int size = arr.size();
          for ( int i = 0; i < size; i++ )
          {
            if ( arr[i] == findme )
            {
              return i;
            }
          }
        
          return -1; // not found
        }
    
    -   We begin at the first index 0 and iterate until we hit the last index.
        Within the loop, if the element at index `i` matches what we're looking for,
        we return this index.
    -   If the loop completes and we haven't returned an index yet that means we've
        **searched the entire structure and have not found the item.**
        -   In this case, it is not in the structure and we can throw an exception to \\
            be dealt with elseware or return something like -1 to symbolize "no valid
            index". This search algorithm's growth rate is `O(n)` &#x2013; the more items in
             the structure, the time linearly increases to search through it. Not much
             we can do about that, which is why we have different types of data
             structures that sort data as it is inserted - more on those later on.
    
    ---

2.  **Binary search**

    **OK, but what if the structure *is* sorted?**
    
    We're going to be learning about sorting algorithms, so what if we happen to
    have a structure that *is* sorted? How can we more intelligently look for some
    *value* in the structure?
    
    Let's say we have a simple array like this:
    
    <table border="2" cellspacing="0" cellpadding="6" rules="groups" frame="hsides">
    
    
    <colgroup>
    <col  class="org-left" />
    
    <col  class="org-right" />
    
    <col  class="org-right" />
    
    <col  class="org-right" />
    
    <col  class="org-right" />
    
    <col  class="org-right" />
    
    <col  class="org-right" />
    </colgroup>
    <thead>
    <tr>
    <th scope="col" class="org-left">Value:</th>
    <th scope="col" class="org-right">"aardvark"</th>
    <th scope="col" class="org-right">"bat"</th>
    <th scope="col" class="org-right">"cat"</th>
    <th scope="col" class="org-right">"dog"</th>
    <th scope="col" class="org-right">"elephant"</th>
    <th scope="col" class="org-right">"fox"</th>
    </tr>
    </thead>
    <tbody>
    <tr>
    <td class="org-left">Index:</td>
    <td class="org-right">0</td>
    <td class="org-right">1</td>
    <td class="org-right">2</td>
    <td class="org-right">3</td>
    <td class="org-right">4</td>
    <td class="org-right">5</td>
    </tr>
    </tbody>
    </table>
    
    And we want to see if **"dog"** is in the array. We could investigate what the
    first item is (Hm, starts with an **"a"**) and the last item (**"f"**), and realize
    that **"d"** is about halfish way between both values. Maybe we should start in
    the middle and move left or right?
    
    -   Index 0 is **"aardvark"**. Index 5 is **"fox"**.
        Middle value  **(0+5)/2**  is 2.5 (or 2, for integer division).
        What is at position 2? &#x2013; **"cat"**.
        If `arr[2] < findme`, move left (investigate `arr[1]` next)
        Or if `arr[2] > findme`, move right (investigate `arr[3]` next).
    -   **"d"** is greater than **"c"** so we'll move right&#x2026;
        Index 3 gives us **"dog"** - we've found the item! Return 3.
    
    In this case, we basically have two iterations of a loop to find "dog" and
    return its index. If we were searching linearly, we would have to go from 0 to
    1 to 2 to 3, so four iterations.
    
    This still isn't the most efficient way to search this array - just starting
    at the midpoint and moving left or moving right each time. However, we can
    build a better search that imitates that first step: Checking the mid-way
    point each time.
    
    Here is the code:
    
        template <typename T>
        int BinarySearch( vector<T> arr, T findme )
        {
          int size = arr.size();
          int left = 0;
          int right = size - 1;
        
          while ( left <= right ) {
            int mid = ( left + right ) / 2;
        
            if ( arr[mid] < findme ) {
              left = mid + 1;
            }
            else if ( arr[mid] > findme ) {
              right = mid - 1;
            }
            else if ( arr[mid] == findme ) {
              return mid;
            }
          }
        
          return -1; // not found
        }
    
    With the binary search we look at the left-most index, right-most index, and
    mid-point. Each iteration of the loop, we look at our search value `findme` &#x2013;
    is its value greater than the middle or less than the middle?
    
    <div class="LATEX" id="orgc4fa017">
    <p>
    \textcolor{white}{~\\}
    </p>
    
    </div>
    
    1.  **Example: Binary search on a sorted array**
    
        Let's say we have this array, and we are searching for 'p':
        
        <table border="2" cellspacing="0" cellpadding="6" rules="groups" frame="hsides">
        
        
        <colgroup>
        <col  class="org-left" />
        
        <col  class="org-right" />
        
        <col  class="org-right" />
        
        <col  class="org-right" />
        
        <col  class="org-right" />
        
        <col  class="org-right" />
        
        <col  class="org-right" />
        
        <col  class="org-right" />
        
        <col  class="org-right" />
        
        <col  class="org-right" />
        
        <col  class="org-right" />
        </colgroup>
        <thead>
        <tr>
        <th scope="col" class="org-left">Value:</th>
        <th scope="col" class="org-right">'a'</th>
        <th scope="col" class="org-right">'c'</th>
        <th scope="col" class="org-right">'e'</th>
        <th scope="col" class="org-right">'h'</th>
        <th scope="col" class="org-right">'i'</th>
        <th scope="col" class="org-right">'k'</th>
        <th scope="col" class="org-right">'m'</th>
        <th scope="col" class="org-right">'o'</th>
        <th scope="col" class="org-right">'p'</th>
        <th scope="col" class="org-right">'r'</th>
        </tr>
        </thead>
        <tbody>
        <tr>
        <td class="org-left">Index:</td>
        <td class="org-right">0</td>
        <td class="org-right">1</td>
        <td class="org-right">2</td>
        <td class="org-right">3</td>
        <td class="org-right">4</td>
        <td class="org-right">5</td>
        <td class="org-right">6</td>
        <td class="org-right">7</td>
        <td class="org-right">8</td>
        <td class="org-right">9</td>
        </tr>
        </tbody>
        </table>
        
        <div class="LATEX" id="org15fe974">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
        
        **Step 1:** `left` is at 0, `right` is at 9, `mid` is `(0+9)/2 = 4`
        (integer division).
        
        <table border="2" cellspacing="0" cellpadding="6" rules="groups" frame="hsides">
        
        
        <colgroup>
        <col  class="org-left" />
        
        <col  class="org-left" />
        
        <col  class="org-right" />
        
        <col  class="org-right" />
        
        <col  class="org-right" />
        
        <col  class="org-left" />
        
        <col  class="org-right" />
        
        <col  class="org-right" />
        
        <col  class="org-right" />
        
        <col  class="org-right" />
        
        <col  class="org-left" />
        </colgroup>
        <thead>
        <tr>
        <th scope="col" class="org-left">Value:</th>
        <th scope="col" class="org-left">'a'</th>
        <th scope="col" class="org-right">'c'</th>
        <th scope="col" class="org-right">'e'</th>
        <th scope="col" class="org-right">'h'</th>
        <th scope="col" class="org-left">'i'</th>
        <th scope="col" class="org-right">'k'</th>
        <th scope="col" class="org-right">'m'</th>
        <th scope="col" class="org-right">'o'</th>
        <th scope="col" class="org-right">'p'</th>
        <th scope="col" class="org-left">'r'</th>
        </tr>
        </thead>
        <tbody>
        <tr>
        <td class="org-left">Index:</td>
        <td class="org-left">0</td>
        <td class="org-right">1</td>
        <td class="org-right">2</td>
        <td class="org-right">3</td>
        <td class="org-left">4</td>
        <td class="org-right">5</td>
        <td class="org-right">6</td>
        <td class="org-right">7</td>
        <td class="org-right">8</td>
        <td class="org-left">9</td>
        </tr>
        </tbody>
        <tbody>
        <tr>
        <td class="org-left">&#xa0;</td>
        <td class="org-left">left</td>
        <td class="org-right">&#xa0;</td>
        <td class="org-right">&#xa0;</td>
        <td class="org-right">&#xa0;</td>
        <td class="org-left">mid</td>
        <td class="org-right">&#xa0;</td>
        <td class="org-right">&#xa0;</td>
        <td class="org-right">&#xa0;</td>
        <td class="org-right">&#xa0;</td>
        <td class="org-left">right</td>
        </tr>
        </tbody>
        </table>
        
        Next we compare `i` to `'p'`. `'p'` comes later in the alphabet (so `p > i`),
        so next we're going to change the `left` value to look at `mid+1` and keep
        `right` as it is.
        
        <div class="LATEX" id="org76f9568">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
        
        **Step 2:** `left` is at 5, `right` is at 9, `mid` is `(5+9)/2 = 7)`.
        
        <table border="2" cellspacing="0" cellpadding="6" rules="groups" frame="hsides">
        
        
        <colgroup>
        <col  class="org-left" />
        
        <col  class="org-right" />
        
        <col  class="org-right" />
        
        <col  class="org-right" />
        
        <col  class="org-right" />
        
        <col  class="org-right" />
        
        <col  class="org-left" />
        
        <col  class="org-right" />
        
        <col  class="org-left" />
        
        <col  class="org-right" />
        
        <col  class="org-left" />
        </colgroup>
        <thead>
        <tr>
        <th scope="col" class="org-left">Value:</th>
        <th scope="col" class="org-right">'a'</th>
        <th scope="col" class="org-right">'c'</th>
        <th scope="col" class="org-right">'e'</th>
        <th scope="col" class="org-right">'h'</th>
        <th scope="col" class="org-right">'i'</th>
        <th scope="col" class="org-left">'k'</th>
        <th scope="col" class="org-right">'m'</th>
        <th scope="col" class="org-left">'o'</th>
        <th scope="col" class="org-right">'p'</th>
        <th scope="col" class="org-left">'r'</th>
        </tr>
        </thead>
        <tbody>
        <tr>
        <td class="org-left">Index:</td>
        <td class="org-right">0</td>
        <td class="org-right">1</td>
        <td class="org-right">2</td>
        <td class="org-right">3</td>
        <td class="org-right">4</td>
        <td class="org-left">5</td>
        <td class="org-right">6</td>
        <td class="org-left">7</td>
        <td class="org-right">8</td>
        <td class="org-left">9</td>
        </tr>
        </tbody>
        <tbody>
        <tr>
        <td class="org-left">&#xa0;</td>
        <td class="org-right">&#xa0;</td>
        <td class="org-right">&#xa0;</td>
        <td class="org-right">&#xa0;</td>
        <td class="org-right">&#xa0;</td>
        <td class="org-right">&#xa0;</td>
        <td class="org-left">left</td>
        <td class="org-right">&#xa0;</td>
        <td class="org-left">mid</td>
        <td class="org-right">&#xa0;</td>
        <td class="org-left">right</td>
        </tr>
        </tbody>
        </table>
        
        Now we compare the item at `arr[mid]` `'o'` to what we're searching for
        (`'p'`). `p > o` so we adjust our left point again to our current midpoint.
        
        <div class="LATEX" id="org12f688b">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
        
        **Step 3:** `left` is at 7, `right` is at 9, `mid` is `(7+9)/2 - 8`.
        
        <table border="2" cellspacing="0" cellpadding="6" rules="groups" frame="hsides">
        
        
        <colgroup>
        <col  class="org-left" />
        
        <col  class="org-right" />
        
        <col  class="org-right" />
        
        <col  class="org-right" />
        
        <col  class="org-right" />
        
        <col  class="org-right" />
        
        <col  class="org-right" />
        
        <col  class="org-right" />
        
        <col  class="org-left" />
        
        <col  class="org-left" />
        
        <col  class="org-left" />
        </colgroup>
        <thead>
        <tr>
        <th scope="col" class="org-left">Value:</th>
        <th scope="col" class="org-right"><code>'a'</code></th>
        <th scope="col" class="org-right"><code>'c'</code></th>
        <th scope="col" class="org-right"><code>'e'</code></th>
        <th scope="col" class="org-right"><code>'h'</code></th>
        <th scope="col" class="org-right"><code>'i'</code></th>
        <th scope="col" class="org-right"><code>'k'</code></th>
        <th scope="col" class="org-right"><code>'m'</code></th>
        <th scope="col" class="org-left"><code>'o'</code></th>
        <th scope="col" class="org-left"><code>'p'</code></th>
        <th scope="col" class="org-left"><code>'r'</code></th>
        </tr>
        </thead>
        <tbody>
        <tr>
        <td class="org-left">Index:</td>
        <td class="org-right">0</td>
        <td class="org-right">1</td>
        <td class="org-right">2</td>
        <td class="org-right">3</td>
        <td class="org-right">4</td>
        <td class="org-right">5</td>
        <td class="org-right">6</td>
        <td class="org-left">7</td>
        <td class="org-left">8</td>
        <td class="org-left">9</td>
        </tr>
        </tbody>
        <tbody>
        <tr>
        <td class="org-left">&#xa0;</td>
        <td class="org-right">&#xa0;</td>
        <td class="org-right">&#xa0;</td>
        <td class="org-right">&#xa0;</td>
        <td class="org-right">&#xa0;</td>
        <td class="org-right">&#xa0;</td>
        <td class="org-right">&#xa0;</td>
        <td class="org-right">&#xa0;</td>
        <td class="org-left">left</td>
        <td class="org-left">mid</td>
        <td class="org-left">right</td>
        </tr>
        </tbody>
        </table>
        
        Now we compare the item at `arr[mid]` (**'p'**) to what we're searching for
        (**'p'**). The values match! So the result is `mid` as the index where we found
        our item.
        
        Each step through the process we **cut out half the search area** by
        investigating mid and deciding to ignore everything either *before it*
        (like our example) or *after it*. We do this every iteration, cutting out
        half the search region each time, effectively giving us an efficiency of
        $O(log(n))$ - the inverse of an exponential increase.
        
        <div class="LATEX" id="orgd808cf1">
        <p>
        \newpage
        </p>
        
        </div>


<a id="org6eb04a7"></a>

### U11 Intro 2: Sorting algorithms

There are various sorting algorithms that are used to put data in ascending or
descending order. Some algorithms are slow and some are fast, though the faster
ones tend to have more complex code and the slower ones have simpler code. We
will be covering the slow, simple algorithms here.

While sorting, we look at two different items in the array and swap them if
they're out of order. How we traverse the array is what makes the different
algorithms.

You don't need to memorize these algorithms and I don't test on them. You will
see them in future Computer Science courses, but these algorithms aren't secret,
you can find pseudocode and implementations everywhere online. The main idea is
to see how they work and become acquainted with them.

In the real world you won't be implementing sorting algorithms; you'll be using
sorts that are already provided by the language or some third-party library.

---

1.  **Sorting algorithm efficiency**

    **Sorting algorithm efficiency** (From <https://www.bigocheatsheet.com/>)
    
    <table border="2" cellspacing="0" cellpadding="6" rules="groups" frame="hsides">
    
    
    <colgroup>
    <col  class="org-left" />
    
    <col  class="org-left" />
    
    <col  class="org-left" />
    
    <col  class="org-left" />
    </colgroup>
    <thead>
    <tr>
    <th scope="col" class="org-left">Algorithm</th>
    <th scope="col" class="org-left">Best time</th>
    <th scope="col" class="org-left">Average time</th>
    <th scope="col" class="org-left">Worst time</th>
    </tr>
    </thead>
    <tbody>
    <tr>
    <td class="org-left">Bubble Sort</td>
    <td class="org-left">&Omega;(n)</td>
    <td class="org-left">&Theta;(n<sup>2</sup>)</td>
    <td class="org-left">O(n<sup>2</sup>)</td>
    </tr>
    
    <tr>
    <td class="org-left">Insertion Sort</td>
    <td class="org-left">&Omega;(n)</td>
    <td class="org-left">&Theta;(n<sup>2</sup>)</td>
    <td class="org-left">O(n<sup>2</sup>)</td>
    </tr>
    
    <tr>
    <td class="org-left">Selection Sort</td>
    <td class="org-left">&Omega;(n<sup>2</sup>)</td>
    <td class="org-left">&Theta;(n<sup>2</sup>)</td>
    <td class="org-left">O(n<sup>2</sup>)</td>
    </tr>
    
    <tr>
    <td class="org-left">Merge Sort</td>
    <td class="org-left">&Omega;(n log(n))</td>
    <td class="org-left">&Theta;(n log(n))</td>
    <td class="org-left">O(n log(n))</td>
    </tr>
    
    <tr>
    <td class="org-left">Quick Sort</td>
    <td class="org-left">&Omega;(n log(n))</td>
    <td class="org-left">&Theta;(n log(n))</td>
    <td class="org-left">O(n<sup>2</sup>)</td>
    </tr>
    </tbody>
    </table>
    
    ---

2.  **Bubble Sort**

    [Video: Bubble Sort Visualization by Abhilas Biswas](https://www.youtube.com/watch?v=u3z-X4kz1Wo)
    
        vector<string> BubbleSort(vector<string> arr)
        {
            for ( size_t i = 0; i < arr.size() - 1; i++ )
            {
                for ( size_t j = 0; j < arr.size() - i - 1; j++ )
                {
                    if ( arr[j] > arr[j+1] )
                    {
                        Swap( arr[j], arr[j+1] );
                    }
                }
            }
            return arr; // Return the sorted version of the vector
        }
    
    With Bubble sort the outer loop makes sure we go from the beginning to the end
    of the array (minus one). The inner loop, with variable `j`, is the one that is
    actually used to check each element `j` with its right neighbor `j+1`. If
    `arr[j]` is greater than `arr[j+1]` then they're out of order and will be
    swapped.
    
    ---

3.  **Selection sort**

    [Video: Selection Sort Visualization by Abhilas Biswas](https://www.youtube.com/watch?v=FH7PtwJ-dIk)
    
        vector<string> SelectionSort(vector<string> arr)
        {
            for ( size_t i = 0; i < arr.size() - 1; i++)
            {
                size_t minIndex = i;
                for ( size_t j = i + 1; j < arr.size(); j++ )
                {
                    if ( arr[j] < arr[minIndex] )
                    {
                        minIndex = j;
                    }
                }
                if ( minIndex != i )
                {
                    Swap( arr[i], arr[minIndex] );
                }
            }
            return arr; // Return the sorted version of the vector
        }
    
    With Selection Sort our outer loop `i` goes from the beginning to the end (minus
    one). At the start of this outer loop, we assume the smallest item we've found
    is that first item at position `i`. We keep a variable `minIndex` to keep track
    of the smallest value we find.
    
    The internal loop `j` starts at `i`'s right neighbor and goes to the end of the
    array. Each `arr[j]` will be inspected and if `arr[j]` is less than the
    `arr[minIndex]`, then the `minIndex` is now set to `j`.
    
    After the `j` loop ends, if the `minIndex` is not equal to `i`, then that means
    we found a new smallest item, so we swap `arr[i]` and `arr[minIndex]`.
    
    ---

4.  **Insertion Sort**

    [Video: Insertion Sort Visualization by Professor Painter](https://www.youtube.com/watch?v=Q1JdRUh1_98)
    
        vector<string> InsertionSort(vector<string> arr)
        {
            size_t i = 1;
        
            while ( i < arr.size() )
            {
                size_t j = i;
                while ( j > 0 && arr[j-1] > arr[j] )
                {
                    Swap( arr[j], arr[j-1] );
                    j--;
                }
        
                i++;
            }
        
            return arr; // Return the sorted version of the vector
        }
    
    With Insertion Sort, our outer loop goes from `i=1` to the end of the array.
    We initialize `j` to `i`'s value, then our internal loop moves backwards from
    `j`'s current position while the item on the left (`arr[j-1]`) is greater than
    the current value (`arr[j]`). While it finds things out of order, it swaps the
    two (`arr[j]` and `arr[j-1]`) and then moves `j` to the left.
    
    <div class="LATEX" id="org4934884">
    <p>
    \newpage
    </p>
    
    </div>


<a id="orgd05d14a"></a>

### U12 Intro 1: Recursion basics

**Overview:**

-   **Terms to know:** Recursive case, terminating case
-   **Concepts:** Iterative approach vs. recursive approach

---

1.  **Examples of recursion in math**

    Recursion is a manner of solving a problem by breaking it down into
    smaller pieces - and those smaller pieces are solved in the same way
    as the big-picture version.
    
    <div class="LATEX" id="orga86f976">
    <p>
    \textcolor{white}{~\\}
    </p>
    
    </div>
    
    1.  **Example: Summation:**
    
        ![img](../images/bytopic/recursion/recursionB.png)
        
        A summation can be broken down into smaller chunks but using the
        same structure as the original.
        
        Let's say we have
        $$ \sum_{i=1}^{6} { i } = 1 + 2 + 3 + 4 + 5 + 6 $$
        
        The summation can be redefined recursively:
        
        $$ \sum_{i=1}^{6} { i } = 6 + \sum_{i=1}^{5} { i } $$
        
        The summation from $i = 1$ to $6$ is equivalent to whatever the sum is
        at $i=6$, plus the sum from $i = 1$ to $5$.
        
        <div class="LATEX" id="org5f13846">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
        
        We can continue this way until we get to a case that we know
        (e.g., $\sum_{i=1}^{1} { i }$).
        
        -   $\sum_{i=1}^{6} { i } = 6 + \sum_{i=1}^{5} { i }$
        -   $\sum_{i=1}^{5} { i } = 5 + \sum_{i=1}^{4} { i }$
        -   $\sum_{i=1}^{4} { i } = 4 + \sum_{i=1}^{3} { i }$
        -   $\sum_{i=1}^{3} { i } = 3 + \sum_{i=1}^{2} { i }$
        -   $\sum_{i=1}^{2} { i } = 2 + \sum_{i=1}^{1} { i }$
        -   We know that $\sum_{i=1}^{1} { i } = 1$, then we move back up
            to sub out this value.
        
        <table border="2" cellspacing="0" cellpadding="6" rules="groups" frame="hsides">
        
        
        <colgroup>
        <col  class="org-left" />
        
        <col  class="org-left" />
        
        <col  class="org-left" />
        
        <col  class="org-left" />
        </colgroup>
        <thead>
        <tr>
        <th scope="col" class="org-left">Recursive problem</th>
        <th scope="col" class="org-left">&#xa0;</th>
        <th scope="col" class="org-left">&#xa0;</th>
        <th scope="col" class="org-left">&#xa0;</th>
        </tr>
        </thead>
        <tbody>
        <tr>
        <td class="org-left">A. \[\sum^{6}_{i=1} { i } = 6 + \sum_{i=1}^{5} { i }\]</td>
        <td class="org-left">But what is</td>
        <td class="org-left">\[\sum_{i=1}^{5} { i }\]</td>
        <td class="org-left">?</td>
        </tr>
        
        <tr>
        <td class="org-left">B. \[\sum_{i=1}^{5} { i } = 5 + \sum_{i=1}^{4} { i }\]</td>
        <td class="org-left">But what is</td>
        <td class="org-left">\[\sum_{i=1}^{4} { i }\]</td>
        <td class="org-left">?</td>
        </tr>
        
        <tr>
        <td class="org-left">C. \[\sum_{i=1}^{4} { i } = 4 + \sum_{i=1}^{3} { i }\]</td>
        <td class="org-left">But what is</td>
        <td class="org-left">\[\sum_{i=1}^{3} { i }\]</td>
        <td class="org-left">?</td>
        </tr>
        
        <tr>
        <td class="org-left">D. \[\sum_{i=1}^{3} { i } = 3 + \sum_{i=1}^{2} { i }\]</td>
        <td class="org-left">But what is</td>
        <td class="org-left">\[\sum_{i=1}^{2} { i }\]</td>
        <td class="org-left">?</td>
        </tr>
        
        <tr>
        <td class="org-left">E. \[\sum_{i=1}^{2} { i } = 2 + \sum_{i=1}^{1} { i }\]</td>
        <td class="org-left">But what is</td>
        <td class="org-left">\[\sum_{i=1}^{1} { i }\]</td>
        <td class="org-left">?</td>
        </tr>
        
        <tr>
        <td class="org-left">F. \[\sum_{i=1}^{1} { i } = 1\]</td>
        <td class="org-left">&#xa0;</td>
        <td class="org-left">&#xa0;</td>
        <td class="org-left">&#xa0;</td>
        </tr>
        </tbody>
        </table>
        
        Now we start substituting this value back for each step&#x2026;
        
        <table border="2" cellspacing="0" cellpadding="6" rules="groups" frame="hsides">
        
        
        <colgroup>
        <col  class="org-left" />
        
        <col  class="org-left" />
        
        <col  class="org-left" />
        </colgroup>
        <thead>
        <tr>
        <th scope="col" class="org-left">Finding the solution</th>
        <th scope="col" class="org-left">&#xa0;</th>
        <th scope="col" class="org-left">&#xa0;</th>
        </tr>
        </thead>
        <tbody>
        <tr>
        <td class="org-left">G. \[\sum_{i=1}^{2} { i } =\]</td>
        <td class="org-left">\[2 + \sum_{i=1}^{1} { i } =\]</td>
        <td class="org-left">\[2 + 1 = 3\]</td>
        </tr>
        
        <tr>
        <td class="org-left">H. \[\sum_{i=1}^{3} { i } =\]</td>
        <td class="org-left">\[3 + \sum_{i=1}^{2} { i } =\]</td>
        <td class="org-left">\[3 + 3 = 6\]</td>
        </tr>
        
        <tr>
        <td class="org-left">I. \[\sum_{i=1}^{4} { i } =\]</td>
        <td class="org-left">\[4 + \sum_{i=1}^{3} { i } =\]</td>
        <td class="org-left">\[4 + 6 = 10\]</td>
        </tr>
        
        <tr>
        <td class="org-left">J. \[\sum_{i=1}^{5} { i } =\]</td>
        <td class="org-left">\[5 + \sum_{i=1}^{4} { i } =\]</td>
        <td class="org-left">\[5 + 10 = 15\]</td>
        </tr>
        
        <tr>
        <td class="org-left">K. DONE! \[\sum_{i=1}^{6} { i } =\]</td>
        <td class="org-left">\[6 + \sum_{i=1}^{5} { i } =\]</td>
        <td class="org-left">\[6 + 15 = 21\]</td>
        </tr>
        </tbody>
        </table>
        
        <div class="LATEX" id="org5dc1247">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
    
    2.  **Example: Factorials:**
    
        ![img](../images/bytopic/recursion/factorial.png)
        
        With a factorial of $n$, written $n!$ the formula to solve this is:
        
        $$ n! = n \cdot (n-1) \cdot ... \cdot 3 \cdot 2 \cdot 1 $$
        
        So,
        
        -   $2!$ is $2 \cdot 1$,
        -   $3!$ is $3 \cdot 2 \cdot 1$,
        -   $4!$ is $4 \cdot 3 \cdot 2 \cdot 1$, and so on.
        
        Additionally, we can break down each of these equations:
        $3!$ is equivalent to $3 \cdot 2!$
        $4!$ is equivalent to $4 \cdot 3!$
        &#x2026;
        $n!$ is equivalent to $n \cdot (n-1)!$
        
        Thinking of breaking down the problem here in this way is looking
        at it recursively.
        
        ---

2.  **Recursion in programming**

    In programming, we usually approach problems **iteratively**, using a
    for-loop or a while-loop:
    
        int Sum( int n )
        {
            int result = 0;
            for ( int i = 1; i <= n; i++ )
            {
                result += i;
            }
            return result;
        }
    
    Which solves this summation:
    
    $$ \sum_{i=1}^n {i} $$
    
    But some types of problems lend themselves better to a **recursive**
    solution. To be fair, though, many problems are *better solved* *iteratively*.
    So how do we know which method is better?
    
    <div class="LATEX" id="org3d47563">
    <p>
    \textcolor{white}{~\\}
    </p>
    
    </div>
    
    1.  **Recursion basics**
    
        When defining a problem recursively in programming, we need two things:
        
        1.  A **terminating case:** A case that ends our recursing.
            Often, this is some known data, something hard-coded.
            For example with our summation,
            the terminating case would be that $$ \sum_{i=1}^1 {i} = 1 $$ or
            for a factorial, $1! = 1$ and $0! = 1$.
        2.  A **recursive case:** A recursive case is what happens
            otherwise - if we're not to a solution yet (via the terminating case),
            we call the same function again, but with updated arguments. For example:
            -   `Factorial( 4 ) = 4 * Factorial( 3 )`
            -   `Factorial( 3 ) = 3 * Factorial( 2 )`
            -   `Factorial( 2 ) = 2 * Factorial( 1 )`
            -   `Factorial( 1 ) = 1`
        
        We can solve these basic math operations both iteratively and recursively:
        
        <div class="LATEX" id="orgb84c51b">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
        
        **Factorial - Iterative solution**
        
            int FactorialI( int n )
            {
                int result = 1;
                for ( int i = 1; i <= n; i++ )
                {
                    result *= i;
                }
                return result;
            }
        
        <div class="LATEX" id="org2b342c2">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
        
        **Factorial - Recursive solution**
        
            int FactorialR( int n )
            {
                if ( n == 1 || n == 0 ) { return 1; }
                return n * FactorialR( n-1 );
            }
        
        <div class="LATEX" id="org723c6b1">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
    
    2.  **Breaking down problems into recursive solutions**
    
        ![img](../images/bytopic/recursion/stress.png)
        
        One of the most challenging parts of recursion, at least for me,
        is trying to break away from thinking of something in terms of "looping"
        and figuring out how to think of it "recursively". It's not as natural-feeling,
        so don't worry if it's confusing at first.
        
        Let's tackle some basic design problems to practice.
        
        <div class="LATEX" id="orgc4a32c8">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
        
        1.  **Example: Summation**
        
            Try to convert the Summation function to be recursive. Think about what
            the **terminating case** would be
            and the **recursive case**. Use the Factorial function for reference.
            
            **Summation - Iterative solution**
            
                int SumI( int n )
                {
                    int result = 0;
                    for ( int i = 1; i <= n; i++ )
                    {
                        result += i;
                    }
                    return result;
                }
            
            <div class="LATEX" id="org56df0ec">
            <p>
            \textcolor{white}{~\\}
            </p>
            
            </div>
            
            **Summation - Recursive starter**
            
                int SumR( int n )
                {
                    // Terminating case?
                    // Recursive case?
                }
            
            <div class="LATEX" id="org2486a6b">
            <p>
            \textcolor{white}{~\\}
            </p>
            
            </div>
            
            **Summation - Recursive solution**
            
                int SumR( int n )
                {
                    if ( n == 1 ) { return 1; }  // Terminating case
                    return n + SumR( n-1 );      // Recursive case
                }
            
            <div class="LATEX" id="org62d4906">
            <p>
            \textcolor{white}{~\\}
            </p>
            
            </div>
        
        2.  **Example: Draw a line**
        
            Now let's make a function that
            will draw a line of symbols, with a parameter being the length.
            Iteratively, it could look like this:
            
            <div class="LATEX" id="orge8b60f2">
            <p>
            \textcolor{white}{~\\}
            </p>
            
            </div>
            
            **DrawLine - Iterative solution**
            
                void DrawLineI( int amount )
                {
                    for ( int i = 0; i < amount; i++ )
                    {
                        cout << "-";
                    }
                }
            
            How would we repeat this behavior recursively? How do we have a
            "count up" sort of functionality? What would be the terminating case?
            
            We're going to think of it a little differently:
            The recursive function will only output one "-" before it recurses.
            Each time it recurses, it draws one more dash&#x2026;
            
            <div class="LATEX" id="org63a94bd">
            <p>
            \textcolor{white}{~\\}
            </p>
            
            </div>
            
            **DrawLine - Recursive work in progress**
            
                void DrawLine_Recursive( int amount )
                {
                    cout << "-";
                    // Recursive case
                    DrawLineR( amount );
                }
            
            However, we don't have a **terminating case**&#x2026; it will continue
            looping, but it won't go *forever* like a bad while loop. We
            will eventually run out of **stack space** and the program will
            encounter a **stack overflow** and end.
            
            So what would the terminating case be? How do we adjust the `amount`
            each time? Since `amount` is the one parameter we have, let's
            have the recursion stop once it is 0. Each time we recurse, we can
            pass in `amount-1` to the next call&#x2026;
            
            <div class="LATEX" id="org87ef66e">
            <p>
            \textcolor{white}{~\\}
            </p>
            
            </div>
            
            **DrawLine - Recursive solution**
            
                void DrawLine_Recursive( int amount )
                {
                    cout << "-";
                
                    // Terminating case
                    if ( amount == 0 ) { return; }
                
                    // Recursive case
                    DrawLineR( amount - 1 );
                }
            
            <div class="LATEX" id="org332c94b">
            <p>
            \textcolor{white}{~\\}
            </p>
            
            </div>
        
        3.  **Example: Counting up**
        
            How can we write a function that takes a `start` and `end` integer,
            and outputs each number between them (including the start and end)?
            
            Iteratively, it could look like this:
            
            <div class="LATEX" id="orgcb6339c">
            <p>
            \textcolor{white}{~\\}
            </p>
            
            </div>
            
            **CountUp - Iterative solution**
            
                void CountUpI( int start, int end )
                {
                    for ( int i = start; i <= end; i++ )
                    {
                        cout << i << "\t";
                    }
                }
            
            <div class="LATEX" id="org421d84a">
            <p>
            \textcolor{white}{~\\}
            </p>
            
            </div>
            
            **CountUp - Recursive starter**
            
            Try to fill in this function to build a recursive solution:
            
                void CountUpR( int start, int end )
                {
                }
            
            <div class="LATEX" id="orga0ba1f5">
            <p>
            \textcolor{white}{~\\}
            </p>
            
            </div>
            
            **CountUp - Recursive solution**
            
                void CountUpR( int start, int end )
                {
                    cout << start << "\t";
                
                    // Terminating case
                    if ( start == end ) { return; }
                
                    // recursive case
                    CountUp_Recursive( start+1, end );
                }
            
            ---

3.  **A case for recursion**

    Although there are a lot of problems we could convert from
    an iterative solution to a recursive solution, there are some
    types of problems that really are better suited to recursion.
    
    <div class="LATEX" id="org339e5d9">
    <p>
    \vspace{0.5cm}
    </p>
    
    </div>
    
    1.  **Example: Searching a File System**
    
        ![img](../images/bytopic/recursion/filesystem.png)
        
        On a harddrive, we generally have files and folders.
        Folders can contain files, but they will also contain subfolders
        as well. And subfolders can each contain *their own* subfolders.
        
        When you don't know the exact layout of the filesystem, how would you
        even begin to iteratively search for a specific file?
        
        Instead, it is good to think of it recursively. For example,
        say we're searching for a folder where you store your Recursion homework.
        We will begin searching at the top-most folder of the computer.
        The algorithm would then run like&#x2026;
        
        Let's say we have a recursive function, `Find( FOLDERNAME, currentFolder )`.
        
        <div class="LATEX" id="org6e1ef80">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
        
        For this functionality, terminating cases would be:
        
        -   Have we found the item? Return it.
        -   Are we out of places to search? Return nothing.
        
        <div class="LATEX" id="orgbfec0c4">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
        
        And the recursive case would be:
        
        -   Has a subfolder? Call Find() on that folder.
        
        <div class="LATEX" id="orga61b779">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
        
        So looking at an example set of folders and files like this:
        
            C:
            |-- games/
            |   |--DOOM.exe
            |-- school/
            |   |-- cs210/
            |   |-- cs235/
            |       |-- recursion.txt
            |-- work/
                |-- TPSreports/
        
        <div class="LATEX" id="orga70554a">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
        
        So steps to locate the "Recursion" folder would look like this:
        
            Find( "recursion.txt", "C:" )
            Does "C:" have the recursion.txt file? NO...
            Does it have subfolders? YES... OK, Recurse.
            |
            |  Find( "recursion.txt", "C:\games" )
            |  Does "C:\games" have the recursion.txt file? NO...
            |  Does it have subfolders? YES... OK, Recurse.
            |  |
            |  |  Find( "recursion.txt", "C:\games\DOOM.exe" )
            |  |  Does "C:\games\DOOM.exe" match "recursion.txt"? NO...
            |  |  Does it have subfolders? NO... Return.
            |  |
            |  Does "C:\games" have any more subfolders? NO... Return.
            |
            Does "C:" have any more subfolders? YES... OK, Recurse.
            |
            |  Find( "recursion.txt", "C:\school" )
            |  Does "C:\school" have the recursion.txt file? NO...
            |  Does it have subfolders? YES... OK, Recurse.
            |  |
            |  |  Find( "recursion.txt", "C:\school\cs210" )
            |  |  Does "C:\school\cs210" have the recursion.txt file?
            |  |  NO... Does it have subfolders? NO... Return.
            |  |
            |  Does "C:\school" have any more subfolders? YES... OK, Recurse.
            |  |
            |  |  Find( "recursion.txt", "C:\school\cs235" )
            |  |  Does "C:\school\cs235" have the recursion.txt file? *YES*...
            |  |  OK, return this path.
            |  |
            |  "C:\school\cs235" path was returned, continue returning it.
            |
            "C:\school\cs235" path was returned, continue returning it.
        
        And the result for finding the **recursion** folder is `"C:\school\cs235"`.
        
        <div class="LATEX" id="orgf375c5e">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
    
    2.  **Example: Solving a maze**
    
        Solving a maze can be approached from a recursive standpoint
        much easier than an iterative one.
        
        <div class="LATEX" id="org6bfda55">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
        
        **Terminating cases:**
        
        1.  If we get to the end of the maze, SUCCESS.
        2.  If we hit a dead-end, GO BACK (return).
        
        <div class="LATEX" id="org896a1f9">
        <p>
        \textcolor{white}{~\\}
        </p>
        
        </div>
        
        **Recursive case:** Explore each available direction, except the
        direction you came from.
        
        1.  Try to go NORTH
        2.  Try to go EAST
        3.  Try to go SOUTH
        4.  Try to go WEST
        
        Example step-through, going from A to B (`@`) is current location.
        
              ########   Path so far:
              ### ## #   Recursive case: Can't go NORTH, can go EAST...
            A @   ##  Z
              ###    #
              ########
            
              ########   Path so far: E
              ### ## #   Recursive case: Can't go NORTH, can go EAST...
            A  @  ##  Z
              ###    #
              ########
            
              ########   Path so far: E E
              ### ## #   Recursive case: Can't go NORTH, can go EAST...
            A   @ ##  Z
              ###    #
              ########
            
              ########   Path so far: E E E
              ### ## #   Recursive case: Can go NORTH...
            A    @##  Z
              ###    #
              ########
            
              ########   Path so far: E E E N
              ###@## #   Recursive case: Can't go NORTH, can't go EAST,
            A     ##  Z  can't go WEST...
              ###    #   Return to previous location...
              ########
            
              ########   Path so far: E E E
              ### ## #   Recursive case: Already went NORTH.
            A    @##  Z  Can't go EAST... Can go SOUTH...
              ###    #
              ########
            
              ########   Path so far: E E E S
              ### ## #   Recursive case: Can go EAST...
            A     ##  Z
              ###@   #
              ########
            
              ########   Path so far: E E E S E
              ### ## #   Recursive case: Can go EAST...
            A     ##  Z
              ### @  #
              ########
            
              ########   Path so far: E E E S E E
              ### ## #   Recursive case: Can go EAST...
            A     ##  Z
              ###  @ #
              ########
            
              ########   Path so far: E E E S E E E
              ### ## #   Recursive case: Can go NORTH...
            A     ##  Z
              ###   @#
              ########
            
              ########   Path so far: E E E S E E E N
              ### ## #   Recursive case: Can go NORTH...
            A     ##@ Z
              ###    #
              ########
            
              ########   Path so far: E E E S E E E N N
              ### ##@#   Recursive case: Can't go NORTH, can't go EAST,
            A     ##  Z  can't go WEST.
              ###    #   Return to previous location...
              ########
            
              ########   Path so far: E E E S E E E N
              ### ## #   Recursive case: Can go EAST...
            A     ##@ Z
              ###    #
              ########
            
              ########   Path so far: E E E S E E E N E
              ### ## #   Made it to the end!
            A     ## @Z  Return "EEESEEENE" as the solution!
              ###    #
              ########
        
        <div class="LATEX" id="org487e00e">
        <p>
        \newpage
        </p>
        
        </div>


<a id="org29a2eab"></a>

## Lab instructions

-   **About::** Lab assignments are to help you practice coding with the new topic.
    The solutions for each practice program are included in the
    "SOLUTIONS" subfolder that comes with the starter code.

-   **Turning in on Canvas::** Submit the source code files - you can zip 'em if you want.

<div class="LATEX" id="orgc60c1cb">
<p>
\vspace{0.5cm}
</p>

</div>

**Opening a lab practice program:**

![img](../images/reference/vscode/vscode_open1b.png)

![img](../images/reference/vscode/vscode_openfolder.png)

Use **File -> Open Folder** and go INSIDE the lab folder and OPEN a **practice**
program folder.

<div class="LATEX" id="orgf1370ff">
<p>
\vspace{0.5cm}
</p>

</div>

**Building your source code into a program:**

In VS Codium/Code, open the **Terminal** by going to **View -> Terminal**.
Use the `g++` program to compile the source code:

<table border="2" cellspacing="0" cellpadding="6" rules="groups" frame="hsides">


<colgroup>
<col  class="org-left" />

<col  class="org-left" />
</colgroup>
<tbody>
<tr>
<td class="org-left"><b>Single file</b></td>
<td class="org-left"><code>g++ FILE.cpp</code></td>
</tr>

<tr>
<td class="org-left"><b>Multiple files</b></td>
<td class="org-left"><code>g++ *.h *.cpp</code></td>
</tr>

<tr>
<td class="org-left"><b>Set custom exe name</b></td>
<td class="org-left"><code>g++ BLAH.cpp -o NAME.exe</code></td>
</tr>
</tbody>
</table>

If no `-o` flag is set, the default program name will be `a.exe` (Windows) or
`a.out` (Linux/Mac).
If there are syntax errors they will be reported after this command. If nothing
is displayed then that means the build was successful.

<div class="LATEX" id="orgfa84e1b">
<p>
\vspace{0.5cm}
</p>

</div>

**Running your program:**

Run your program in the terminal with:

<table border="2" cellspacing="0" cellpadding="6" rules="groups" frame="hsides">


<colgroup>
<col  class="org-left" />

<col  class="org-left" />
</colgroup>
<tbody>
<tr>
<td class="org-left"><b>No arguments</b></td>
<td class="org-left"><code>./PROGRAM.exe</code></td>
</tr>

<tr>
<td class="org-left"><b>Arguments</b></td>
<td class="org-left"><code>./PROGRAM.exe arg1 arg2 arg3</code></td>
</tr>
</tbody>
</table>

<div class="LATEX" id="org8d588eb">
<p>
\newpage
</p>

</div>


<a id="orgd06d3c9"></a>

### U02 Lab: Programs and variables


<a id="org036afcc"></a>

### U03 Lab: Control flow


<a id="org9203a4c"></a>

### U04 Lab: Structs


<a id="org2306f9b"></a>

### U05 Lab: Strings and File I/O


<a id="orgfde6374"></a>

### U06 Lab: Arrays and vectors


<a id="orgb2bcd82"></a>

### U07 Lab: Pointers and dynamic arrays


<a id="org2adf44b"></a>

### U08 Lab: Functions


<a id="org3c4bcd0"></a>

### U09 Lab: Classes


<a id="org6216665"></a>

### U10 Lab: Inheritance and composition


<a id="org50d0e9a"></a>

### U11 Lab: Searching and sorting


<a id="orgc0eb299"></a>

### U12 Lab: Recursion basics

<div class="LATEX" id="org6fc11c1">
<p>
\newpage
</p>

</div>


<a id="org3d2960f"></a>

## Tech literacy


<a id="orga7d62a1"></a>

### U01 Discussion: Study skills and course success overview


<a id="orgedd76aa"></a>

### U05 Discussion: WIP


<a id="org7c15ef2"></a>

### U09 Discussion: WIP


<a id="org212743a"></a>

### U11 Discussion: WIP


<a id="orga60dd89"></a>

### U13 Discussion: WIP


<a id="org358b984"></a>

### U15 Discussion: WIP


<a id="org0704cd2"></a>

### U17 Discussion: WIP

\workinprogress

<div class="LATEX" id="orge9eca4c">
<p>
\newpage
</p>

</div>


<a id="org5d76e03"></a>

## Semester project

Project homepage:

-   <https://gitlab.com/rachels-courses/semester-projects/facebase-2025-08>


<a id="orgd088986"></a>

### U01 Project: Designing objects


<a id="orgd30f403"></a>

### U02 Project: Variables


<a id="orgad6fce8"></a>

### U04 Project: Structs


<a id="org24e1e06"></a>

### U05 Project: File I/O


<a id="orgaa56e3b"></a>

### U06 Project: Vectors of data


<a id="org96fcb60"></a>

### U07 Project: Pointers to other objects


<a id="org5f4228a"></a>

### U08 Project: Functions


<a id="org9a37bb7"></a>

### U09 Project: Classes


<a id="org5eda9a4"></a>

### U11 Project: Searching and sorting

<div class="LATEX" id="orgd19b199">
<p>
\newpage
</p>

</div>


<a id="org499f497"></a>

## About the exams


<a id="orga4fcf41"></a>

### Core Concepts


<a id="org6fc992f"></a>

### Coding and Analysis


<a id="org6f997cf"></a>

### Mock Interview

\workinprogress

<div class="LATEX" id="orgf8f52a5">
<p>
\newpage
</p>

</div>


<a id="org6a6e399"></a>

# Appendix A: Additional resources


<a id="orga38a527"></a>

## C++ quick reference

**C++ basics**

-   Starter C++ program:
    
        // WITHOUT ARGUMENTS     // WITH ARGUMENTS
        int main()               int main( int argCount, char* args[] )
        {                        {
          return 0;                return 0;
        }                        }

-   Declare a variable: `DATATYPE VARIABLENAME;`
    
        int myNumber;      string myString;      float myFloat;

-   Declare a variable and initialize it: `DATATYPE VAR = VALUE;`
    
        int myNumber = 10;   string myString = "Hello!";    float myFloat = 9.99;
        char myChar = 'a';   bool myBool = true;

-   Declare a named constant: `const DATATYPE NAME = VALUE;`
    
        const int NUMBER = 10;      const string STATE = "Missouri";

-   Assign a value to a variable that has already been declared: `VAR = VALUE;`
    
        myNumber = 100;             myString = "Goodbye";

-   Copy a value from one variable to another: `RECEIVER = COPYME;`
    
        vipStudent = student3;

-   Output text to the console: `cout << ITEM << ITEM << endl;`
    -   You can mix variables (`VAR`) and string literals (`"HI"`), as long as the stream operator `<<` is between each item.

-   Get input from the keyboard and store it in a variable: `cin >> VAR;`

-   Get a full line of text and store in a string: `getline( cin, VAR );`
    
    -   Only works with **string variables**.
    -   Note that if you have a `cin >>` statement immediately before the getline statement, your input will get skipped.
        In this case you need to add a `cin.ignore()` statement:
    
        cin >> myNumber;
        cin.ignore();
        getline( cin, myString );

\newpage

**Branching**

-   If statements:
    
        
        // IF STATEMENT                   // IF/ELSE STATEMENT
        if ( a == 1 )                     if ( a == 1 )
        {                                 {
          // Executes when a == 1           // Executes when a == 1
        }                                 }
                                          else
                                          {
                                            // Executes when a != 1
                                          }
        
        
        
        // IF/ELSE IF STATEMENT           // IF/ELSE IF/ELSE STATEMENT
        if ( a == 1 )                     if ( a == 1 )
        {                                 {
            // Executes when a == 1         // Executes when a == 1
        }                                 }
        else if ( a == 2 )                else if ( a == 2 )
        {                                 {
            // Executes when a != 1         // Executes when a != 1
            // and a == 2                   // and a == 2
        }                                 }
                                          else
                                          {
                                            // Executes when a != 1
                                            // and a != 2
                                          }
    
    -   **If:** If the condition evaluates to true, then execute the code within the if statement. Otherwise, skip that code completely.
    -   **If/else:** If the condition from if statement results to false, then the code in the else case is executed instead. No condition is written with the else case.
    -   **If/else if statement:** Checks each condition in order. If one is true, then subsequent `else if` statements are ignored.
    -   **If/else if/else statement:** Similar to above, but if all `if` and `else if` statements are false, then `else` is executed.

\newpage

**Switch statements**

-   Switch statement: `switch( VARIABLE ) { case VALUE: break; }`
    
    -   The switch variable can be int, char, but not string.
    
        switch( myNumber )
        {
          case 1:  cout << "It's one!" << endl; break;
          case 2:  cout << "It's two!" << endl; break;
          default: cout << "I don't know what it is!" << endl;
        }

**Looping**

-   Conditional loops:
    
        // WHILE LOOP                   // DO...WHILE LOOP
        while ( a < b )                 do
        {                               {
          cout << a << endl;              cout << "Enter a number: ";
          a++;                            cin >> input;
        }                               } while ( input < 0 || input > max );
    
    -   Looping with While Loops: `while ( CONDITION ) { }`
        -   Runs 0 or more times, depending on whether the CONDITION is true.
    -   Looping with Do&#x2026;While Loops: `do { } while ( CONDITION );`
        -   Runs *at least once* and then continues looping if the condition is true.

-   For loops:
    
        // TRADITIONAL FOR LOOP                // RANGE-BASED FOR LOOP
        for ( int i = 0; i < 10; i++ )         vector<int> myVec = { 1, 2, 3, 4 };
        {                                      for ( int element : myVec )
          cout << i << endl;                   {
        }                                        cout << element << endl;
                                               }
    
    -   Traditional for loops: `for ( INIT; CONDITION; UPDATE ) { }`
        -   Iterate some amount of times through the loop based on your counter variable and range.
    -   Range-based for loops: `for ( INIT : RANGE ) { }`
        -   Iterates over all elements in a collection. Only moves forward, doesn't give access to index

\newpage

**Arrays**

-   Declare a traditional C-style array: `DATA_TYPE ARRAY_NAME[SIZE];`
    -   When declaring a vanilla array, you need to set its size. You can either hard-code the size with a number or use a named constant.

-   Declare an STL array object: `array<DATA_TYPE, SIZE> ARRAY_NAME;`
    -   Remember that you will need `#include <array>` at the top of your file to use the array object.
    -   Use the array documentation (<https://cplusplus.com/reference/array/array/>) for info on its functions.

-   Declare an STL vector object: `vector<DATA_TYPE> VECTOR_NAME;`
    -   Use the vector documentation (<https://cplusplus.com/reference/vector/>) for info on its functions.

-   Initialize array/vector with an initializer list:
    
        vector<string> cats3 = { "Kabe", "Luna", "Pixel", "Korra" };

-   Iterate over an array/vector:
    
        // STL Array and STL Vector:
        for ( size_t i = 0; i < bankBalances.size(); i++ )
        {
          cout << "index: " << i << ", value: " << students[i] << endl;
        }
    
    -   `size_t` is another name for an `unsigned int`, which allows values of 0 and above - no negatives.

**File input and output**

-   Reading and writing with ifstream and ofstream:
    
        // WRITE OUT TO A TEXT FILE        // READ IN FROM A TEXT FILE
        ofstream output;                   ifstream input;
        output.open( "file.txt" );         input.open( "file.txt" );
                                           if ( input.fail() )
        // Write to text file              {
        output << "Hello, world!";           cout << "ERROR!" << endl;
                                           }
                                           string buffer;
        
                                           // read a word
                                           input >> buffer;
        
                                           // read a line
                                           getline( input, buffer );
-   Create an output file and write with `ofstream` (output file stream)
-   Create an input file and read with `ifstream` (input file stream)
    -   `INFILE >> VAR;` to read one word at a time
    -   `getline( INFILE, VAR );` to read one line at a time
-   Make sure to have `#include <fstream>` in any files using `ifstream` or `ofstream`!

-   Prevent file duplication with **File Guards**: When creating .h/.hpp files, it is important to include these lines to prevent file duplication, which happens if you #include this file in more than one place.
    
        #ifndef _FILENAME_H // LABEL SHOULD BE UNIQUE FOR EACH .h FILE!
        #define _FILENAME_H
        
        // Code goes here
        
        #endif

-   Function declaration: A function declaration contains the function header and no body. It declares that the function exists and will be defined elseware.
    
        // NO output return          // int output return
        // NO input parameters       // two int input parameters
        void DisplayMenu();          int Sum(int a, int b);

-   Function definition: A function definition defines how the function operates. It includes the function header and a function body, which has commands in it.
    
        void DisplayMenu()                      int Sum(int a, int b)
        {                                       {
          cout << "1. Deposit" << endl;           return a + b;
          cout << "2. Withdraw" << endl;        }
          cout << "3. Quit" << endl;
        }

-   Calling a function: Calling a function requires invoking the function's name and passing in any arguments.
    
        DisplayMenu();
        
        int result = Sum( 1, 2 ); // Passing in literal values
        
        int num1 = 2;
        int num2 = 5;
        int result = Sum( num1, num2 ); // Passing in variable values

\newpage

**Classes**

-   Declaring a class: Remember that classes must end with `;` on their closing curly brace!
    
        // EXAMPLE              // STUDENT CLASS
        class CLASSNAME         class Student
        {                       {
            public:             public:
                                  // Constructor functions
                                  Student();
            protected:            Student( string new_name, float new_gpa );
        
                                  // Member functions
            private:              void Setup( string new_name, float new_gpa );
                                  void Display();
        };
                                private:
                                  // Member variables
                                  string name;
                                  float gpa;
                                };

-   Defining a class member function (method): `RETURNTYPE CLASSNAME::FUNCTIONNAME( PARAMETERS )`
    
    -   A class' member functions must be **declared** within the class declaration. Then, you **define** the member function within a .cpp file.
    
        // Function definition
        void Student::Setup( string name, float gpa )
        {
          m_name = name;
          m_gpa = gpa;
        }

\newpage

-   Getter function, aka Accessor:
    -   Doesn't take in any inputs (parameters)
    -   Returns the value of the member variable (return type should match the member variable)
    -   Getter functions can be good for formatting data before returning it

    // Basic getter function     // Example of formatting before returning data
    float Student::GetGPA()      string Person::GetFullName()
    {                            {
      return m_gpa;                return m_lastname + ", " + m_firstname;
    }                            }

-   Setter function, aka Mutator:
    -   Takes in an input value for a new value for the member variable - parameter should have the same data type as the member variable
    -   Doesn't return any data - void return type
    -   Setter functions should include any needed error checking and reject invalid data

    // Basic setter function                // Example of data validity check
    void Student::SetGPA( float newGpa )    void Student::SetGPA( float newGpa )
    {                                       {
      m_gpa = newGpa;                         if ( newGpa < 0 || newGpa > 4 )
    }                                         {
                                                cout << "Error! Invalid GPA!" << endl;
                                                return; // Return without saving data
                                              }
                                              else
                                              {
                                                m_gpa = newGpa;
                                              }
                                            }

**Pointers**

-   Declare a pointer: `DATATYPE* PTRNAME = nullptr;`
-   Assign an address to a pointer: `PTRNAME = &VARIABLE;`
    -   Pointer variables store addresses as their value. To get the address of a variable, prefix the variable name with the address-of operator `&`.
-   Dereference a pointer: `*PTRNAME`
-   Dereference an object pointer and access a member variable: `PTRNAME->MEMBER`

    // DECLARING POINTERS
    int * ptrInt = nullptr;
    string * ptrString = nullptr;
    
    
    // SETTING POINTERS TO ADDRESSES
    string name = "Bob";      // Normal variable
    string * ptrName = &name; // Pointer
    
    
    // DEREFERENCING POINTERS
    cout << *ptrName; // Display contents that pointer is pointing to
    cin >> *ptrName; // Overwrite contents that pointer is pointing to
    
    
    // POINTERS TO OBJECTS
    Student* newStudent = new Student;
    newStudent->name = "Hikaru";
    cout << "Student name: " << newStudent->name << endl;
    
    // CHECKING IF POINTER IS SAFE
    if ( ptrName != nullptr )
    {
      // Pointer is safe to use...
    }

-   Allocate memory for a single variable: `DATATYPE* PTRNAME = NEW DATATYPE;`
-   Deallocate memory of a single variable: `DELETE PTRNAME;`
-   Allocate memory for an array: `DATATYPE* PTRNAME = new DATATYPE[ SIZE ];`
-   Deallocate memory of an array: `DELETE [] PTRNAME;`

    // ALLOCATE MEMORY                        // DEALLOCATE MEMORY
    // FOR A SINGLE VARIABLE                  // FOR A SINGLE VARIABLE
    int * num = new int;                      delete num;
    Node* newNode = new Node;                 delete newNode;
    
    
    // ALLOCATE SPACE FOR AN ARRAY            // DEALLOCATE SPACE FOR AN ARRAY
    int * numList = new int[100];             delete [] numList;
    Node* nodeList = new Node[10];            delete [] nodeList;


<a id="orgcf8d53b"></a>

## VS Code


<a id="org5dc9109"></a>

### How to open your project


1.  **How to open your "project" in VS Code**

    -   **Open in VS Code:**
        
        ![img](../images/reference/vscode/vscode_open1.png)
        Once you're ready to start programming, from the **File**
        menu, select **Open Folder&#x2026;**.
    
    -   **Select folder:**
        
        ![img](../images/reference/vscode/vscode_open_repofolder.png)
        Locate your **repository folder**
        (named something like cs200-username-repo).
        Highlight the folder and click **Open Folder**.
    
    -   **Project view:**
        
        ![img](../images/reference/vscode/vscode_repo_opened.png)
        You will be able to see all the contents of your repository on the left side.
    
    -   The left view shows you all of the folders and files within the folder you opened.
    -   You can double-click one of the folders (which have a `>` to its left)
        to open it and you can see the code within the folder.
        If you double-click a file it will open it in the editor view.
    -   The right view shows the currently opened code file. You can edit your code in this view.


<a id="orge8ad1b3"></a>

### How to build and run your program


1.  **VSCode terminal**

    -   **View > Terminal:**
        
        ![img](../images/reference/vscode/vscode_build_viewterminal.png)
        To open the terminal, click on the **View** dropdown
        from the top menu and select **Terminal**.
    
    -   The **Terminal** is a text interface, we will use some basic
        commands to work with our code. The terminal has a
        **prompt**, which displays the current folders that you're
        inside of (called the **path**), and ends with a `>` sign.
        You can type commands after the `>`.
    
    <div class="LATEX" id="org07322cc">
    <p>
    \vspace{2cm}
    </p>
    
    </div>
    
    **Command: `ls` - LiSt files and folders**
    
    -   If you type `ls` (that is a lower-case L and S) and hit ENTER, it will show you the files and folders in this location.
    
    ![img](../images/reference/vscode/vscode_open_repo_terminal.png)
    
    **Command: `cd` - Change Directory**
    
    -   If you type `cd` and the name of a folder, it will move you into that folder. This can be useful to go between your different projects.
    
    ![img](../images/reference/vscode/vscode_open_repo_terminal_cd.png)
    
    -   `cd FOLDERNAME` will put you inside the folder named, and
    -   `cd ..` will take you out of the current folder you're in.
    
    ---

2.  **Building your C++ program**

    -   Every time you make a change to your C++ source code
        you will have to **compile** (aka **build**) the code
        into an executable (**.exe**) file.
    -   For smaller projects, you will use the `g++` program directly.
        For larger projects, we will use the `make` command to build our programs.
    
    1.  Build with g++
    
        
        1.  **Building your program with g++**
        
            Make sure your terminal is in the correct directory that contains your
            C++ source files. Use the `ls` command to check what files are available:
            
            ![img](../images/reference/vscode/vscode_build_terminal_gpp.png)
            
            You can build your program in several different ways:
            
            <table border="2" cellspacing="0" cellpadding="6" rules="groups" frame="hsides">
            
            
            <colgroup>
            <col  class="org-left" />
            
            <col  class="org-left" />
            </colgroup>
            <thead>
            <tr>
            <th scope="col" class="org-left"><b>Command</b></th>
            <th scope="col" class="org-left"><b>Effect</b></th>
            </tr>
            </thead>
            <tbody>
            <tr>
            <td class="org-left"><code>g++ FILENAME.cpp</code></td>
            <td class="org-left">Builds just one C++ file into <code>a.out</code> or <code>a.exe</code></td>
            </tr>
            </tbody>
            <tbody>
            <tr>
            <td class="org-left"><code>g++ FILENAME.cpp -o program.exe</code></td>
            <td class="org-left">Builds just one C++ file into a program named <code>program.exe</code></td>
            </tr>
            </tbody>
            <tbody>
            <tr>
            <td class="org-left"><code>g++ *.cpp *.h</code></td>
            <td class="org-left">Build all .cpp and .h source files into <code>a.out</code> or <code>a.exe</code></td>
            </tr>
            </tbody>
            <tbody>
            <tr>
            <td class="org-left"><code>g++ *.cpp *.h -o program.exe</code></td>
            <td class="org-left">Build all .cpp and .h source files into <code>program.exe</code></td>
            </tr>
            </tbody>
            </table>
    
    2.  Build with make
    
        
        1.  **How to build from the terminal using Makefiles:**
        
            ![img](../images/reference/gcc/build_terminal_makefile_openterminal.png)
            
            Navigate to the `Project_Makefile` folder on your computer and open this path in the Terminal, Command Prompt, or PowerShell.
            
            Type in the `make` command to build the program. It will start showing the build output:
            
            ![img](../images/reference/gcc/build_terminal_makefile_build.png)
            
            Once the build process is over, use `ls` to look at the files in the directory:
            
                CPPReviewClasses_out  Makefile  obj
            
            The file labeled "`_out`" is our executable file. To run the program, use the `./` command followed by
            the name of the program:
            
            ![img](../images/reference/gcc/build_terminal_makefile_run.png)
            
            Any time you make changes to a code file in the project, you will need to run `make` again to rebuild the code.
            
            To do this, we use
              the **g++** compiler program.
            
            -   To run the program, we list
                the program name first (`g++`) then give it any options
                after a space. For g++, the option will be the code file
                we want to build:
            
            ![img](../images/reference/vscode/vscode_build_terminal_gpp.png)
            
            -   `g++ test.cpp` will build "test.cpp" into an executable file.
                On **Windows**, it will generate **a.exe**. On Linux and Mac,
                it will generate **a.out**. You can use the `ls` command
                to make sure your program is shown.
            
            -   If the build is successful, g++ won't give you any messages
                and just return you to the prompt to enter a new command.
                However, if there are syntax errors in your code, it will
                display the errors afterwards. You will need to fix any
                syntax errors in order to get the program to build.
            
            ---

3.  **Running your program**

    -   To run the program, use the `./PROGRAMNAME` command,
        this runs your program. By default, g++ generates a
        `a.exe` or `a.out` file, so to run you would use
        `./a.exe` or `./a.out`:
    
    ![img](../images/reference/vscode/vscode_build_terminal_run.png)


<a id="org2741969"></a>

### How to **clone** your GitLab repository in VS Code


1.  **How to clone a Git repo in VS Code**

    -   Once you have a GitLab account, the instructor
        will set up a **course repository** for you.
        This is a folder on a server where you can keep
        your work backed up. You can sync between
        the files on your desktop and any changes on the
        server (the instructor may add new files or make
        updates to your code to add comments).
    
    -   **Copy repo URL:**
        
        ![img](../images/reference/vscode/vscode_clonerepo_copyurl.png)
        Go to your **GitLab repository webpage** and locate
        the blue **code** button. Click on it, then copy the
        URL underneath **Clone with HTTPS**.
    
    -   **Clone repository:**
        
        ![img](../images/reference/vscode/vscode_clonerepo_clonerepository.png)
        Within **VSCode**, click on the icon on the left that looks
        like a node branching into two nodes. This is the **source control**
        tab. Click on the **Clone Repository** button.
    
    -   **Clone in VS Code:**
        ![img](../images/reference/vscode/vscode_clonerepo_repourl.png)
        A little box will pop up at the top of VSCode asking
        for a **repository URL**. Paste the copied URL from the
        website here, then hit **enter**.
    
    -   **Select repository destination:**
        
        ![img](../images/reference/vscode/vscode_clonerepo_setdestination.png)
        It will ask you to set a destination for your course folder.
        I would suggest putting in in your **Documents** or **Desktop**.
        Once you've found a location, click the
        **Select as Repository Destination** button.
    
    -   **View on computer:**
        
        ![img](../images/reference/vscode/vscode_clonerepo_onexplorer.png)
        Once it's been cloned, you will be able to see the folder
        on your computer under the **file explorer**. You will
        work from this directory.
    
    -   As you work through assignments you will periodically
        back up your work and sync it with the server, but
        we will cover that later on.


<a id="orgced7d1c"></a>

### How to **add, commit, and sync** changes to GitLab in VS Code


1.  **Committing and syncing to back up your work**

    -   Once you've made any changes to your repository,
        under the **Source Control** tab (the branching icon),
        it will show a little notification bubble with a number
        in it.
    
    ![img](../images/reference/vscode/vscode_changefile.png)
    
    -   From this page, you can back up your changes. In the little
        text box, add a useful message to keep note of what you
        changed (e.g., "Fixed bug with input", "Finished with u02 lab"),
        then click the **Commit** button to make a backup snapshot.
    
    ![img](../images/reference/vscode/vscode_changefile_commitmessage.png)
    
    -   After a commit, the button turns into a **Sync Changes** button.
        This will send your changes to the server for long-term storage.
        You will also need to save your files on the server so that
        the instructor can see your work. You can click it any time
        you're doing a commit to back up your work.
    
    ![img](../images/reference/vscode/vscode_changefile_sync.png)
    
    -   Once you've synced your work, on the **GitLab repo website**
        you will be able to see your latest commit message:
    
    ![img](../images/reference/vscode/vscode_changefile_website1.png)
    
    -   If you click on the folder and file that you edited
        you will be able to see the updates online as well:
    
    ![img](../images/reference/vscode/vscode_changefile_website3.png)


<a id="orgbbfa606"></a>

### Checking out a different GitLab **branch** to work on


1.  **Checking out a different branch**

    ![img](../images/reference/vscode/vscode_pullfrom.png)
    
    From the source control tab in VS Code, click on the "&#x2026;" icon next to the
    collapsable Source Control menu. Go to the "Pull, Push" menu, and select
    "Pull from&#x2026;".
    
    ![img](../images/reference/vscode/vscode_pullfrom2.png)
    
    The command palette will drop down. Select the "main" branch to grab all the
    latest branches and information.
    
    If this doesn't work, from the VS Code terminal, you can also enter:
    
        git pull
    
    or
    
        git pull origin main
    
    ![img](../images/reference/vscode/vscode_branch_view.png)
    
    At the bottom of VS Code, click on the bar where it shows the name of the
    current branch that you're on. By default, this might be `main`.
    
    If the branch you want doesn't show up in the list (even when you start
    typing in the name), you may need to do a `git pull` to grab all the latest
    changes from the server. You'll want to do a pull anyway, to make sure that
    you are on the latest version of the codebase.


<a id="org8fb3dd3"></a>

### Common errors in VS Code


1.  **VSCode: Please clean your repository working tree before checkout.**

    This means you have pending changes that you have not yet committed and thus
    backed up. Either revert files you don't need the changes of or add them to
    a changeset and create a commit, then you should be able to sync your code.
    
    <div class="LATEX" id="orgff6e785">
    <p>
    \vspace{1cm}
    </p>
    
    </div>

2.  **VSCode: Can't push refs to remote. Try running "Pull" first to integrate your changes.**

    Make sure to sync your changes to get latest from the server.
    
    ![img](../images/reference/vscode/vscode-source-sync.png)
    
    If that doesn't work, click on the "Show Command Output" button in the
    error dialog to get a more descriptive error message.
    
    <div class="LATEX" id="org5418011">
    <p>
    \vspace{1cm}
    </p>
    
    </div>


<a id="org43ab846"></a>

## GitLab


<a id="org47b43d5"></a>

### TODO How to view and claim tickets (issues)

\workinprogress


<a id="org5758853"></a>

### Common errors with Git


1.  **Error: "Attempting to check in one or more blobs which exceed the limit"**

    Particularly with CS 250, this might occur for your CSV data file.
    You will want to make sure you *don't* commit the CSV file to your
    repository.
    
    If you need to, you can undo some commits until you find
    the one where you committed the large file:
    
    Click on the "&#x2026;" menu in the source control header, then go to
    the **Commit** submenu and select **Undo Last Commit**. You can do
    this several times.
    
    ![img](../images/reference/vscode/vscode_undo_commit.png)


<a id="org7ed5d2e"></a>

## g++ and make


<a id="orgf2759c3"></a>

### Build in the terminal with g++


1.  **Building your program with g++**

    Make sure your terminal is in the correct directory that contains your
    C++ source files. Use the `ls` command to check what files are available:
    
    ![img](../images/reference/vscode/vscode_build_terminal_gpp.png)
    
    You can build your program in several different ways:
    
    <table border="2" cellspacing="0" cellpadding="6" rules="groups" frame="hsides">
    
    
    <colgroup>
    <col  class="org-left" />
    
    <col  class="org-left" />
    </colgroup>
    <thead>
    <tr>
    <th scope="col" class="org-left"><b>Command</b></th>
    <th scope="col" class="org-left"><b>Effect</b></th>
    </tr>
    </thead>
    <tbody>
    <tr>
    <td class="org-left"><code>g++ FILENAME.cpp</code></td>
    <td class="org-left">Builds just one C++ file into <code>a.out</code> or <code>a.exe</code></td>
    </tr>
    </tbody>
    <tbody>
    <tr>
    <td class="org-left"><code>g++ FILENAME.cpp -o program.exe</code></td>
    <td class="org-left">Builds just one C++ file into a program named <code>program.exe</code></td>
    </tr>
    </tbody>
    <tbody>
    <tr>
    <td class="org-left"><code>g++ *.cpp *.h</code></td>
    <td class="org-left">Build all .cpp and .h source files into <code>a.out</code> or <code>a.exe</code></td>
    </tr>
    </tbody>
    <tbody>
    <tr>
    <td class="org-left"><code>g++ *.cpp *.h -o program.exe</code></td>
    <td class="org-left">Build all .cpp and .h source files into <code>program.exe</code></td>
    </tr>
    </tbody>
    </table>


<a id="org171157e"></a>

### Build in the terminal with make


1.  **How to build from the terminal using Makefiles:**

    ![img](../images/reference/gcc/build_terminal_makefile_openterminal.png)
    
    Navigate to the `Project_Makefile` folder on your computer and open this path in the Terminal, Command Prompt, or PowerShell.
    
    Type in the `make` command to build the program. It will start showing the build output:
    
    ![img](../images/reference/gcc/build_terminal_makefile_build.png)
    
    Once the build process is over, use `ls` to look at the files in the directory:
    
        CPPReviewClasses_out  Makefile  obj
    
    The file labeled "`_out`" is our executable file. To run the program, use the `./` command followed by
    the name of the program:
    
    ![img](../images/reference/gcc/build_terminal_makefile_run.png)
    
    Any time you make changes to a code file in the project, you will need to run `make` again to rebuild the code.


<a id="org11a8d03"></a>

### Common errors with g++


1.  **g++: error: "No such file or directory. fatal error: no input files."**

    **Error:**
    
        g++: error: No such file or directory. fatal error: no input files.
    
    **Solution:**
    
    This means that you used "Open Folder" in the wrong location. Please make sure to open up the subfolder for a given practice or graded program to work on in VS Code.
    
    <div class="LATEX" id="orgc49f9c9">
    <p>
    \vspace{1cm}
    </p>
    
    </div>

2.  **make: "make is not recognized as the name of a cmdlet."**

    **Error:**
    
        make : The term 'make' is not recognized as the name of a cmdlet, function, script file, or operable program. Check the spelling of the name, or if a path was included, verify
        that the path is correct and try again.
        At line:1 char:1
        + make debug
        + ~~~~
        + CategoryInfo : ObjectNotFound: (make:String) [], CommandNotFoundException
        + FullyQualifiedErrorId : CommandNotFoundException
    
    **Solution:**
    
    You need to go to C:\MinGW\bin on your computer and rename the "mingw32-make.exe" program to "make.exe".


<a id="org1fb53ec"></a>

## TODO Debuggers gdb and lldb

\workinprogress

<div class="LATEX" id="orgc839b81">
<p>
\newpage
</p>

</div>


<a id="org399c037"></a>

# Appendix B: Lab starter code


<a id="orgc6fed07"></a>

## U02 Lab starter code: Programs and Variables


### Starter code

-   practice 1 - greetings

    -   greetings.cpp
    
        <div class="FRAMED" id="org0319360">
        <div class="org-src-container">
        <pre class="src src-cpp">#include &lt;iostream&gt;   // Console input and output
        #include &lt;string&gt;     // String data type
        using namespace std;  // Using the STanDard C++ library
        
        int main()
        {
            cout &lt;&lt; "-- GREETINGS PROGRAM --" &lt;&lt; endl;
        
            // Variable declarations
            string course_name;
            string season;
            int year;
        
            // TODO: 1. Set values for these variables.
            course_name = "CS200";
            season = "Summer";
            year = 2025;
        
            // TODO: Use `cout` to display a label "Course:" and then the
            //       value of the corresponding variable.
        
            // TODO: Use `cout` to display a label "Semester:" and then the
            //       the value season and year variables.
        
            return 0;
        }
        </pre>
        </div>
        
        </div>

-   practice 2 - sum

    -   sum.cpp
    
        <div class="FRAMED" id="orge1516dc">
        <div class="org-src-container">
        <pre class="src src-cpp">#include &lt;iostream&gt;   // Console input and output
        #include &lt;string&gt;     // String data type
        using namespace std;  // Using the STanDard C++ library
        
        /** greetings program
            argument 1: number 1
            argument 2: number 2
        */
        int main( int argCount, char* args[] )
        {
            cout &lt;&lt; "-- SUM PROGRAM --" &lt;&lt; endl;
            // Check to see if program was ran with enough arguments
            if ( argCount &lt; 3 ) { cout &lt;&lt; "Not enough arguments! Expected: "
                                       &lt;&lt; args[0] &lt;&lt; " NUMBER1 NUMBER2" &lt;&lt; endl;
                return 1;
            }
        
            // Converting arguments to variables
            float number1 = stof( args[1] );
            float number2 = stof( args[2] );
            float result;
        
            // TODO: Calcluate the sum of `number1` and `number2` and store
            //       the result in `result`.
        
            cout &lt;&lt; number1 &lt;&lt; " + " &lt;&lt; number2 &lt;&lt; " = " &lt;&lt; result &lt;&lt; endl;
        
            return 0;
        }
        </pre>
        </div>
        
        </div>

-   practice 3 - order

    -   sum.cpp
    
        <div class="FRAMED" id="org8ce4597">
        <div class="org-src-container">
        <pre class="src src-cpp">#include &lt;iostream&gt;   // Console input and output
        #include &lt;iomanip&gt;    // Special output formatting
        #include &lt;string&gt;     // String data type
        using namespace std;  // Using the STanDard C++ library
        
        /** greetings program
            argument 1: food name
            argument 2: price
            argument 3: quantity to order
        */
        int main( int argCount, char* args[] )
        {
            cout &lt;&lt; "-- ORDER PROGRAM --" &lt;&lt; endl;
            // Check to see if program was ran with enough arguments
            if ( argCount &lt; 4 ) { cout &lt;&lt; "Not enough arguments! Expected: "
                                       &lt;&lt; args[0] &lt;&lt; " FOOD PRICE AMOUNT"
                                       &lt;&lt; endl;
                return 1;
            }
            cout &lt;&lt; fixed &lt;&lt; setprecision( 2 ); // Set up for USD formatting
        
            // Converting arguments to variables
            string food = string( args[1] );
            float price = stof( args[2] );
            int amount = stoi( args[3] );
            float total_cost = 0;
        
            // TODO: Calculate the total price of the order by multiplying
            //       `price` and `amount` then display the food, price,
            //       amount, and total price.
        
        
            cout &lt;&lt; "Total price: $" &lt;&lt; total_cost &lt;&lt; endl;
        
            return 0;
        }
        </pre>
        </div>
        
        </div>

-   practice 4 - cinwords

    -   cin.cpp
    
        <div class="FRAMED" id="org0987401">
        <div class="org-src-container">
        <pre class="src src-cpp">#include &lt;iostream&gt;
        #include &lt;fstream&gt;
        using namespace std;
        
        /** Recipe program, no arguments
        */
        int main()
        {
            float batches;
            float cups_of_butter = 1.0;
            float cups_of_sugar  = 0.5;
            float cups_of_flour  = 2.0;
        
            cout &lt;&lt; "-- RECIPE PROGRAM --" &lt;&lt; endl;
        
            cout &lt;&lt; "How many batches of cookies do you want to make?" &lt;&lt; endl;
            cout &lt;&lt; "(0.5 = half, 1 = normal, 2 = double):" &lt;&lt; endl;
            cout &lt;&lt; "Choice: ";
        
            // TODO: Get the user's input, store it in the batches variable.
        
            // This displays the ingredient amounts, adjusted  by batches.
            cout &lt;&lt; cups_of_butter * batches
                 &lt;&lt; " cups of butter" &lt;&lt; endl;
            cout &lt;&lt; cups_of_sugar * batches
                 &lt;&lt; " cups of sugar" &lt;&lt; endl;
            cout &lt;&lt; cups_of_flour * batches
                 &lt;&lt; " cups of flour" &lt;&lt; endl;
        
            return 0;
        }
        </pre>
        </div>
        
        </div>

-   practice 5 - cinlines

    -   getline.cpp
    
        <div class="FRAMED" id="orgf933147">
        <div class="org-src-container">
        <pre class="src src-cpp">#include &lt;iostream&gt;
        #include &lt;string&gt;
        using namespace std;
        
        /**
        */
        
        int main()
        {
            cout &lt;&lt; "-- ADDRESS PROGRAM --" &lt;&lt; endl;
        
            string street1, street2, city, state, zipcode;
        
            // TODO: Have the user enter information for each of the variables.
            //       Use the getline function.
        
            cout &lt;&lt; "Enter street address 1: ";
            // Get input:
        
            cout &lt;&lt; "Enter street address 2: ";
            // Get input:
        
            cout &lt;&lt; "Enter city: ";
            // Get input:
        
            cout &lt;&lt; "Enter state: ";
            // Get input:
        
            cout &lt;&lt; "Enter zipcode: ";
            // Get input:
        
            cout &lt;&lt; string( 80, '-' ) &lt;&lt; endl;
        
            cout &lt;&lt; street1
                 &lt;&lt; endl &lt;&lt; street2
                 &lt;&lt; endl &lt;&lt; city &lt;&lt; ", " &lt;&lt; state &lt;&lt; " " &lt;&lt; zipcode
                 &lt;&lt; endl;
        
            return 0;
        }
        </pre>
        </div>
        
        </div>
        
        ---


<a id="org75ff2a3"></a>

## U03 Lab starter code: Control Flow


### Starter code

-   practice 1 - if

    -   bank.cpp
    
        <div class="FRAMED" id="orgb4bdc7e">
        <div class="org-src-container">
        <pre class="src src-cpp">#include &lt;iostream&gt;
        #include &lt;iomanip&gt;
        using namespace std;
        
        int main( int argCount, char* args[] )
        {
            cout &lt;&lt; "-- BANK BALANCE PROGRAM -- " &lt;&lt; endl;
            if ( argCount &lt; 3 )
            {
                cout &lt;&lt; "NOT ENOUGH ARGUMENTS! Expected: "
                     &lt;&lt; args[0] &lt;&lt; " withdraw balance" &lt;&lt; endl;
                return 1;
            }
        
            float withdraw = stof( args[1] );
            float balance = stof( args[2] );
            float remaining = 0;
        
            cout &lt;&lt; fixed &lt;&lt; setprecision( 2 ); // USD formatting
        
            // TODO: Implement withdrawal and balance check
            cout &lt;&lt; endl;
        
            cout &lt;&lt; endl;
            return 0;
        }
        </pre>
        </div>
        
        </div>

-   practice 2 - if/else

    -   isneg.cpp
    
        <div class="FRAMED" id="orgdf55da7">
        <div class="org-src-container">
        <pre class="src src-cpp">#include &lt;iomanip&gt;
        #include &lt;iostream&gt;
        using namespace std;
        
        int main(int argCount, char *args[])
        {
            cout &lt;&lt; "-- NEGATIVITY DETECTOR -- " &lt;&lt; endl;
            if ( argCount &lt; 2 )
            {
                cout &lt;&lt; "NOT ENOUGH ARGUMENTS! Expected: "
                     &lt;&lt; args[0] &lt;&lt; " number" &lt;&lt; endl;
                return 1;
            }
        
            float number = stof(args[1]);
        
            cout &lt;&lt; number &lt;&lt; " is ";
            // TODO: Implement negative check
        
            cout &lt;&lt; endl;
            return 0;
        }
        </pre>
        </div>
        
        </div>

-   practice 3 - if/else if

    -   grade.cpp
    
        <div class="FRAMED" id="org312a034">
        <div class="org-src-container">
        <pre class="src src-cpp">#include &lt;iomanip&gt;
        #include &lt;iostream&gt;
        using namespace std;
        
        int main(int argCount, char *args[])
        {
            cout &lt;&lt; "-- GRADING PROGRAM -- " &lt;&lt; endl;
            if ( argCount &lt; 2 )
            {
                cout &lt;&lt; "NOT ENOUGH ARGUMENTS! Expected: "
                     &lt;&lt; args[0] &lt;&lt; " scorepercent" &lt;&lt; endl;
                return 1;
            }
        
            float grade = stof(args[1]);
        
            // TODO: Implement grade check
        
            cout &lt;&lt; endl;
            return 0;
        }
        </pre>
        </div>
        
        </div>

-   practice 4 - switch

    -   trans.cpp
    
        <div class="FRAMED" id="org69b546f">
        <div class="org-src-container">
        <pre class="src src-cpp">#include &lt;iostream&gt;
        #include &lt;string&gt;
        using namespace std;
        
        int main(int argCount, char *args[])
        {
            cout &lt;&lt; "-- TRANSLATION PROGRAM -- " &lt;&lt; endl;
            if (argCount &lt; 2) {
                cout &lt;&lt; "NOT ENOUGH ARGUMENTS! Expected: "
                     &lt;&lt; args[0] &lt;&lt; " language" &lt;&lt; endl;
                cout &lt;&lt; "e = esperanto, s = spanish, m = mandarin, h = hindi" &lt;&lt; endl;
                return 1;
            }
        
            char language = args[1][0];
        
            string english = "cat";
            string translated = "";
            string languageName = "";
        
            // TODO: Implement language check with a switch statement.
        
            cout &lt;&lt; "English: " &lt;&lt; english &lt;&lt; ", "
                 &lt;&lt; languageName &lt;&lt; ": "
                 &lt;&lt; translated &lt;&lt; endl;
        
            cout &lt;&lt; endl;
            return 0;
        }
        </pre>
        </div>
        
        </div>

-   practice 5 - compound

    -   shop.cpp
    
        <div class="FRAMED" id="orga9634ef">
        <div class="org-src-container">
        <pre class="src src-cpp">#include &lt;iostream&gt;
        #include &lt;iomanip&gt;
        using namespace std;
        
        int main( int argCount, char* args[] )
        {
            cout &lt;&lt; "-- SHOP DISCOUNT PROGRAM -- " &lt;&lt; endl;
            if ( argCount &lt; 3 )
            {
                cout &lt;&lt; "Not enough arguments! Expected: "
                     &lt;&lt; args[0] &lt;&lt; " price ismember " &lt;&lt; endl;
                cout &lt;&lt; " ismember should be y or n." &lt;&lt; endl;
                return 1;
            }
            cout &lt;&lt; fixed &lt;&lt; setprecision( 2 ); // Format for USD
        
            // Converting arguments to variables
            float price    = stof( args[1] );
            char member = args[2][0];
        
            float discount = 0;
            float dollarsOff = 0;
            float finalPrice = 0;
        
            // TODO: Implement member discount check.
        
            cout &lt;&lt; "You will pay: $" &lt;&lt; finalPrice &lt;&lt; endl;
        
            cout &lt;&lt; endl;
            return 0;
        }
        </pre>
        </div>
        
        </div>

-   practice 6 - program loop

    -   programloop.cpp
    
        <div class="FRAMED" id="orgbf5d7d6">
        <div class="org-src-container">
        <pre class="src src-cpp">#include &lt;iostream&gt;
        using namespace std;
        
        int main()
        {
            cout &lt;&lt; "-- FAVORITES PROGRAM -- " &lt;&lt; endl;
            int choice;
            bool running = true;
        
            // TODO: Surround the following menu in a while loop that keeps running
            //       while `running` is true.
                // Display MENU
                cout &lt;&lt; "-- MAIN MENU --" &lt;&lt; endl;
                cout &lt;&lt; "1. Display my favorite book" &lt;&lt; endl;
                cout &lt;&lt; "2. Display my favorite movie" &lt;&lt; endl;
                cout &lt;&lt; "3. Display my favorite game" &lt;&lt; endl;
                cout &lt;&lt; "4. Exit program" &lt;&lt; endl &lt;&lt; endl;
        
                // GET USER SELECTION
                cout &lt;&lt; "SELECTION: ";
                cin &gt;&gt; choice;
                cout &lt;&lt; "You chose " &lt;&lt; choice &lt;&lt; endl;
        
                // PERFORM OPERATION
                switch( choice )
                {
                case 1:
                    cout &lt;&lt; "Masters of Doom" &lt;&lt; endl;
                    break;
        
                case 2:
                    cout &lt;&lt; "The Lost Skeleton of Cadavra" &lt;&lt; endl;
                    break;
        
                case 3:
                    cout &lt;&lt; "Divinity Original Sin 2" &lt;&lt; endl;
                    break;
        
                case 4:
                    running = false;
                    break;
        
                default:
                    cout &lt;&lt; "UNKNOWN COMMAND!" &lt;&lt; endl;
                }
        
                cout &lt;&lt; endl;
            // TODO: Put end of while loop here (closing curly brace })
        
            cout &lt;&lt; endl;
            return 0;
        }
        </pre>
        </div>
        
        </div>

-   practice 7 - validation

    -   invalidinput.cpp
    
        <div class="FRAMED" id="org5539f7c">
        <div class="org-src-container">
        <pre class="src src-cpp">#include &lt;iostream&gt;
        using namespace std;
        
        int main()
        {
            cout &lt;&lt; "-- INPUT VALIDATION PROGRAM -- " &lt;&lt; endl;
            int min = 1;
            int max = 10;
            int choice;
        
            cout &lt;&lt; "min: " &lt;&lt; min &lt;&lt; ", max: " &lt;&lt; max &lt;&lt; endl;
            cout &lt;&lt; "Enter a number within the range: ";
            cin &gt;&gt; choice;
        
            // TODO: Add a while loop. While the user's input is invalid, then:
            // TODO: 1. Display an error. Ask them to re-enter their selection.
            // TODO: 2. Use the cin command to store their response in the
            //          choice variable.
        
            cout &lt;&lt; "You entered: " &lt;&lt; choice &lt;&lt; endl;
        
            cout &lt;&lt; endl;
            return 0;
        }
        </pre>
        </div>
        
        </div>

-   practice 8 - count

    -   countup.cpp
    
        <div class="FRAMED" id="org7549afa">
        <div class="org-src-container">
        <pre class="src src-cpp">#include &lt;iostream&gt;
        using namespace std;
        
        int main( int argCount, char* args[] )
        {
            cout &lt;&lt; "-- COUNTING PROGRAM --" &lt;&lt; endl;
            if ( argCount &lt; 3 )
            {
                cout &lt;&lt; "NOT ENOUGH ARGUMENTS! Expected: "
                     &lt;&lt; args[0] &lt;&lt; " low high" &lt;&lt; endl;
                return 1;
            }
        
            int low = stoi( args[1] );
            int high = stoi( args[2] );
            int counter;
        
            cout &lt;&lt; endl &lt;&lt; "LOOPING WITH WHILE LOOP:" &lt;&lt; endl;
            // TODO: Use a while loop to display numbers from low to high,
            //       going up by 2 each time.
            cout &lt;&lt; endl;
        
            cout &lt;&lt; endl &lt;&lt; "LOOPING WITH FOR LOOP:" &lt;&lt; endl;
            // TODO: Use a for loop to display numbers from low to high,
            //       going up by 2 each time.
            cout &lt;&lt; endl;
        
            cout &lt;&lt; endl;
            return 0;
        }
        </pre>
        </div>
        
        </div>
        
        ---


<a id="org3e63171"></a>

## U04 Lab starter code: Structs


### Starter code

-   practice 1 - struct

    -   bus.cpp
    
        <div class="FRAMED" id="org0eabcf7">
        <div class="org-src-container">
        <pre class="src src-cpp">#include &lt;iostream&gt;
        #include &lt;iomanip&gt;
        #include &lt;string&gt;
        using namespace std;
        
        struct BusStop
        {
            int id;
            string name;
            float lat;
            float lon;
        };
        
        int main()
        {
            cout &lt;&lt; endl &lt;&lt; "-- BUS STOP PROGRAM -- " &lt;&lt; endl;
            cout &lt;&lt; fixed &lt;&lt; setprecision( 2 );
        
            // TODO: Create BusStop variables
        
            // Table header:
            cout &lt;&lt; left
                 &lt;&lt; setw( 10 ) &lt;&lt; "ID"        &lt;&lt; setw( 15 ) &lt;&lt; "LATITUDE"
                 &lt;&lt; setw( 15 ) &lt;&lt; "LONGITUDE" &lt;&lt; setw( 50 ) &lt;&lt; "STOP NAME"
                 &lt;&lt; endl &lt;&lt; string( 80, '-' ) &lt;&lt; endl;
            // TODO: Display BusStop variables in table format.
        
            cout &lt;&lt; endl;
        }
        </pre>
        </div>
        
        </div>

-   practice 2 - struct 2

    -   recipe.cpp
    
        <div class="FRAMED" id="org48db568">
        <div class="org-src-container">
        <pre class="src src-cpp">#include &lt;iostream&gt;
        #include &lt;iomanip&gt;
        using namespace std;
        
        struct Ingredient
        {
            string name;
            float amount;
            string unit;
        };
        
        struct Recipe
        {
            string name;
        
            Ingredient ing1;
            Ingredient ing2;
            Ingredient ing3;
        };
        
        int main( int argCount, char* args[] )
        {
            cout &lt;&lt; endl &lt;&lt; "-- COOKIE PROGRAM -- " &lt;&lt; endl;
            // Check to see if program was ran with enough arguments
            if ( argCount &lt; 2 ) { cout &lt;&lt; "Not enough arguments!"
                &lt;&lt; "Expected: " &lt;&lt; args[0] &lt;&lt; " batches" &lt;&lt; endl; return 1; }
        
            float batches = stof( args[1] );
            cout &lt;&lt; fixed &lt;&lt; setprecision( 2 );
        
            // TODO: Declare a Recipe variable, then set up its member variables.
        
        
        
        
            // TODO: Display the recipe's name and all of its ingredients.
        
            cout &lt;&lt; endl;
        }
        </pre>
        </div>
        
        </div>
        
        ---


<a id="org96687b3"></a>

## U05 Lab starter code: Strings and file I/O


### Starter code

-   practice 1 - outfile

    -   outfile.cpp
    
        <div class="FRAMED" id="orgcc7ccf6">
        <div class="org-src-container">
        <pre class="src src-cpp">#include &lt;iostream&gt;
        #include &lt;fstream&gt;
        using namespace std;
        
        /** Plant program
            argument 1: flower name
        */
        // Plant info is from grownative.org/native-plant-database
        int main( int argCount, char* args[] )
        {
            cout &lt;&lt;"-- NATIVE FLOWERS v1 --" &lt;&lt; endl;
            // Check to see if program was ran with enough arguments
            if ( argCount &lt; 2 )
            {
                cout &lt;&lt; "Not enough arguments! Expected: "
                     &lt;&lt; args[0] &lt;&lt; " FLOWERNAME" &lt;&lt; endl;
                cout &lt;&lt; "Flowers are coneflower, aster, phlox" &lt;&lt; endl;
                return 1;
            }
        
            // Converting arguments to variables
            string flowerName = string( args[1] );
        
            ofstream outfile; // Creating an output file
        
            // TODO: Use the outfile's open function to open "flower-info.txt".
        
            // TODO: Change these from `cout` to `outfile`
            if ( flowerName == "coneflower" )
            {
                cout &lt;&lt; "PURPLE CONEFLOWER" &lt;&lt; endl;
                cout &lt;&lt; "SUN:    Full" &lt;&lt; endl;
                cout &lt;&lt; "SOIL:   Dry/moderate" &lt;&lt; endl;
                cout &lt;&lt; "NATURE: Butterfly, pollinators" &lt;&lt; endl;
                cout &lt;&lt; "HEIGHT: 24 - 36 inches" &lt;&lt; endl;
                cout &lt;&lt; "SPREAD: 12 - 16 inches" &lt;&lt; endl;
            }
            else if ( flowerName == "aster" )
            {
                cout &lt;&lt; "AROMATIC ASTER" &lt;&lt; endl;
                cout &lt;&lt; "SUN:    Full" &lt;&lt; endl;
                cout &lt;&lt; "SOIL:   Dry/moderate" &lt;&lt; endl;
                cout &lt;&lt; "NATURE: Butterfly, pollinators" &lt;&lt; endl;
                cout &lt;&lt; "HEIGHT: 12 - 30 inches" &lt;&lt; endl;
                cout &lt;&lt; "SPREAD: 16 - 20 inches" &lt;&lt; endl;
            }
            else if ( flowerName == "phlox" )
            {
                cout &lt;&lt; "DOWNY PHLOX" &lt;&lt; endl;
                cout &lt;&lt; "SUN:    Full/medium" &lt;&lt; endl;
                cout &lt;&lt; "SOIL:   Dry" &lt;&lt; endl;
                cout &lt;&lt; "NATURE: Butterfly, moth" &lt;&lt; endl;
                cout &lt;&lt; "HEIGHT: 12 - 18 inches" &lt;&lt; endl;
                cout &lt;&lt; "SPREAD: 12 - 16 inches" &lt;&lt; endl;
            }
        
            cout &lt;&lt; "Plant information saved to flower-info.txt" &lt;&lt; endl;
        
            // TODO: Close outfile with its close() function.
        
            return 0;
        }
        </pre>
        </div>
        
        </div>

-   practice 2 - infile words

    -   readwords.cpp
    
        <div class="FRAMED" id="org05bab70">
        <div class="org-src-container">
        <pre class="src src-cpp">#include &lt;iostream&gt;
        #include &lt;fstream&gt;
        #include &lt;iomanip&gt;
        using namespace std;
        
        /** read words program
            argument 1: filename
        */
        int main( int argCount, char* args[] )
        {
            cout &lt;&lt; "-- READ WORDS PROGRAM -- " &lt;&lt; endl;
            // Check to see if program was ran with enough arguments
            if ( argCount &lt; 2 )
            {
                cout &lt;&lt; "Not enough arguments! Expected: "
                     &lt;&lt; args[0] &lt;&lt; " FILENAME" &lt;&lt; endl;
                return 1;
            }
            cout &lt;&lt; fixed &lt;&lt; setprecision( 2 );
        
            // Converting arguments to variables
            string filename = string( args[1] );
        
            string word;
        
            ifstream infile; // Creating an input file
        
            // TODO: Use the infile's open function to open the `filename`.
        
            // TODO: If infile's `fail()` function returns `true`
            //       then display an error message and return 1.
        
            // TODO: Read one word from `infile` into `word`
            //       using the &gt;&gt; operator.
            cout &lt;&lt; "READ: " &lt;&lt; word &lt;&lt; endl;
        
            // TODO: Read one word from `infile` into `word`
            cout &lt;&lt; "READ: " &lt;&lt; word &lt;&lt; endl;
        
            // TODO: Read one word from `infile` into `word`
            cout &lt;&lt; "READ: " &lt;&lt; word &lt;&lt; endl;
        
            return 0;
        }
        </pre>
        </div>
        
        </div>

-   practice 3 - infile lines

    -   readlines.cpp
    
        <div class="FRAMED" id="org0858819">
        <div class="org-src-container">
        <pre class="src src-cpp">#include &lt;iostream&gt;
        #include &lt;fstream&gt;
        #include &lt;iomanip&gt;
        using namespace std;
        
        /** read lines program
            argument 1: filename
        */
        int main( int argCount, char* args[] )
        {
            cout &lt;&lt; "-- READ LINES PROGRAM -- " &lt;&lt; endl;
            if ( argCount &lt; 2 ) // Check for required arguments
            {
                cout &lt;&lt; "Not enough arguments! Expected: "
                     &lt;&lt; args[0] &lt;&lt; " FILENAME" &lt;&lt; endl; // Give instructions
                return 1; // Exit early
            }
            cout &lt;&lt; fixed &lt;&lt; setprecision( 2 );
        
            // Converting arguments to variables
            string filename = string( args[1] );
        
            string line;
        
            ifstream infile; // Creating an input file
        
            // TODO: Use the infile's open function to open the `filename`.
        
            // TODO: If infile's `fail()` function returns `true` then
            //       display an error message and return 1.
        
            // TODO: Read one LINE from `infile` into `line`
            //       using the getline function.
            cout &lt;&lt; "READ: " &lt;&lt; line &lt;&lt; endl;
        
            // TODO: Read one LINE from `infile` into `line`
            cout &lt;&lt; "READ: " &lt;&lt; line &lt;&lt; endl;
        
            // TODO: Read one LINE from `infile` into `line`
            cout &lt;&lt; "READ: " &lt;&lt; line &lt;&lt; endl;
        
            return 0;
        }
        </pre>
        </div>
        
        </div>

-   practice 4 - read entire file

    -   readwhole.cpp
    
        <div class="FRAMED" id="org3d02760">
        <div class="org-src-container">
        <pre class="src src-cpp">#include &lt;iostream&gt;
        #include &lt;fstream&gt;
        #include &lt;iomanip&gt;
        using namespace std;
        
        /** read whole file program
            argument 1: filename
        */
        int main( int argCount, char* args[] )
        {
            cout &lt;&lt; "-- READ WHOLE FILE PROGRAM -- " &lt;&lt; endl;
            // Check to see if program was ran with enough arguments
            if ( argCount &lt; 2 )
            {
                cout &lt;&lt; "Not enough arguments! Expected: "
                     &lt;&lt; args[0] &lt;&lt; " FILENAME" &lt;&lt; endl;
                return 1;
            }
            cout &lt;&lt; fixed &lt;&lt; setprecision( 2 );
        
            // Converting arguments to variables
            string filename = string( args[1] );
        
            string line;
        
            ifstream infile;
            infile.open( filename );
        
            if ( infile.fail() )
            {
                cout &lt;&lt; "ERROR: Could not find \"" &lt;&lt; filename &lt;&lt; "\"!" &lt;&lt; endl;
                return 1;
            }
        
            int line_count = 0;
            // TODO: Use a while loop, read in from `infile` to `line`
            //       using the getline function.
            //       Within the while loop, add 1 to line count.
            //       Display the line count and the `line` variable.
        
            return 0;
        }
        </pre>
        </div>
        
        </div>

-   practice 5 - string concatenate

    -   prepend.cpp
    
        <div class="FRAMED" id="orgcb4ff34">
        <div class="org-src-container">
        <pre class="src src-cpp">#include &lt;iostream&gt;
        #include &lt;fstream&gt;
        #include &lt;string&gt;
        using namespace std;
        
        /** string replace program
            argument 1: input file
            argument 2: text to prepend to each line
        */
        int main( int argCount, char* args[] )
        {
            cout &lt;&lt; "-- STRING PREPEND PROGRAM --" &lt;&lt; endl;
            // Check to see if program was ran with enough arguments
            if ( argCount &lt; 3 ) {
                cout &lt;&lt; "Not enough arguments! Expected: "
                     &lt;&lt; args[0] &lt;&lt; " INFILE PREPEND" &lt;&lt; endl;
                return 1;
            }
        
            string input_filename  = string( args[1] );
            string prepend          = string( args[2] );
        
            ifstream infile( input_filename );
        
            if ( infile.fail() )
            {
                cout &lt;&lt; "Could not find file!" &lt;&lt; endl;
                return 2;
            }
        
            string readline;
            cout &lt;&lt; "Reading file [" &lt;&lt; input_filename &lt;&lt; "] and prepending line \""
                 &lt;&lt; prepend &lt;&lt; "\" to each line" &lt;&lt; endl &lt;&lt; endl;
            while ( getline( infile, readline ) )
            {
                // TODO: Prepend the string and display the new line.
            }
        
            return 0;
        }
        </pre>
        </div>
        
        </div>

-   practice 6 - string compare

    -   strcompare.cpp
    
        <div class="FRAMED" id="orga173a33">
        <div class="org-src-container">
        <pre class="src src-cpp">#include &lt;iostream&gt;
        #include &lt;fstream&gt;
        #include &lt;string&gt;
        using namespace std;
        
        /** string replace program
            argument 1: input file 1
            argument 2: input file 2
        */
        int main( int argCount, char* args[] )
        {
            cout &lt;&lt; "-- STRING APPEND PROGRAM --" &lt;&lt; endl;
            // Check to see if program was ran with enough arguments
            if ( argCount &lt; 3 ) {
                cout &lt;&lt; "Not enough arguments! Expected: "
                     &lt;&lt; args[0] &lt;&lt; " INFILE1 INFILE2" &lt;&lt; endl;
                return 1;
            }
        
            string input_filename1 = string( args[1] );
            string input_filename2 = string( args[2] );
        
            ifstream infile1( input_filename1 );
            ifstream infile2( input_filename2 );
        
            if ( infile1.fail() )
            {
                cout &lt;&lt; "Could not find file \"" &lt;&lt; input_filename1 &lt;&lt; "\"!" &lt;&lt; endl;
                return 2;
            }
        
            if ( infile2.fail() )
            {
                cout &lt;&lt; "Could not find file \"" &lt;&lt; input_filename2 &lt;&lt; "\"!" &lt;&lt; endl;
                return 3;
            }
        
            string line1, line2;
            cout &lt;&lt; "Comparing file [" &lt;&lt; input_filename1 &lt;&lt; "] to ["
                 &lt;&lt; input_filename2 &lt;&lt; "]" &lt;&lt; endl &lt;&lt; endl;
        
            int total_lines = 0;
            int result;
            while ( getline( infile1, line1 ) )
            {
                getline( infile2, line2 );
        
                // TODO: Compare the two lines
        
        
                cout &lt;&lt; "LINE " &lt;&lt; total_lines &lt;&lt; ": "
                     &lt;&lt; "File 1 " &lt;&lt; line1.size() &lt;&lt; " characters \t "
                     &lt;&lt; "File 2 " &lt;&lt; line2.size() &lt;&lt; " characters \t "
                     &lt;&lt; "Result: " &lt;&lt; result &lt;&lt; endl;
        
                total_lines++;
            }
        
            return 0;
        }
        </pre>
        </div>
        
        </div>
        
        ---


<a id="org3374a88"></a>

## U06 Lab starter code: Arrays and vectors


### Starter code

-   practice 1 - old array

    -   oldarray.cpp
    
        <div class="FRAMED" id="org609bd62">
        <div class="org-src-container">
        <pre class="src src-cpp">// PROGRAM: Practice using the C style array
        #include &lt;iostream&gt;
        #include &lt;string&gt;
        using namespace std;
        
        int main()
        {
            cout &lt;&lt; "-- MY CLASSES v1 -- " &lt;&lt; endl;
            const size_t ARRAY_SIZE = 5;
        
            // 1. TODO: Declare an array of strings, use `ARRAY_SIZE` as the size.
        
            cout &lt;&lt; "Getting input:" &lt;&lt; endl;
            for ( size_t i = 0; i &lt; ARRAY_SIZE; i++ )
            {
                cout &lt;&lt; "Enter class #" &lt;&lt; i &lt;&lt; ": ";
        
                // 2. TODO: Get the user's input, store it in the array at position `i`.
            }
        
            cout &lt;&lt; endl &lt;&lt; "Resulting array:" &lt;&lt; endl;
            // 3. TODO: Write a for loop that starts at `i` = 0,
            // loops while `i` is less than `ARRAY_SIZE`,
            // and increments `i` by 1 each iteration.
            // Within the array, display the value of `i` and
            // the element of the array at position `i`.
        
            return 0;
        }
        </pre>
        </div>
        
        </div>

-   practice 2 - vector

    -   stlvector.cpp
    
        <div class="FRAMED" id="org2260a3e">
        <div class="org-src-container">
        <pre class="src src-cpp">// PROGRAM: Practice using the STL vector
        #include &lt;iostream&gt;
        #include &lt;vector&gt;
        #include &lt;string&gt;
        using namespace std;
        
        int main()
        {
            cout &lt;&lt; "-- MY CLASSES v3 -- " &lt;&lt; endl;
        
            string new_class;
            char again = 'Y';
        
            // 1. TODO: Declare a vector of strings named my_classes.
        
            do
            {
                cout &lt;&lt; "Enter class #" &lt;&lt; my_classes.size() &lt;&lt; ": ";
                getline( cin, new_class );
        
                // 2. TODO: Push the `new_class` variable into the `my_classes` vector.
        
                cout &lt;&lt; "Enter another? (Y/N): ";
                cin &gt;&gt; again;
                again = toupper( again );
                cin.ignore();
                cout &lt;&lt; endl;
            } while ( again == 'Y' );
        
            cout &lt;&lt; endl &lt;&lt; "Resulting array:" &lt;&lt; endl;
            // 3. TODO: Create a for loop that iterates over all the elements of
            // `my_classes`.
            // Within the loop, display the index and the element.
        
            return 0;
        }
        </pre>
        </div>
        
        </div>

-   practice 3 - variable index

    -   shop.cpp
    
        <div class="FRAMED" id="org0a604cc">
        <div class="org-src-container">
        <pre class="src src-cpp">// PROGRAM: Practice using the STL vector
        #include &lt;iostream&gt;
        #include &lt;iomanip&gt;
        #include &lt;vector&gt;
        #include &lt;string&gt;
        using namespace std;
        
        struct Product
        {
            string name;
            float price;
        };
        
        int main()
        {
            cout &lt;&lt; "-- TACO PLACE -- " &lt;&lt; endl;
            cout &lt;&lt; fixed &lt;&lt; setprecision(2);
        
            // Set up the data
            vector&lt;Product&gt; product_list(3);
        
            product_list[0].name = "Bean Burrito";
            product_list[0].price = 1.99;
        
            product_list[1].name = "Crunchy Taco";
            product_list[1].price = 1.79;
        
            product_list[2].name = "Baja Blast";
            product_list[2].price = 1.29;
        
            // Display the data
            cout &lt;&lt; "MENU" &lt;&lt; endl;
            for ( size_t i = 0; i &lt; product_list.size(); i++ )
            {
                cout &lt;&lt; i &lt;&lt; ". " &lt;&lt; product_list[i].name
                     &lt;&lt; " ($" &lt;&lt; product_list[i].price &lt;&lt; ")" &lt;&lt; endl;
            }
        
            int index;
        
            cout &lt;&lt; endl &lt;&lt; "What do you want to eat? ";
            cin &gt;&gt; index;
        
            cout &lt;&lt; endl &lt;&lt; "You chose:" &lt;&lt; endl;
        
            cout &lt;&lt; endl &lt;&lt; "Product: ";
            // 1. TODO: Display the product at `index`'s name.
        
            cout &lt;&lt; endl &lt;&lt; "Cost: $";
            // 2. TODO: Display the product at `index`'s price.
        
            return 0;
        }
        </pre>
        </div>
        
        </div>

-   practice 4 - structures and arrays

    -   employees.cpp
    
        <div class="FRAMED" id="orgbb1ae44">
        <div class="org-src-container">
        <pre class="src src-cpp">#include &lt;iostream&gt;
        #include &lt;iomanip&gt;
        #include &lt;vector&gt;
        #include &lt;string&gt;
        using namespace std;
        
        struct Employee
        {
            int year;
            string name;
            string title;
            float wage;
        };
        
        int main()
        {
            cout &lt;&lt; "-- SALARY PROGRAM -- " &lt;&lt; endl;
            cout &lt;&lt; left;
        
            vector&lt;Employee&gt; employees = {
                { 2023, "Droo Crown", "President", 391567 },
                { 2023, "Barry Cirrus", "VP/Academic Affairs", 202022 },
                { 2023, "Flan Lute", "Associate Professor", 141140 },
                { 2023, "Zebra Welder", "Assistant Dean", 115973 },
                { 2023, "Berra Veabre", "Associate Professor", 103906 },
                { 2023, "Arrdub Singin", "Associate Professor", 85835 },
                { 2023, "Mauren Mimble", "Associate Professor", 81470 }
            };
        
            cout
                &lt;&lt; setw( 10 ) &lt;&lt; "YEAR"
                &lt;&lt; setw( 20 ) &lt;&lt; "NAME"
                &lt;&lt; setw( 30 ) &lt;&lt; "POSITION"
                &lt;&lt; setw( 20 ) &lt;&lt; "SALARY"
                &lt;&lt; endl;
            cout &lt;&lt; string( 80, '-' ) &lt;&lt; endl;
        
            // TODO: Write a for loop to display each employee's year, name, title,
            // and wage, in table format using the column sizes above.
        
            return 0;
        }
        </pre>
        </div>
        
        </div>

-   practice 5 - 2d array

    -   draw.cpp
    
        <div class="FRAMED" id="orgbd21ecb">
        <div class="org-src-container">
        <pre class="src src-cpp">#include &lt;iostream&gt;
        #include &lt;fstream&gt;
        #include &lt;string&gt;
        using namespace std;
        
        int main( int argCount, char* args[] )
        {
            cout &lt;&lt; "-- IMAGE DRAWER -- " &lt;&lt; endl;
            if ( argCount &lt; 2 ) // Check for required arguments
            {
                cout &lt;&lt; "Not enough arguments! Expected: "
                     &lt;&lt; args[0] &lt;&lt; " FILENAME" &lt;&lt; endl; // Give instructions
                return 1; // Exit early
            }
        
            ifstream input;
            input.open( string( args[1] ) );
            if ( input.fail() )
            {
                cout &lt;&lt; "ERROR: Could not find file!" &lt;&lt; endl;
                return 2; // Exit early
            }
        
            const int HEIGHT = 5;
            const int WIDTH = 5;
            // TODO: Declare a 2D array of chars named `image` with [HEIGHT][WIDTH]
        
            // Read all the text into the array
            int x = 0, y = 0;
            while ( input &gt;&gt; image[y][x] )
            {
                x++;
                if ( x &gt;= WIDTH )
                {
                    x = 0;
                    y++;
                }
            }
        
            // Display the image
            // TODO: Create a for loop, starting from y = 0 while y &lt; HEIGHT.
            // Within that for loop, put another: starting from x = 0 while x &lt; WIDTH.
            // Within the inner loop, `cout` the value of `image` at [y][x].
            // After the inner loop but before the end of the outer loop, cout endl.
        
            return 0;
        }
        </pre>
        </div>
        
        </div>
        
        ---


<a id="org01c9fc8"></a>

## U07 Lab starter code: Pointers


### Starter code

-   practice 1 - sizes

    -   sizes.cpp
    
        <div class="FRAMED" id="orgd3ff065">
        <div class="org-src-container">
        <pre class="src src-cpp">// PROGRAM: Practice with getting variable sizes
        
        #include &lt;iostream&gt;
        #include &lt;string&gt;
        using namespace std;
        
        int main()
        {
            cout &lt;&lt; "-- TYPE SIZES PROGRAM -- " &lt;&lt; endl;
            cout &lt;&lt; "integer size:  " &lt;&lt; sizeof( int ) &lt;&lt; endl;
        
            // TODO: Use the sizeof(...) function on int, float, double, bool,
            // char, and string
            // Use cout statements to display each type's size.
        
            cout &lt;&lt; endl;
        
            return 0;
        }
        </pre>
        </div>
        
        </div>

-   practice 2 - addresses

    -   addresses.cpp
    
        <div class="FRAMED" id="org0723819">
        <div class="org-src-container">
        <pre class="src src-cpp">// PROGRAM: Practice with accessing variable's memory address
        
        #include &lt;iostream&gt;
        #include &lt;string&gt;
        using namespace std;
        
        int main()
        {
            cout &lt;&lt; "-- ADDRESS PROGRAM -- " &lt;&lt; endl;
            bool bool1, bool2, bool3, bool4, bool5;
            int int1, int2, int3, int4, int5;
        
            cout &lt;&lt; "int1's address is: " &lt;&lt; &amp;int1 &lt;&lt; endl;
            // TODO: Display the address of each int variable
        
            cout &lt;&lt; endl;
        
            cout &lt;&lt; "bool1's address is: " &lt;&lt; &amp;bool1 &lt;&lt; endl;
            // TODO: Display the address of each bool variable
        
            cout &lt;&lt; endl;
        
            return 0;
        }
        </pre>
        </div>
        
        </div>

-   practice 3 - pointers

    -   pointers.cpp
    
        <div class="FRAMED" id="org4b2716e">
        <div class="org-src-container">
        <pre class="src src-cpp">// PROGRAM: Practice pointing to memory addresses
        
        #include &lt;iostream&gt;
        #include &lt;string&gt;
        using namespace std;
        
        int main()
        {
            cout &lt;&lt; "-- STUDENT POINTER PROGRAM PROGRAM -- " &lt;&lt; endl;
            string studentA = "Luna", studentB = "Kabe", studentC = "Korra";
            cout &lt;&lt; "studentA address: " &lt;&lt; &amp;studentA
                 &lt;&lt; ", value: " &lt;&lt; studentA &lt;&lt; endl;
            cout &lt;&lt; "studentB address: " &lt;&lt; &amp;studentB
                 &lt;&lt; ", value: " &lt;&lt; studentB &lt;&lt; endl;
            cout &lt;&lt; "studentC address: " &lt;&lt; &amp;studentC
                 &lt;&lt; ", value: " &lt;&lt; studentC &lt;&lt; endl;
            cout &lt;&lt; endl;
        
            string* ptrStudent = nullptr;
            cout &lt;&lt; "ptrStudent is now pointing to: " &lt;&lt; ptrStudent &lt;&lt; endl;
        
            ptrStudent = &amp;studentA;
            cout &lt;&lt; "ptrStudent is now pointing to address: " &lt;&lt; ptrStudent &lt;&lt; endl;
        
            // TODO: Assign ptrStudent to `studentB`'s address.
        
            cout &lt;&lt; "ptrStudent is now pointing to address: " &lt;&lt; ptrStudent &lt;&lt; endl;
        
            // TODO: Assign ptrStudent to `studentC`'s address.
        
            cout &lt;&lt; "ptrStudent is now pointing to address: " &lt;&lt; ptrStudent &lt;&lt; endl;
        
            return 0;
        }
        </pre>
        </div>
        
        </div>

-   practice 4 - dereferencing

    -   dereferencing.cpp
    
        <div class="FRAMED" id="orgec9dd8a">
        <div class="org-src-container">
        <pre class="src src-cpp">// PROGRAM: Practice dereferencing pointers
        
        #include &lt;iostream&gt;
        #include &lt;string&gt;
        using namespace std;
        
        int main()
        {
            cout &lt;&lt; "-- LOCATION POINTER PROGRAM -- " &lt;&lt; endl;
            string locationA = "KS", locationB = "MO", locationC = "OK";
        
            cout &lt;&lt; endl &lt;&lt; "ORIGINAL TABLE" &lt;&lt; endl;
            cout &lt;&lt; "locationA address: " &lt;&lt; &amp;locationA
                 &lt;&lt; ", value: " &lt;&lt; locationA &lt;&lt; endl;
            cout &lt;&lt; "locationB address: " &lt;&lt; &amp;locationB
                 &lt;&lt; ", value: " &lt;&lt; locationB &lt;&lt; endl;
            cout &lt;&lt; "locationC address: " &lt;&lt; &amp;locationC
                 &lt;&lt; ", value: " &lt;&lt; locationC &lt;&lt; endl;
            cout &lt;&lt; endl;
        
            string* ptrLocation = nullptr;
            cout &lt;&lt; "ptrLocation is pointing to address: " &lt;&lt; ptrLocation &lt;&lt; endl &lt;&lt; endl;
        
            ptrLocation = &amp;locationA;
            cout &lt;&lt; "ptrLocation is now pointing to address: " &lt;&lt; ptrLocation &lt;&lt; endl;
            // Assign the pointer to point to locationA's address
            cout &lt;&lt; "CURRENT VALUE: " &lt;&lt; *ptrLocation &lt;&lt; endl;
            cout &lt;&lt; "Enter a new name: ";
            // Overwrite locationA's name, via the pointer
            cin &gt;&gt; *ptrLocation;
            cout &lt;&lt; endl;
        
            ptrLocation = &amp;locationB;
            cout &lt;&lt; "ptrLocation is now pointing to address: " &lt;&lt; ptrLocation &lt;&lt; endl;
            // TODO: `cout` the pointed-to location with `*ptrLocation`,
            // the dereferenced pointer.
        
            cout &lt;&lt; "Enter a new name: ";
            // TODO: Use a `cin&gt;&gt;` to overwrite `*ptrLocation`,
            // the dereferenced pointer.
        
            cout &lt;&lt; endl;
        
            ptrLocation = &amp;locationC;
            cout &lt;&lt; "ptrLocation is now pointing to address: " &lt;&lt; ptrLocation &lt;&lt; endl;
            // TODO: `cout` the pointed-to location with `*ptrLocation`,
            // the dereferenced pointer.
        
            cout &lt;&lt; "Enter a new name: ";
            // TODO: Use a `cin&gt;&gt;` to overwrite `*ptrLocation`,
            // the dereferenced pointer.
        
        
            cout &lt;&lt; endl &lt;&lt; endl &lt;&lt; "UPDATED TABLE" &lt;&lt; endl;
            cout &lt;&lt; "locationA address: " &lt;&lt; &amp;locationA
                 &lt;&lt; ", value: " &lt;&lt; locationA &lt;&lt; endl;
            cout &lt;&lt; "locationB address: " &lt;&lt; &amp;locationB
                 &lt;&lt; ", value: " &lt;&lt; locationB &lt;&lt; endl;
            cout &lt;&lt; "locationC address: " &lt;&lt; &amp;locationC
                 &lt;&lt; ", value: " &lt;&lt; locationC &lt;&lt; endl;
            cout &lt;&lt; endl;
        
            return 0;
        }
        </pre>
        </div>
        
        </div>

-   practice 5 - classptr

    -   classes.cpp
    
        <div class="FRAMED" id="org706a080">
        <div class="org-src-container">
        <pre class="src src-cpp">#include &lt;iostream&gt;
        #include &lt;iomanip&gt;
        #include &lt;string&gt;
        using namespace std;
        
        struct Course
        {
            string code;
            int hours;
        };
        
        int main()
        {
            cout &lt;&lt; "-- Courses -- " &lt;&lt; endl;
            cout &lt;&lt; left;
        
            Course course1, course2, course3, course4;
            Course* ptrCourse = nullptr;
        
            course1.code = "CS 134"; course1.hours = 4;
            // TODO: Set up course2, course3, and course 4.
        
        
            cout &lt;&lt; setw( 10 ) &lt;&lt; "COURSE"
                 &lt;&lt; setw( 10 ) &lt;&lt; "HOURS"
                 &lt;&lt; endl &lt;&lt; string( 20, '-' ) &lt;&lt; endl;
        
            ptrCourse = &amp;course1;
            cout &lt;&lt; setw( 10 ) &lt;&lt; ptrCourse-&gt;code
                 &lt;&lt; setw( 10 ) &lt;&lt; ptrCourse-&gt;hours &lt;&lt; endl;
        
            // TODO: Point ptrCourse to course2, display member variables
        
        
            // TODO: Point ptrCourse to course3, display member variables
        
        
            // TODO: Point ptrCourse to course4, display member variables
        
        
        
        
            return 0;
        }
        </pre>
        </div>
        
        </div>

-   practice 6 - dynamic array

    -   ptrarray.cpp
    
        <div class="FRAMED" id="org705ed0e">
        <div class="org-src-container">
        <pre class="src src-cpp">// PROGRAM: Practice creating a dynamic array using a pointer
        #include &lt;iostream&gt;
        #include &lt;array&gt;
        #include &lt;string&gt;
        using namespace std;
        
        int main()
        {
            cout &lt;&lt; "-- MY CLASSES v2 -- " &lt;&lt; endl;
            size_t total_classes;
        
            cout &lt;&lt; "How many classes do you have? ";
            cin &gt;&gt; total_classes;
            cin.ignore();
        
            // 1. TODO: Create a new dynamic array of strings, use `total_classes`
            // as the size.
        
            cout &lt;&lt; endl &lt;&lt; "Getting input:" &lt;&lt; endl;
            // 2. TODO: Loop over all the indices of the array. Within the for loop,
            // display "Enter class #" and the value of `i`. Afterwards,
            // get the user's input and store it in the array at position `[i]`.
        
            cout &lt;&lt; endl &lt;&lt; "Resulting array:" &lt;&lt; endl;
        
            for ( size_t i = 0; i &lt; total_classes; i++ )
            {
                // 3. TODO: Display the index `i` and the element `ARRAYNAME[i]`.
            }
        
            // 4. TODO: Free the array's memory
        
            return 0;
        }
        </pre>
        </div>
        
        </div>
        
        ---


<a id="orgad53470"></a>

## U08 Lab starter code: Functions


### Starter code

-   practice 1 - No in / No out

    -   menu.cpp
    
        <div class="FRAMED" id="orgd9647ec">
        <div class="org-src-container">
        <pre class="src src-cpp">#include &lt;iostream&gt;
        #include &lt;iomanip&gt;
        using namespace std;
        
        /**
           DisplayMenu function
           NO input parameters / NO output return
           This function displays a numbered menu to the screen.
        */
        // TODO: Add DisplayMenu function
        
        int main()
        {
            // TODO: Call DisplayMenu function
            return 0;
        }
        </pre>
        </div>
        
        </div>

-   practice 2 - Yes in / No out

    -   total.cpp
    
        <div class="FRAMED" id="org5a6acc8">
        <div class="org-src-container">
        <pre class="src src-cpp">#include &lt;iostream&gt;
        #include &lt;iomanip&gt;
        using namespace std;
        
        /**
           DisplayFormattedUSD function
           YES input parameters / NO output return
           @param price    The price to display to the screen
           Set up cout to have fixed and setprecision(2) formatting.
           Then, use cout to display the `price` parameter.
        */
        // TODO: Implement DisplayFormattedUSD function
        
        int main()
        {
            float user_money;
            cout &lt;&lt; "Enter an amount of money: ";
            cin &gt;&gt; user_money;
        
            // TODO: Call DisplayFormattedUSD
        
            return 0;
        }
        </pre>
        </div>
        
        </div>

-   practice 3 - No in / Yes out

    -   tax.cpp
    
        <div class="FRAMED" id="org2a90706">
        <div class="org-src-container">
        <pre class="src src-cpp">#include &lt;iostream&gt;
        #include &lt;string&gt;
        using namespace std;
        
        /**
           GetTaxPercent function
           NO input parameters / YES output return
           @return   The tax percent is returned.
           The tax rate is 9.61.
        */
        // TODO: Define the GetTaxPercent function here
        
        int main()
        {
            float taxRate;
        
            // TODO: Call the GetTaxPercent function
        
            cout &lt;&lt; "Tax rate is: " &lt;&lt; taxRate;
        
            return 0;
        }
        </pre>
        </div>
        
        </div>

-   practice 4 - Yes in / Yes out

    -   priceplustax.cpp
    
        <div class="FRAMED" id="org3f99f77">
        <div class="org-src-container">
        <pre class="src src-cpp">#include &lt;iostream&gt;
        #include &lt;string&gt;
        using namespace std;
        
        /**
           CalculatePricePlusTax function
           NO input parameters / YES output return
           @param   original_price    The original price of an item (before tax)
           @param   tax_percent       The tax rate, in % form
           @return  float             The new price after tax is applied
           Calculates the price plus the additional price to due tax and returns
           the value.
        */
        // TODO: Define the CalculatePricePlusTax function here
        
        int main()
        {
            float price, tax, updated_price;
        
            cout &lt;&lt; "Enter price: $";
            cin &gt;&gt; price;
            cout &lt;&lt; "Enter tax: %";
            cin &gt;&gt; tax;
        
            // TODO: Call the GetPricePlusTax function,
        
            cout &lt;&lt; "Updated price: $" &lt;&lt; updated_price &lt;&lt; endl;
        
            return 0;
        }
        </pre>
        </div>
        
        </div>

-   practice 5 - Pass-by-reference

    -   bank.cpp
    
        <div class="FRAMED" id="org30af039">
        <div class="org-src-container">
        <pre class="src src-cpp">#include &lt;iostream&gt;
        #include &lt;cstdlib&gt;
        #include &lt;iomanip&gt;
        #include &lt;string&gt;
        #include &lt;ctime&gt;
        using namespace std;
        
        #include "BankAccount.h"
        #include "Functions.h"
        
        // Build this program with:
        // g++ *.h *.cpp
        
        int main()
        {
            cout &lt;&lt; endl &lt;&lt; "## BANK PRORGAM ####" &lt;&lt; string(60, '#')
                 &lt;&lt; endl &lt;&lt; endl;
            cout &lt;&lt; fixed &lt;&lt; setprecision( 2 ) &lt;&lt; left;
            srand( time( NULL ) ); // Seed random number generator
            int lastAccount = 5000;
        
            BankAccount myChecking, mySavings;
            BankAccount yourChecking, yourSavings;
        
            // TODO: Call NewAccount.
        
            cout &lt;&lt; endl &lt;&lt; "-- VIEW ACCOUNTS ---" &lt;&lt; string(60, '-')
                 &lt;&lt; endl &lt;&lt; endl;
            cout &lt;&lt; setw( 10 ) &lt;&lt; "MEM ID"
                 &lt;&lt; setw( 15 ) &lt;&lt; "TYPE"
                 &lt;&lt; setw( 10 ) &lt;&lt; "BALANCE"
                 &lt;&lt; endl &lt;&lt; string( 35, '-' ) &lt;&lt; endl;
        
            // Calling pass-by-reference arguments looks the same as normal.
            DisplayAccounts( myChecking, mySavings );
            cout &lt;&lt; string( 35, '-' ) &lt;&lt; endl;
            DisplayAccounts( yourChecking, yourSavings );
        
            return 0;
        }
        </pre>
        </div>
        
        </div>
    
    -   BankAccount.h
    
        <div class="FRAMED" id="orge568bf3">
        <div class="org-src-container">
        <pre class="src src-cpp">#ifndef _BANKACCOUNT
        #define _BANKACCOUNT
        
        struct BankAccount
        {
            int memberId;
            float balance;
        };
        
        #endif
        </pre>
        </div>
        
        </div>
    
    -   Functions.h
    
        <div class="FRAMED" id="orgdfa031b">
        <div class="org-src-container">
        <pre class="src src-cpp">#ifndef _FUNCTIONS
        #define _FUNCTIONS
        
        #include "BankAccount.h"
        
        // FUNCTION DECLARATIONS
        
        void NewAccount( int&amp; lastAccount, BankAccount&amp; checking, BankAccount&amp; savings );
        void DisplayAccounts( const BankAccount&amp; checking, const BankAccount&amp; savings );
        
        #endif
        </pre>
        </div>
        
        </div>
    
    -   Functions.cpp
    
        <div class="FRAMED" id="org1e5a5d2">
        <div class="org-src-container">
        <pre class="src src-cpp">#include "Functions.h"
        
        #include &lt;iostream&gt;
        #include &lt;iomanip&gt;
        using namespace std;
        
        // FUNCTION DEFINITIONS
        
        // These are pass-by-reference, so the parameters have access to
        // the actual arguments in main(). Any changes made in this function
        // will be reflected back in main().
        void NewAccount( int&amp; lastAccount, BankAccount&amp; checking, BankAccount&amp; savings )
        {
        
            cout &lt;&lt; "New checking and saving accounts created "
                "for account #" &lt;&lt; checking.memberId &lt;&lt; "."
                 &lt;&lt; endl;
            lastAccount++; // Next new account will be at a new ID
        }
        
        // These are const pass-by-reference so the information can't be
        // overwritten inside the function, but passing the arguments is
        // still more efficient than a copy.
        void DisplayAccounts( const BankAccount&amp; checking, const BankAccount&amp; savings )
        {
            cout &lt;&lt; setw( 10 ) &lt;&lt; checking.memberId
                 &lt;&lt; setw( 15 ) &lt;&lt; "CHECKING"
                 &lt;&lt; setw( 10 ) &lt;&lt; checking.balance
                 &lt;&lt; endl;
            cout &lt;&lt; setw( 10 ) &lt;&lt; savings.memberId
                 &lt;&lt; setw( 15 ) &lt;&lt; "SAVINGS"
                 &lt;&lt; setw( 10 ) &lt;&lt; savings.balance
                 &lt;&lt; endl;
        }
        </pre>
        </div>
        
        </div>
        
        ---


<a id="org70beed9"></a>

## U09 Lab starter code: Classes


### Starter code

-   practice 1 -  Pet

    -   main.cpp
    
        <div class="FRAMED" id="orgf306363">
        <div class="org-src-container">
        <pre class="src src-cpp">#include &lt;iostream&gt;
        #include &lt;string&gt;
        using namespace std;
        
        #include "Pet.h"
        
        int main()
        {
            // TODO: Declare a Pet object.
        
            // TODO: Set up the Pet object using the setter functions.
        
            // TODO: Call the Pet's Display function.
        
            return 0;
        }
        </pre>
        </div>
        
        </div>
    
    -   Pet.h
    
        <div class="FRAMED" id="org56274a7">
        <div class="org-src-container">
        <pre class="src src-cpp">#ifndef _PET
        #define _PET
        
        #include &lt;string&gt;
        using namespace std;
        
        class Pet
        {
        private:
            // Member variables
            string name = "unset";
            int age = 0;
            string animal = "unset";
            string breed = "unset";
        
        public:
            // Member functions (methods)
            void SetName( string new_name );
            void SetAge( int new_age );
            void SetAnimal( string new_animal );
            void SetBreed( string new_breed );
            void Display();
        }; // ; is required at the end of a class declaration
        
        #endif
        </pre>
        </div>
        
        </div>
    
    -   Pet.cpp
    
        <div class="FRAMED" id="org6f768be">
        <div class="org-src-container">
        <pre class="src src-cpp">#include "Pet.h"
        
        #include &lt;string&gt;
        #include &lt;iostream&gt;
        using namespace std;
        
        void Pet::SetName(string new_name)
        {
            name = new_name;
        }
        
        void Pet::SetAge(int new_age)
        {
            age = new_age;
        }
        
        void Pet::SetAnimal(string new_animal)
        {
            animal = new_animal;
        }
        
        void Pet::SetBreed(string new_breed)
        {
            breed = new_breed;
        }
        
        void Pet::Display()
        {
            cout &lt;&lt; "-- MY PET --" &lt;&lt; endl;
            cout &lt;&lt; "NAME:   " &lt;&lt; name &lt;&lt; endl;
            cout &lt;&lt; "AGE:    " &lt;&lt; age  &lt;&lt; endl;
            cout &lt;&lt; "ANIMAL: " &lt;&lt; animal &lt;&lt; endl;
            cout &lt;&lt; "BREED:  " &lt;&lt; breed &lt;&lt; endl;
        }
        </pre>
        </div>
        
        </div>

-   practice 2 -  Ingredient

    -   main.cpp
    
        <div class="FRAMED" id="org45b2b2c">
        <div class="org-src-container">
        <pre class="src src-cpp">#include &lt;iostream&gt;
        #include &lt;string&gt;
        using namespace std;
        
        #include "Ingredient.h"
        
        int main()
        {
            // TODO: Update this program to use the Ingredient class.
            // Assign values to each ingredient using its Setup function.
        
            string ingredient1_name = "Flour";
            string ingredient1_unit = "Cups";
            float  ingredient1_amount = 4.5;
        
            string ingredient2_name = "Sugar";
            string ingredient2_unit = "Tablespoons";
            float  ingredient2_amount = 1;
        
            string ingredient3_name = "Instant Yeast";
            string ingredient3_unit = "Teaspoons";
            float  ingredient3_amount = 2.25;
        
            string ingredient4_name = "Water";
            string ingredient4_unit = "Cups";
            float  ingredient4_amount = 1.66;
        
            string ingredient5_name = "Table Salt";
            string ingredient5_unit = "Teaspoons";
            float  ingredient5_amount = 2.5;
        
        
            cout &lt;&lt; "BREAD RECIPE" &lt;&lt; endl &lt;&lt; endl;
        
            // TODO: Use each ingredient's Display() function here instead of the
            // separate `cout` statements for each.
            cout &lt;&lt; "Ingredients" &lt;&lt; endl;
        
            cout &lt;&lt; "- " &lt;&lt; ingredient1_amount &lt;&lt; " " &lt;&lt; ingredient1_unit &lt;&lt; " of "
                 &lt;&lt; ingredient1_name &lt;&lt; endl;
        
            cout &lt;&lt; "- " &lt;&lt; ingredient2_amount &lt;&lt; " " &lt;&lt; ingredient2_unit &lt;&lt; " of "
                 &lt;&lt; ingredient2_name &lt;&lt; endl;
        
            cout &lt;&lt; "- " &lt;&lt; ingredient3_amount &lt;&lt; " " &lt;&lt; ingredient3_unit &lt;&lt; " of "
                 &lt;&lt; ingredient3_name &lt;&lt; endl;
        
            cout &lt;&lt; "- " &lt;&lt; ingredient4_amount &lt;&lt; " " &lt;&lt; ingredient4_unit &lt;&lt; " of "
                 &lt;&lt; ingredient4_name &lt;&lt; endl;
        
            cout &lt;&lt; "- " &lt;&lt; ingredient5_amount &lt;&lt; " " &lt;&lt; ingredient5_unit &lt;&lt; " of "
                 &lt;&lt; ingredient5_name &lt;&lt; endl;
        
            return 0;
        }
        </pre>
        </div>
        
        </div>
    
    -   Ingredient.h
    
        <div class="FRAMED" id="org152ba9f">
        <div class="org-src-container">
        <pre class="src src-cpp">#ifndef _INGREDIENT
        #define _INGREDIENT
        
        #include &lt;string&gt;
        using namespace std;
        
        class Ingredient
        {
        public:
            void Setup( string new_name, string new_unit, float new_amount );
            void Display();
        
        private:
            // Member variables
            string m_name = "unset";
            string m_unit = "unset";
            float  m_amount = 0;
        };
        
        #endif
        </pre>
        </div>
        
        </div>
    
    -   Ingredient.cpp
    
        <div class="FRAMED" id="org240d4b1">
        <div class="org-src-container">
        <pre class="src src-cpp">#include "Ingredient.h"
        
        #include &lt;string&gt;
        #include &lt;iostream&gt;
        using namespace std;
        
        void Ingredient::Setup( string new_name, string new_unit, float new_amount )
        {
            // TODO: Initialize the member variables to their corresponding parameters.
        }
        
        void Ingredient::Display()
        {
            cout &lt;&lt; "* "
                 &lt;&lt; m_amount &lt;&lt; " "
                 &lt;&lt; m_unit &lt;&lt; " of "
                 &lt;&lt; m_name &lt;&lt; endl;
        }
        </pre>
        </div>
        
        </div>

-   practice 3 -  Constructors

    -   filemanager.cpp
    
        <div class="FRAMED" id="org69fe627">
        <div class="org-src-container">
        <pre class="src src-cpp">#include &lt;iostream&gt;
        #include &lt;iomanip&gt;
        #include &lt;string&gt;
        using namespace std;
        
        #include "File.h"
        
        int main( int argCount, char* args[] )
        {
            if ( argCount != 2 )
            {
                cout &lt;&lt; "NOT ENOUGH ARGUMENTS!" &lt;&lt; endl;
                cout &lt;&lt; "Expected: " &lt;&lt; args[0] &lt;&lt; " filenumber" &lt;&lt; endl;
                cout &lt;&lt; "(pass in 1, 2, or 3!)" &lt;&lt; endl;
                return 1;
            }
        
            int selection = stoi( args[1] );
        
            cout &lt;&lt; "FILE MANAGER" &lt;&lt; endl;
            cout &lt;&lt; "------------" &lt;&lt; endl &lt;&lt; endl;
            File file1;
            File file2( "Homework.cpp", "int main()\n{\n\treturn 0;\n}" );
            File file3( file2 );
        
            cout &lt;&lt; left;
            cout &lt;&lt; setw( 5 ) &lt;&lt; "#"
                 &lt;&lt; setw( 20 ) &lt;&lt; "FILENAME"
                 &lt;&lt; setw( 20 ) &lt;&lt; "SIZE"
                 &lt;&lt; endl;
            cout &lt;&lt; setw( 5 ) &lt;&lt; "1. "
                 &lt;&lt; setw( 20 ) &lt;&lt; file1.GetName()
                 &lt;&lt; setw( 20 ) &lt;&lt; string( "(" + to_string( file1.GetSize() )
                                          + " Bytes)" ) &lt;&lt; endl;
            cout &lt;&lt; setw( 5 ) &lt;&lt; "2. "
                 &lt;&lt; setw( 20 ) &lt;&lt; file2.GetName()
                 &lt;&lt; setw( 20 ) &lt;&lt; string( "(" + to_string( file2.GetSize() )
                                          + " Bytes)" ) &lt;&lt; endl;
            cout &lt;&lt; setw( 5 ) &lt;&lt; "3. "
                 &lt;&lt; setw( 20 ) &lt;&lt; file3.GetName()
                 &lt;&lt; setw( 20 ) &lt;&lt; string( "(" + to_string( file3.GetSize() )
                                          + " Bytes)" ) &lt;&lt; endl;
        
            cout &lt;&lt; endl &lt;&lt; "Opening file # " &lt;&lt; selection &lt;&lt; "..." &lt;&lt; endl;
        
            cout &lt;&lt; endl;
        
            switch( selection )
            {
            case 1: file1.Display(); break;
            case 2: file2.Display(); break;
            case 3: file3.Display(); break;
            default: cout &lt;&lt; "Unknown file!" &lt;&lt; endl;
            }
        
            return 0;
        }
        </pre>
        </div>
        
        </div>
    
    -   File.h
    
        <div class="FRAMED" id="orgddabcf8">
        <div class="org-src-container">
        <pre class="src src-cpp">#ifndef _FILE
        #define _FILE
        
        #include &lt;string&gt;
        using namespace std;
        
        class File
        {
        public:
            File();
            File( string newName, string newContents );
            File( const File&amp; other );
        
            void SetName( string newName );
            void SetContents( string newContents );
        
            string GetName() const;
            string GetContents() const;
            size_t GetSize() const;
        
            void Display() const;
        
        private:
            string m_name;
            string m_contents;
        };
        
        #endif
        </pre>
        </div>
        
        </div>
    
    -   File.cpp
    
        <div class="FRAMED" id="orgfb0ce68">
        <div class="org-src-container">
        <pre class="src src-cpp">#include "File.h"
        
        #include &lt;iostream&gt;
        #include &lt;string&gt;
        using namespace std;
        
        //! Default constructor
        File::File()
        {
            // TODO: Implement me!
        }
        
        //! Parameterized constructor
        File::File( string newName, string newContents )
        {
            // TODO: Implement me!
        }
        
        //! Copy constructor
        File::File( const File&amp; other )
        {
            // TODO: Implement me!
        }
        
        void File::SetName( string newName )
        {
            m_name = newName;
            // Make sure it has a file extension
            if ( m_name.find( "." ) == string::npos )
            {
                m_name += ".txt";
            }
        }
        
        void File::SetContents( string newContents )
        {
            m_contents = newContents;
        }
        
        string File::GetName() const
        {
            return m_name;
        }
        
        string File::GetContents() const
        {
            return m_contents;
        }
        
        size_t File::GetSize() const
        {
            return m_contents.size() * sizeof( char );
        }
        
        void File::Display() const
        {
            cout &lt;&lt; GetName() &lt;&lt; " (" &lt;&lt; GetSize() &lt;&lt; "B)" &lt;&lt; endl;
            cout &lt;&lt; string( 40, '-' ) &lt;&lt; endl;
            cout &lt;&lt; GetContents() &lt;&lt; endl;
            cout &lt;&lt; string( 40, '-' ) &lt;&lt; endl;
            cout &lt;&lt; endl;
        }
        </pre>
        </div>
        
        </div>

-   practice 4 -  Destructors

    -   program.cpp
    
        <div class="FRAMED" id="org2d79cfc">
        <div class="org-src-container">
        <pre class="src src-cpp">#include &lt;iostream&gt;
        using namespace std;
        
        #include "SmartFile.h"
        
        int main()
        {
            SmartFile smfile( "notes.txt" );
            smfile.Write( "Hello world!" );
            smfile.Write( "Goodbye!" );
            return 0;
        }
        </pre>
        </div>
        
        </div>
    
    -   SmartFile.h
    
        <div class="FRAMED" id="org6a28409">
        <div class="org-src-container">
        <pre class="src src-cpp">#ifndef _SMART_FILE
        #define _SMART_FILE
        
        #include &lt;fstream&gt;
        #include &lt;string&gt;
        using namespace std;
        
        class SmartFile
        {
        public:
            SmartFile( string filename );
            ~SmartFile();
        
            void Write( string text );
        
        private:
            ofstream m_file;
        };
        
        #endif
        </pre>
        </div>
        
        </div>
    
    -   SmartFile.cpp
    
        <div class="FRAMED" id="org6e45847">
        <div class="org-src-container">
        <pre class="src src-cpp">#include "SmartFile.h"
        
        #include &lt;iostream&gt;
        using namespace std;
        
        SmartFile::SmartFile( string filename )
        {
            cout &lt;&lt; "SmartFile constructor (" &lt;&lt; filename &lt;&lt; ")" &lt;&lt; endl;
            // TODO: Implement me!
        }
        
        SmartFile::~SmartFile()
        {
            cout &lt;&lt; "SmartFile destructor" &lt;&lt; endl;
            // TODO: Implement me!
        }
        
        void SmartFile::Write( string text )
        {
            cout &lt;&lt; "SmartFile Write (" &lt;&lt; text &lt;&lt; ")" &lt;&lt; endl;
            m_file &lt;&lt; text &lt;&lt; endl;
        }
        </pre>
        </div>
        
        </div>
        
        ---


<a id="org34f12dc"></a>

## U10 Lab starter code: Composition and inheritance


### Starter code

-   practice 1 -  Inheritance

    -   store.cpp
    
        <div class="FRAMED" id="orgf228c94">
        <div class="org-src-container">
        <pre class="src src-cpp">#include &lt;iostream&gt;
        #include &lt;vector&gt;
        #include &lt;string&gt;
        using namespace std;
        
        #include "People.h"
        
        int main()
        {
            vector&lt;Person&gt; people(2);
            vector&lt;Customer&gt; customers(2);
            vector&lt;Employee&gt; employees(2);
        
        
        
        
            cout &lt;&lt; endl &lt;&lt; string( 80, '-' ) &lt;&lt; endl &lt;&lt; "PEOPLE:" &lt;&lt; endl;
            for ( auto&amp; person : people )
            {
                person.Display();
            }
        
            cout &lt;&lt; endl &lt;&lt; string( 80, '-' ) &lt;&lt; endl &lt;&lt; "EMPLOYEES:" &lt;&lt; endl;
            for ( auto&amp; employee : employees )
            {
                employee.Display();
            }
        
            cout &lt;&lt; endl &lt;&lt; string( 80, '-' ) &lt;&lt; endl &lt;&lt; "CUSTOMERS:" &lt;&lt; endl;
            for ( auto&amp; customer : customers )
            {
                customer.Display();
            }
        
        
            return 0;
        }
        </pre>
        </div>
        
        </div>
    
    -   People.h
    
        <div class="FRAMED" id="orgfc6e0d7">
        <div class="org-src-container">
        <pre class="src src-cpp">#ifndef _PEOPLE
        #define _PEOPLE
        
        #include &lt;string&gt;
        #include &lt;vector&gt;
        using namespace std;
        
        
        // --------------------------------------------------------------------- PERSON
        
        class Person
        {
        public:
            void SetName( string newName );
            string GetName() const;
        
            void Display() const;
        
        protected:
            string m_name;
        };
        
        // ------------------------------------------------------------------- EMPLOYEE
        
        class Employee : public Person
        {
        public:
            void SetWage( float newWage );
            float GetWage() const;
        
            void Display() const;
        
        protected:
            float m_hourlyWage;
        };
        
        // ------------------------------------------------------------------- CUSTOMER
        
        class Customer : public Person
        {
        public:
            void AddTransaction( float amount );
        
            void Display() const;
        
        protected:
            vector&lt;float&gt; m_transactions;
        };
        
        #endif
        </pre>
        </div>
        
        </div>
    
    -   People.cpp
    
        <div class="FRAMED" id="orgd5777c9">
        <div class="org-src-container">
        <pre class="src src-cpp">#include "People.h"
        
        #include &lt;iostream&gt;
        #include &lt;iomanip&gt;
        using namespace std;
        
        // --------------------------------------------------------------------- PERSON
        
        void Person::SetName( string newName )
        {
            // TODO: Implement me!
        }
        
        string Person::GetName() const
        {
            // TODO: Implement me!
        }
        
        void Person::Display() const
        {
            cout &lt;&lt; left
                 &lt;&lt; setw( 20 ) &lt;&lt; "Type: PERSON"
                 &lt;&lt; setw( 20 ) &lt;&lt; string( "Name: " + GetName() ) &lt;&lt; endl;
        }
        
        
        // ------------------------------------------------------------------- EMPLOYEE
        
        void Employee::SetWage( float newWage )
        {
            // TODO: Implement me!
        }
        
        float Employee::GetWage() const
        {
        }
        
        void Employee::Display() const
        {
            cout &lt;&lt; fixed &lt;&lt; setprecision(2);
            cout &lt;&lt; endl &lt;&lt; left
                 &lt;&lt; setw( 20 ) &lt;&lt; "Type: EMPLOYEE"
                 &lt;&lt; setw( 20 ) &lt;&lt; string( "Name: " + GetName() )
                 &lt;&lt; setw( 20 ) &lt;&lt; string( "Wage: $" + to_string( GetWage() ) )
                 &lt;&lt; endl;
        }
        
        // ------------------------------------------------------------------- CUSTOMER
        
        void Customer::AddTransaction( float amount )
        {
        }
        
        void Customer::Display() const
        {
            cout &lt;&lt; fixed &lt;&lt; setprecision( 2 );
            cout &lt;&lt; endl &lt;&lt; left
                 &lt;&lt; setw( 20 ) &lt;&lt; "Type: CUSTOMER"
                 &lt;&lt; setw( 20 ) &lt;&lt; string( "Name: " + GetName() ) &lt;&lt; endl;
            cout &lt;&lt; "Transactions:" &lt;&lt; endl;
            for ( size_t i = 0; i &lt; m_transactions.size(); i++ )
            {
                cout &lt;&lt; i &lt;&lt; ". $" &lt;&lt; m_transactions[i] &lt;&lt; endl;
            }
        }
        </pre>
        </div>
        
        </div>

-   practice 2 - Composition

    -   main.cpp
    
        <div class="FRAMED" id="orgafa7f0e">
        <div class="org-src-container">
        <pre class="src src-cpp">#include &lt;iostream&gt;
        using namespace std;
        
        #include "Ingredient.h"
        #include "Recipe.h"
        
        int main( int argCount, char* args[] )
        {
            if ( argCount &lt; 2 )
            {
                cout &lt;&lt; "NOT ENOUGH ARGUMENTS! Expected: "
                     &lt;&lt; args[0] &lt;&lt; " batches" &lt;&lt; endl;
                return 1;
            }
        
            float batches = stof( args[1] );
        
            Recipe quicheRecipe;
            quicheRecipe.SetName( "Quiche" );
            quicheRecipe.AddIngredient(Ingredient("Shredded cheddar cheese", 4, "cups"));
            quicheRecipe.AddIngredient(Ingredient("Chopped spinach", 1, "package"));
            quicheRecipe.AddIngredient(Ingredient("Large eggs", 12, "total"));
            quicheRecipe.AddIngredient(Ingredient("Milk", 2, "cups"));
        
            quicheRecipe.Display( batches );
        
            return 0;
        }
        </pre>
        </div>
        
        </div>
    
    -   Ingredient.h
    
        <div class="FRAMED" id="org47f9222">
        <div class="org-src-container">
        <pre class="src src-cpp">#ifndef _INGREDIENT
        #define _INGREDIENT
        
        #include &lt;string&gt;
        using namespace std;
        
        class Ingredient
        {
        public:
            Ingredient();
            Ingredient( string newName, float newAmount, string newUnitType );
            void Setup( string newName, float newAmount, string newUnitType );
        
            string GetName() const;
            float GetAmount() const;
            string GetUnit() const;
        
        private:
            string m_name;
            float m_amount;
            string m_unitType;
        };
        
        #endif
        </pre>
        </div>
        
        </div>
    
    -   Ingredient.cpp
    
        <div class="FRAMED" id="org9413828">
        <div class="org-src-container">
        <pre class="src src-cpp">#include "Ingredient.h"
        
        Ingredient::Ingredient()
        {
        }
        
        Ingredient::Ingredient( string newName, float newAmount, string newUnitType )
        {
            Setup( newName, newAmount, newUnitType );
        }
        
        void Ingredient::Setup( string newName, float newAmount, string newUnitType )
        {
            m_name = newName;
        
            if ( newAmount &gt; 0 )
            {
                m_amount = newAmount;
            }
        
            m_unitType = newUnitType;
        }
        
        string Ingredient::GetName() const
        {
            return m_name;
        }
        
        float Ingredient::GetAmount() const
        {
            return m_amount;
        }
        
        string Ingredient::GetUnit() const
        {
            return m_unitType;
        }
        </pre>
        </div>
        
        </div>
    
    -   Recipe.h
    
        <div class="FRAMED" id="orgf425ca6">
        <div class="org-src-container">
        <pre class="src src-cpp">#ifndef _RECIPE
        #define _RECIPE
        
        #include &lt;string&gt;
        #include &lt;vector&gt;
        using namespace std;
        
        #include "Ingredient.h"
        
        class Recipe
        {
        public:
            void SetName( string newName );
            void AddIngredient( Ingredient newIngredient );
        
            string GetName() const;
            void Display( float batches ) const;
        
        private:
            string m_name;
            vector&lt;Ingredient&gt; m_ingredients;
        };
        
        #endif
        </pre>
        </div>
        
        </div>
    
    -   Recipe.cpp
    
        <div class="FRAMED" id="orgebe0711">
        <div class="org-src-container">
        <pre class="src src-cpp">#include "Recipe.h"
        
        #include &lt;iostream&gt;
        #include &lt;iomanip&gt;
        using namespace std;
        
        void Recipe::SetName( string newName )
        {
            m_name = newName;
        }
        
        void Recipe::AddIngredient( Ingredient newIngredient )
        {
        }
        
        string Recipe::GetName() const
        {
            return m_name;
        }
        
        void Recipe::Display( float batches ) const
        {
            cout &lt;&lt; "RECIPE: " &lt;&lt; GetName()
                 &lt;&lt; " (" &lt;&lt; batches &lt;&lt; " batches)" &lt;&lt; endl &lt;&lt; endl;
            cout &lt;&lt; "INGREDIENTS:" &lt;&lt; endl;
        
        }
        </pre>
        </div>
        
        </div>
    
    -   main.cpp
    
        <div class="FRAMED" id="org66b02dc">
        <div class="org-src-container">
        <pre class="src src-cpp">#include &lt;iostream&gt;
        using namespace std;
        
        #include "Ingredient.h"
        #include "Recipe.h"
        
        int main( int argCount, char* args[] )
        {
            if ( argCount &lt; 2 )
            {
                cout &lt;&lt; "NOT ENOUGH ARGUMENTS! Expected: "
                     &lt;&lt; args[0] &lt;&lt; " batches" &lt;&lt; endl;
                return 1;
            }
        
            float batches = stof( args[1] );
        
            Recipe quicheRecipe;
            quicheRecipe.SetName( "Quiche" );
            quicheRecipe.AddIngredient(Ingredient("Shredded cheddar cheese", 4, "cups"));
            quicheRecipe.AddIngredient(Ingredient("Chopped spinach", 1, "package"));
            quicheRecipe.AddIngredient(Ingredient("Large eggs", 12, "total"));
            quicheRecipe.AddIngredient(Ingredient("Milk", 2, "cups"));
        
            quicheRecipe.Display( batches );
        
            return 0;
        }
        </pre>
        </div>
        
        </div>


<a id="org095a291"></a>

## U11 Lab starter code: Searching and sorting algorithms


### Starter code

-   practice 1 -  Linear search

    -   linearsearch.cpp
    
        <div class="FRAMED" id="org8d5f394">
        <div class="org-src-container">
        <pre class="src src-cpp">#include &lt;iostream&gt;
        #include &lt;vector&gt;
        #include &lt;string&gt;
        using namespace std;
        
        vector&lt;size_t&gt; LinearSearch_PartialMatch( const vector&lt;string&gt;&amp; data, string findme )
        {
            vector&lt;size_t&gt; indices;
            // TODO: Implement linear search; store matches in the
            //       `indices` vector instead of returning the index right away.
            return indices; // Return all matching indices
        }
        
        // DO NOT EDIT BELOW THIS LINE!
        
        int main( int argCount, char* args[] )
        {
            if ( argCount &lt; 2 )
            {
                cout &lt;&lt; "EXPECTED: "
                     &lt;&lt; args[0] &lt;&lt; " findme term1 term2 term3 ..." &lt;&lt; endl;
                return 1;
            }
        
            string findme = string( args[1] );
            vector&lt;string&gt; terms;
            for ( int i = 2; i &lt; argCount; i++ )
            {
                terms.push_back( string( args[i] ) );
            }
        
            vector&lt;size_t&gt; matches = LinearSearch_PartialMatch( terms, findme );
        
            cout &lt;&lt; matches.size() &lt;&lt; " MATCHES" &lt;&lt; endl;
            for ( size_t index : matches )
            {
                cout &lt;&lt; index &lt;&lt; ": " &lt;&lt; terms[index] &lt;&lt; endl;
            }
        
            return 0;
        }
        </pre>
        </div>
        
        </div>

-   practice 2 - Binary search

    -   binarysearch.cpp
    
        <div class="FRAMED" id="org65f2bc6">
        <div class="org-src-container">
        <pre class="src src-cpp">#include &lt;iostream&gt;
        #include &lt;fstream&gt;
        #include &lt;limits&gt;
        #include &lt;vector&gt;
        #include &lt;string&gt;
        using namespace std;
        
        int BinarySearch_GetFirstFoundIndex(
            const vector&lt;string&gt;&amp; data, string findme )
        {
            // TODO: Implement binary search
        
            // Not found
            return numeric_limits&lt;int&gt;::max(); // return an invalid index
        }
        
        // DO NOT EDIT BELOW THIS LINE!
        
        int main( int argCount, char* args[] )
        {
            if ( argCount &lt; 2 )
            {
                cout &lt;&lt; "EXPECTED: "
                     &lt;&lt; args[0] &lt;&lt; " findme term1 term2 term3 ..." &lt;&lt; endl;
                return 1;
            }
        
            string findme = string( args[1] );
            vector&lt;string&gt; terms;
            for ( int i = 2; i &lt; argCount; i++ )
            {
                terms.push_back( string( args[i] ) );
            }
        
            int match = BinarySearch_GetFirstFoundIndex( terms, findme );
        
            if ( match == numeric_limits&lt;int&gt;::max() )
            {
                cout &lt;&lt; "NOT FOUND" &lt;&lt; endl;
            }
            else
            {
                cout &lt;&lt; "Found at index " &lt;&lt; match &lt;&lt; ": " &lt;&lt; terms[match] &lt;&lt; endl;
            }
        
            return 0;
        }
        </pre>
        </div>
        
        </div>

-   practice 3 - Bubble sort

    -   bsort.cpp
    
        <div class="FRAMED" id="org9171e2a">
        <div class="org-src-container">
        <pre class="src src-cpp">#include &lt;algorithm&gt;
        #include &lt;iostream&gt;
        #include &lt;iomanip&gt;
        #include &lt;vector&gt;
        #include &lt;string&gt;
        using namespace std;
        
        void BubbleSort( vector&lt;string&gt; &amp;data )
        {
            // TODO: Implement bubble sort
        }
        
        // DO NOT EDIT BELOW THIS LINE!
        
        int main( int argCount, char* args[] )
        {
            if ( argCount &lt; 2 )
            {
                cout &lt;&lt; "EXPECTED: "
                     &lt;&lt; args[0] &lt;&lt; " term1 term2 term3 ..." &lt;&lt; endl;
                return 1;
            }
        
            string findme = string( args[1] );
            vector&lt;string&gt; terms;
            for ( int i = 1; i &lt; argCount; i++ )
            {
                terms.push_back( string( args[i] ) );
            }
        
            cout &lt;&lt; "Before sort:" &lt;&lt; endl;
            for ( size_t i = 0; i &lt; terms.size(); i++ )
            {
                cout &lt;&lt; i &lt;&lt; " = " &lt;&lt; terms[i] &lt;&lt; "\t";
            }
            cout &lt;&lt; endl &lt;&lt; endl;
        
            BubbleSort( terms );
        
            cout &lt;&lt; "After sort:" &lt;&lt; endl;
            for ( size_t i = 0; i &lt; terms.size(); i++ )
            {
                cout &lt;&lt; i &lt;&lt; " = " &lt;&lt; terms[i] &lt;&lt; "\t";
            }
            cout &lt;&lt; endl &lt;&lt; endl;
        
            for ( string item : terms )
            {
                cout &lt;&lt; item;
            }
            cout &lt;&lt; endl &lt;&lt; endl;
        
            return 0;
        }
        </pre>
        </div>
        
        </div>

-   practice 4 - Insertion sort

    -   isort.cpp
    
        <div class="FRAMED" id="orge70480c">
        <div class="org-src-container">
        <pre class="src src-cpp">#include &lt;algorithm&gt;
        #include &lt;iostream&gt;
        #include &lt;iomanip&gt;
        #include &lt;vector&gt;
        #include &lt;string&gt;
        using namespace std;
        
        void InsertionSort( vector&lt;string&gt;&amp; data )
        {
            size_t i = 1;
            // TODO: Implement insertion sort
        }
        
        // DO NOT EDIT BELOW THIS LINE!
        
        int main( int argCount, char* args[] )
        {
            if ( argCount &lt; 2 )
            {
                cout &lt;&lt; "EXPECTED: "
                     &lt;&lt; args[0] &lt;&lt; " term1 term2 term3 ..." &lt;&lt; endl;
                return 1;
            }
        
            string findme = string( args[1] );
            vector&lt;string&gt; terms;
            for ( int i = 1; i &lt; argCount; i++ )
            {
                terms.push_back( string( args[i] ) );
            }
        
            cout &lt;&lt; "Before sort:" &lt;&lt; endl;
            for ( size_t i = 0; i &lt; terms.size(); i++ )
            {
                cout &lt;&lt; i &lt;&lt; " = " &lt;&lt; terms[i] &lt;&lt; "\t";
            }
            cout &lt;&lt; endl &lt;&lt; endl;
        
            InsertionSort( terms );
        
            cout &lt;&lt; "After sort:" &lt;&lt; endl;
            for ( size_t i = 0; i &lt; terms.size(); i++ )
            {
                cout &lt;&lt; i &lt;&lt; " = " &lt;&lt; terms[i] &lt;&lt; "\t";
            }
            cout &lt;&lt; endl &lt;&lt; endl;
        
            for ( string item : terms )
            {
                cout &lt;&lt; item;
            }
            cout &lt;&lt; endl &lt;&lt; endl;
        
            return 0;
        }
        </pre>
        </div>
        
        </div>

-   practice 5 - Selection sort

    -   ssort.cpp
    
        <div class="FRAMED" id="orgbfdeaa7">
        <div class="org-src-container">
        <pre class="src src-cpp">#include &lt;algorithm&gt;
        #include &lt;iostream&gt;
        #include &lt;iomanip&gt;
        #include &lt;vector&gt;
        #include &lt;string&gt;
        using namespace std;
        
        void SelectionSort( vector&lt;string&gt;&amp; data )
        {
            // TODO: Implement selection sort
        }
        
        // DO NOT EDIT BELOW THIS LINE!
        
        int main( int argCount, char* args[] )
        {
            if ( argCount &lt; 2 )
            {
                cout &lt;&lt; "EXPECTED: "
                     &lt;&lt; args[0] &lt;&lt; " term1 term2 term3 ..." &lt;&lt; endl;
                return 1;
            }
        
            string findme = string( args[1] );
            vector&lt;string&gt; terms;
            for ( int i = 1; i &lt; argCount; i++ )
            {
                terms.push_back( string( args[i] ) );
            }
        
            cout &lt;&lt; "Before sort:" &lt;&lt; endl;
            for ( size_t i = 0; i &lt; terms.size(); i++ )
            {
                cout &lt;&lt; i &lt;&lt; " = " &lt;&lt; terms[i] &lt;&lt; "\t";
            }
            cout &lt;&lt; endl &lt;&lt; endl;
        
            SelectionSort( terms );
        
            cout &lt;&lt; "After sort:" &lt;&lt; endl;
            for ( size_t i = 0; i &lt; terms.size(); i++ )
            {
                cout &lt;&lt; i &lt;&lt; " = " &lt;&lt; terms[i] &lt;&lt; "\t";
            }
            cout &lt;&lt; endl &lt;&lt; endl;
        
            for ( string item : terms )
            {
                cout &lt;&lt; item;
            }
            cout &lt;&lt; endl &lt;&lt; endl;
        
            return 0;
        }
        </pre>
        </div>
        
        </div>
        
        ---


<a id="org91e003f"></a>

## U12 Lab starter code: Recursion basics


### Starter code

-   practice 1 -  ABC

    -   abc.cpp
    
        <div class="FRAMED" id="org41c1a21">
        <div class="org-src-container">
        <pre class="src src-cpp">#include &lt;iostream&gt;
        #include &lt;string&gt;
        using namespace std;
        
        string Alphabet_Iterative( char start, char end )
        {
            string str = "";
            for ( start = start; start &lt;= end; start++ )
            {
                str += start;
            }
            return str;
        }
        
        string Alphabet_Recursive( char start, char end )
        {
            // TODO: Write the recursive version of the Alphabet function.
            return ""; // TODO: Remove this line!!
        }
        
        // ------------------------- //
        // -- DO NOT CHANGE MAIN! -- //
        // ------------------------- //
        
        int main( int argCount, char* args[] )
        {
            if ( argCount &lt; 3 )
            {
                cout &lt;&lt; "NOT ENOUGH ARGUMENTS!" &lt;&lt; endl;
                cout &lt;&lt; "EXPECTED: " &lt;&lt; args[0] &lt;&lt; " LETTERSTART LETTEREND" &lt;&lt; endl;
                return 1;
            }
        
            char startLetter = args[1][0];
            char endLetter = args[2][0];
        
            cout &lt;&lt; "Start at '" &lt;&lt; startLetter
                 &lt;&lt; "' end at '" &lt;&lt; endLetter &lt;&lt; "'" &lt;&lt; endl;
        
            string result = Alphabet_Iterative( startLetter, endLetter );
            cout &lt;&lt; "ITERATIVE: " &lt;&lt; result &lt;&lt; endl;
            result = Alphabet_Recursive( startLetter, endLetter );
            cout &lt;&lt; "RECURSIVE: " &lt;&lt; result &lt;&lt; endl;
        
            return 0;
        }
        </pre>
        </div>
        
        </div>

-   practice 2 -  Factorial

    -   factorial.cpp
    
        <div class="FRAMED" id="org24d9499">
        <div class="org-src-container">
        <pre class="src src-cpp">#include &lt;iostream&gt;
        #include &lt;vector&gt;
        #include &lt;string&gt;
        using namespace std;
        
        int Factorial_Iterative( int n )
        {
            int product = n;
            while ( n &gt; 1 )
            {
                n--;
                product *= n;
            }
            return product;
        }
        
        int Factorial_Recursive( int n )
        {
            // TODO: Write the recursive version of the Factorial function.
            return 0; // TODO: Remove this line!
        }
        
        // ------------------------- //
        // -- DO NOT CHANGE MAIN! -- //
        // ------------------------- //
        
        int main( int argCount, char* args[] )
        {
            if ( argCount &lt; 2 )
            {
                cout &lt;&lt; "NOT ENOUGH ARGUMENTS!" &lt;&lt; endl;
                cout &lt;&lt; "EXPECTED: " &lt;&lt; args[0] &lt;&lt; " n" &lt;&lt; endl;
                return 1;
            }
        
            int  n = stoi( args[1] );
            int result = Factorial_Iterative( n );
            cout &lt;&lt; "ITERATIVE: " &lt;&lt; result &lt;&lt; endl;
            result = Factorial_Recursive( n );
            cout &lt;&lt; "RECURSIVE: " &lt;&lt; result &lt;&lt; endl;
        
            return 0;
        }
        </pre>
        </div>
        
        </div>
        
        ---

