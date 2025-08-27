starterpath="/home/moose/courses/current/share/student-repo"
studentpath=`pwd`
thislab="wk04_STLandExceptions"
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
programfolder="practice1_stdexcept"
echo "- $programfolder"
sourcecode=( "stdexcept.cpp" )
buildpath="$studentpath/$programfolder/*.cpp"
echo "**** $programfolder" >> $outfile 2>&1

CALL_PRINT_SOURCE

CALL_BUILD_SOURCE

#echo "***** Run tests" >> $outfile 2>&1
#echo "10 0 -5" | ./$programfolder.exe >> $outfile 2>&1

# - Remove binary file
rm "$programfolder.exe"

# ------------------------------------------------------------------- PRACTICE 2
programfolder="practice2_customexcept"
echo "- $programfolder"
sourcecode=( "customexcept.cpp" )
buildpath="$studentpath/$programfolder/*.cpp"
echo "**** $programfolder" >> $outfile 2>&1

CALL_PRINT_SOURCE

CALL_BUILD_SOURCE

echo "***** Run tests" >> $outfile 2>&1
echo "10 0" | ./$programfolder.exe >> $outfile 2>&1
echo "0 10" | ./$programfolder.exe >> $outfile 2>&1
echo "0 0"  | ./$programfolder.exe >> $outfile 2>&1

# - Remove binary file
rm "$programfolder.exe"

# ------------------------------------------------------------------- PRACTICE 3
programfolder="practice3_array"
echo "- $programfolder"
sourcecode=( "array.cpp" )
buildpath="$studentpath/$programfolder/*.cpp"
echo "**** $programfolder" >> $outfile

CALL_PRINT_SOURCE

CALL_BUILD_SOURCE

echo "***** Run tests" >> $outfile
./$programfolder.exe >> $outfile

# - Remove binary file
rm "$programfolder.exe"

# ------------------------------------------------------------------- PRACTICE 4
programfolder="practice4_vector"
echo "- $programfolder"
sourcecode=( "vector.cpp" )
buildpath="$studentpath/$programfolder/*.cpp"
echo "**** $programfolder" >> $outfile

CALL_PRINT_SOURCE

CALL_BUILD_SOURCE

echo "***** Run tests" >> $outfile
echo "- MUST BE RUN MANUALLY DUE TO getline" >> $outfile
#./$programfolder.exe

# - Remove binary file
rm "$programfolder.exe"

# ------------------------------------------------------------------- PRACTICE 5
programfolder="practice5_list"
echo "- $programfolder"
sourcecode=( "list.cpp" )
buildpath="$studentpath/$programfolder/*.cpp"
echo "**** $programfolder" >> $outfile

CALL_PRINT_SOURCE

CALL_BUILD_SOURCE

echo "***** Run tests" >> $outfile
#./$programfolder.exe
echo "- MUST BE RUN MANUALLY DUE TO getline" >> $outfile

# - Remove binary file
rm "$programfolder.exe"

# ------------------------------------------------------------------- PRACTICE 6
programfolder="practice6_map"
echo "- $programfolder"
sourcecode=( "map.cpp" )
buildpath="$studentpath/$programfolder/*.cpp"
echo "**** $programfolder" >> $outfile

CALL_PRINT_SOURCE

CALL_BUILD_SOURCE

echo "***** Run tests" >> $outfile
#./$programfolder.exe
echo "- MUST BE RUN MANUALLY DUE TO getline" >> $outfile

# - Remove binary file
rm "$programfolder.exe"

# ------------------------------------------------------------------- PRACTICE 7
programfolder="practice7_stack"
echo "- $programfolder"
sourcecode=( "stack.cpp" )
buildpath="$studentpath/$programfolder/*.cpp"
echo "**** $programfolder" >> $outfile

CALL_PRINT_SOURCE

CALL_BUILD_SOURCE

echo "***** Run tests" >> $outfile
#./$programfolder.exe
echo "- MUST BE RUN MANUALLY DUE TO getline" >> $outfile

# - Remove binary file
rm "$programfolder.exe"

# ------------------------------------------------------------------- PRACTICE 8
programfolder="practice8_queue"
echo "- $programfolder"
sourcecode=( "queue.cpp" )
buildpath="$studentpath/$programfolder/*.cpp"
echo "**** $programfolder" >> $outfile

CALL_PRINT_SOURCE

CALL_BUILD_SOURCE

echo "***** Run tests" >> $outfile
#./$programfolder.exe
echo "- MUST BE RUN MANUALLY DUE TO getline" >> $outfile

# - Remove binary file
rm "$programfolder.exe"

# ---------------------------------------------------------------------- GRADED
programfolder="graded_program"
echo "- $programfolder"
sourcecode=( "FixedArray.h" "FixedArrayTester.cpp" )
buildpath="$studentpath/$programfolder/*.cpp $studentpath/$programfolder/*.h"
echo "**** $programfolder" >> $outfile

CALL_PRINT_SOURCE

CALL_BUILD_SOURCE

echo "***** Run program" >> $outfile
echo "- Tests:" >> $outfile
./$programfolder.exe test >> $outfile
echo "" >> $outfile
echo "- Program:" >> $outfile
./$programfolder.exe >> $outfile
echo "" >> $outfile

# - Remove binary file
rm "$programfolder.exe"

