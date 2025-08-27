# * GRADING REPORT
# ** COURSE
# *** LAB
# **** STUDENT
# ***** PROGRAM
starterpath="/home/moose/courses/current/cs235/student-repo"
studentpath=`pwd`
thislab="wk07_SmartPointers"
outfile="report.org"

function CALL_PRINT_SOURCE() {
    indent="*****"
    if [ ${#sourcecode[@]} -gt 1 ]; then
        echo "***** Source (diff)" >> $outfile 2>&1
        indent="******"
    fi
    for prog in "${!sourcecode[@]}"
    do
        echo "$indent DIFF ${sourcecode[$prog]}:" >> $outfile 2>&1
        echo "#+BEGIN_SRC cpp" >> $outfile 2>&1
        diff -w "$programfolder/${sourcecode[$prog]}" "$starterpath/$thislab/$programfolder/${sourcecode[$prog]}" | grep -E "^" >> $outfile 2>&1
        echo "#+END_SRC" >> $outfile 2>&1
    done

    indent="*****"
    if [ ${#sourcecode[@]} -gt 1 ]; then
        echo "***** Source (full)" >> $outfile 2>&1
        indent="******"
    fi
    for prog in "${!sourcecode[@]}"
    do
        echo "$indent FULL ${sourcecode[$prog]}:" >> $outfile 2>&1
        echo "#+BEGIN_SRC cpp" >> $outfile 2>&1
        cat $programfolder/${sourcecode[$prog]} >> $outfile 2>&1
        echo "#+END_SRC" >> $outfile 2>&1
    done
}

echo "*** $thislab"
echo "*** $thislab" > $outfile 2>&1

# ------------------------------------------------------------------- PRACTICE 1
programfolder="practice1_unique_pointers"
echo "- $programfolder"
sourcecode=( "uniqueptr.cpp" )
buildpath="$studentpath/$programfolder/*.cpp"
echo "**** $programfolder" >> $outfile 2>&1

echo "***** Build" >> $outfile 2>&1
g++ $buildpath -o "$programfolder.exe" >> $outfile 2>&1

echo "***** Run program" >> $outfile 2>&1
echo "NOTE: Need to run program manually to test!" >> $outfile 2>&1
#echo "AAA BBB CCC DDD QUIT" | ./$programfolder.exe

# Print out source code
CALL_PRINT_SOURCE

# - Remove binary file
rm "$programfolder.exe"
echo "------------------------------------------------------" >> $outfile 2>&1

# ------------------------------------------------------------------- PRACTICE 2
programfolder="practice2_shared_pointers"
echo "- $programfolder"
sourcecode=( "sharedptr.cpp" )
buildpath="$studentpath/$programfolder/*.cpp"
echo "**** $programfolder" >> $outfile 2>&1

echo "***** Build" >> $outfile 2>&1
g++ $buildpath -o "$programfolder.exe" >> $outfile 2>&1

echo "***** Run program" >> $outfile 2>&1
./$programfolder.exe >> $outfile 2>&1

# Print out source code
CALL_PRINT_SOURCE

# - Remove binary file
rm "$programfolder.exe"
echo "------------------------------------------------------" >> $outfile 2>&1
