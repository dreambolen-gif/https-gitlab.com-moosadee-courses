starterpath="/home/moose/courses/current/share/student-repo"
studentpath=`pwd`
thislab="wk10_Recursion"
outfile="report.org"


function CALL_BUILD_SOURCE() {
    if g++ $buildpath -o "$programfolder.exe"
    then
        echo "Build success" >> $outfile 2>&1
    else
        echo "***** Build error!" >> $outfile 2>&1
        g++ $buildpath -o "$programfolder.exe" >> $outfile 2>&1
    fi
}

function CALL_PRINT_SOURCE() {
    indent="*****"
    if [ ${#sourcecode[@]} -gt 1 ]; then
        echo "***** Source (diff)" >> $outfile 2>&1
        indent="******"
    fi
    for prog in "${!sourcecode[@]}"
    do
        changes=$(diff -y --suppress-common-lines  "$programfolder/${sourcecode[$prog]}" "$starterpath/$thislab/$programfolder/${sourcecode[$prog]}" | wc -l)

        echo "$indent DIFF ${sourcecode[$prog]} ($changes):" >> $outfile 2>&1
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
programfolder="practice1_countup"
echo "- $programfolder"
sourcecode=( "countup.cpp" )
buildpath="$studentpath/$programfolder/*.cpp"

echo "**** $programfolder" >> $outfile 2>&1

CALL_PRINT_SOURCE

CALL_BUILD_SOURCE

echo "***** Run program" >> $outfile 2>&1
./$programfolder.exe >> $outfile 2>&1

# - Remove binary file
rm "$programfolder.exe"
echo "------------------------------------------------------" >> $outfile 2>&1

# ------------------------------------------------------------------- PRACTICE 2
programfolder="practice2_abc"
echo "- $programfolder"
sourcecode=( "abc.cpp" )
buildpath="$studentpath/$programfolder/*.cpp"
echo "**** $programfolder" >> $outfile 2>&1

CALL_PRINT_SOURCE

CALL_BUILD_SOURCE

echo "***** Run program" >> $outfile 2>&1
./$programfolder.exe >> $outfile 2>&1

# - Remove binary file
rm "$programfolder.exe"
echo "------------------------------------------------------" >> $outfile 2>&1

# ------------------------------------------------------------------- PRACTICE 3
programfolder="practice3_countletter"
echo "- $programfolder"
sourcecode=( "countletter.cpp" )
buildpath="$studentpath/$programfolder/*.cpp"
echo "**** $programfolder" >> $outfile 2>&1

CALL_PRINT_SOURCE

CALL_BUILD_SOURCE

echo "***** Run program" >> $outfile 2>&1
./$programfolder.exe >> $outfile 2>&1

# - Remove binary file
rm "$programfolder.exe"
echo "------------------------------------------------------" >> $outfile 2>&1

# ------------------------------------------------------------------- PRACTICE 3
programfolder="practice4_factorial"
echo "- $programfolder"
sourcecode=( "factorial.cpp" )
buildpath="$studentpath/$programfolder/*.cpp"
echo "**** $programfolder" >> $outfile 2>&1

CALL_PRINT_SOURCE

CALL_BUILD_SOURCE

echo "***** Run program" >> $outfile 2>&1
./$programfolder.exe >> $outfile 2>&1

# - Remove binary file
rm "$programfolder.exe"
echo "------------------------------------------------------" >> $outfile 2>&1

# ---------------------------------------------------------------------- GRADED

programfolder="graded_program"
echo "- $programfolder"
sourcecode=( "Functions.cpp" )
buildpath="$studentpath/$programfolder/*.cpp $studentpath/$programfolder/*.h"
echo "**** $programfolder" >> $outfile 2>&1

CALL_PRINT_SOURCE

CALL_BUILD_SOURCE

echo "***** Run program" >> $outfile 2>&1
./$programfolder.exe test >> $outfile 2>&1

# - Remove binary file
rm "$programfolder.exe"
echo "------------------------------------------------------" >> $outfile 2>&1
