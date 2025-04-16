starterpath="/home/moose/courses-future/cs200/labs"
studentpath=`pwd`
thislab="u03_ControlFlow"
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

# Build report

echo "$thislab"
echo "*** $thislab" > $outfile 2>&1

# ------------------------------------------------------------------- PRACTICE 1
programfolder="practice1_if"
echo "- $programfolder"
sourcecode=( "bank.cpp" "bank-testcases.txt" )
buildpath="$studentpath/$programfolder/*.cpp"
echo "**** $programfolder" >> $outfile 2>&1

CALL_PRINT_SOURCE

CALL_BUILD_SOURCE

# Run program
echo "***** $programfolder.exe" >> $outfile 2>&1
./$programfolder.exe 50 100 >> $outfile 2>&1
./$programfolder.exe 25 10 >> $outfile 2>&1

# - Remove binary file
rm "$programfolder.exe"
echo "------------------------------------------------------" >> $outfile 2>&1

# ------------------------------------------------------------------- PRACTICE 2
programfolder="practice2_ifelse"
echo "- $programfolder"
sourcecode=( "isneg.cpp" "isneg-testcases.txt" )
buildpath="$studentpath/$programfolder/*.cpp"
echo "**** $programfolder" >> $outfile 2>&1

CALL_PRINT_SOURCE

CALL_BUILD_SOURCE

# Run program
echo "***** $programfolder.exe " >> $outfile 2>&1
./$programfolder.exe 5  >> $outfile 2>&1
./$programfolder.exe 0  >> $outfile 2>&1
./$programfolder.exe -5 >> $outfile 2>&1

# - Remove binary file
rm "$programfolder.exe"
echo "------------------------------------------------------" >> $outfile 2>&1

# ------------------------------------------------------------------- PRACTICE 3
programfolder="practice3_ifelseif"
echo "- $programfolder"
sourcecode=( "grade.cpp" "grade-testcases.txt" )
buildpath="$studentpath/$programfolder/*.cpp"
echo "**** $programfolder" >> $outfile 2>&1

CALL_PRINT_SOURCE

CALL_BUILD_SOURCE

# Run program
echo "***** $programfolder.exe" >> $outfile 2>&1
./$programfolder.exe 90 >> $outfile 2>&1
./$programfolder.exe 80 >> $outfile 2>&1
./$programfolder.exe 70 >> $outfile 2>&1
./$programfolder.exe 60 >> $outfile 2>&1
./$programfolder.exe 59 >> $outfile 2>&1

# - Remove binary file
rm "$programfolder.exe"
echo "------------------------------------------------------" >> $outfile 2>&1

# ------------------------------------------------------------------- PRACTICE 4
programfolder="practice4_switch"
echo "- $programfolder"
sourcecode=( "trans.cpp" "trans-testcases.txt" )
buildpath="$studentpath/$programfolder/*.cpp"
echo "**** $programfolder" >> $outfile 2>&1

CALL_PRINT_SOURCE

CALL_BUILD_SOURCE

# Run program
echo "***** $programfolder.exe" >> $outfile 2>&1
./$programfolder.exe 90 >> $outfile 2>&1

# - Remove binary file
rm "$programfolder.exe"
echo "------------------------------------------------------" >> $outfile 2>&1

# ------------------------------------------------------------------- PRACTICE 4
programfolder="practice5_compound"
echo "- $programfolder"
sourcecode=( "shop.cpp" "shop-testcases.txt" )
buildpath="$studentpath/$programfolder/*.cpp"
echo "**** $programfolder" >> $outfile 2>&1

CALL_PRINT_SOURCE

CALL_BUILD_SOURCE

# Run program
echo "***** $programfolder.exe" >> $outfile 2>&1
./$programfolder.exe 90 >> $outfile 2>&1

# - Remove binary file
rm "$programfolder.exe"
echo "------------------------------------------------------" >> $outfile 2>&1

# ------------------------------------------------------------------- PRACTICE 4
programfolder="practice6_programloop"
echo "- $programfolder"
sourcecode=( "programloop.cpp" )
buildpath="$studentpath/$programfolder/*.cpp"
echo "**** $programfolder" >> $outfile 2>&1

CALL_PRINT_SOURCE

CALL_BUILD_SOURCE

# Run program
echo "***** $programfolder.exe" >> $outfile 2>&1
echo "1 2 3 4" |./$programfolder.exe >> $outfile 2>&1

# - Remove binary file
rm "$programfolder.exe"
echo "------------------------------------------------------" >> $outfile 2>&1

# ------------------------------------------------------------------- PRACTICE 4
programfolder="practice7_validation"
echo "- $programfolder"
sourcecode=( "invalidinput.cpp" )
buildpath="$studentpath/$programfolder/*.cpp"
echo "**** $programfolder" >> $outfile 2>&1

CALL_PRINT_SOURCE

CALL_BUILD_SOURCE

# Run program
echo "***** $programfolder.exe" >> $outfile 2>&1
echo "-5 1000 5" |./$programfolder.exe >> $outfile 2>&1

# - Remove binary file
rm "$programfolder.exe"
echo "------------------------------------------------------" >> $outfile 2>&1

# ------------------------------------------------------------------- PRACTICE 4
programfolder="practice8_countup"
echo "- $programfolder"
sourcecode=( "countup.cpp" )
buildpath="$studentpath/$programfolder/*.cpp"
echo "**** $programfolder" >> $outfile 2>&1

CALL_PRINT_SOURCE

CALL_BUILD_SOURCE

# Run program
echo "***** $programfolder.exe" >> $outfile 2>&1
./$programfolder.exe 5 15 >> $outfile 2>&1
./$programfolder.exe 100 120 >> $outfile 2>&1

# - Remove binary file
rm "$programfolder.exe"
echo "------------------------------------------------------" >> $outfile 2>&1

# -------------------------------------------------------------------- GRADED 1
programfolder="graded_program1"
echo "- $programfolder"
sourcecode=( "shop.cpp" "testcases.txt" )
buildpath="$studentpath/$programfolder/*.cpp"
echo "**** $programfolder" >> $outfile 2>&1

CALL_PRINT_SOURCE

CALL_BUILD_SOURCE

# Run program
echo "***** $programfolder.exe" >> $outfile 2>&1
./$programfolder.exe 3 7 9 >> $outfile 2>&1
./$programfolder.exe 11 13 17 >> $outfile 2>&1

# - Remove binary file
rm "$programfolder.exe"
echo "------------------------------------------------------" >> $outfile 2>&1

# -------------------------------------------------------------------- GRADED 2
programfolder="graded_program2"
echo "- $programfolder"
sourcecode=( "mars.cpp" )
buildpath="$studentpath/$programfolder/*.cpp"
echo "**** $programfolder" >> $outfile 2>&1

CALL_PRINT_SOURCE

CALL_BUILD_SOURCE

# Run program
echo "***** $programfolder.exe" >> $outfile 2>&1
./$programfolder.exe 100 200 2 >> $outfile 2>&1
./$programfolder.exe 300 100 3 >> $outfile 2>&1

# - Remove binary file
rm "$programfolder.exe"
echo "------------------------------------------------------" >> $outfile 2>&1
