starterpath="/home/moose/courses/cs200/labs"
solutionpath="/home/moose/courses-private/cs200-current"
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

        # Also print to the console
        echo "--------------------------------------------------------------------- CODE DIFF"
        echo "DIFF ${sourcecode[$prog]} ($changes):"
        diff -w "$programfolder/${sourcecode[$prog]}" "$starterpath/$thislab/$programfolder/${sourcecode[$prog]}" | grep -E "^"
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
    echo ""
}

function CALL_RUN_PROGRAM() {
    echo "echo \"$inputs\" | ./$programfolder.exe $args" >> $outfile 2>&1
    echo "#+BEGIN_SRC bash" >> $outfile 2>&1
    echo $inputs | ./$programfolder.exe $args >> $outfile 2>&1
    echo "#+END_SRC" >> $outfile 2>&1
    echo "echo \"$inputs\" | ./$programfolder.exe $args"
    echo $inputs | ./$programfolder.exe $args
}

# Build report

# inputs=""; args=""; CALL_RUN_PROGRAM

echo "$thislab"
echo "*** $thislab" > $outfile 2>&1

# ------------------------------------------------------------------- PRACTICE 1
programfolder="practice1_if"
echo "################################################################################"
echo "# $programfolder #"
sourcecode=( "bank.cpp" "testcases.txt" )
buildpath="$studentpath/$programfolder/*.cpp"
echo "**** $programfolder" >> $outfile 2>&1

CALL_PRINT_SOURCE

CALL_BUILD_SOURCE

# Run program
echo "***** Run program" >> $outfile 2>&1
echo "--------------------------------------------------------------------------- RUN"

inputs=""; args="50 100"; CALL_RUN_PROGRAM
inputs=""; args="25 10";  CALL_RUN_PROGRAM

# - Remove binary file
rm "$programfolder.exe"
echo "------------------------------------------------------" >> $outfile 2>&1

# ------------------------------------------------------------------- PRACTICE 2
programfolder="practice2_ifelse"
echo "################################################################################"
echo "# $programfolder #"
sourcecode=( "isneg.cpp" "testcases.txt" )
buildpath="$studentpath/$programfolder/*.cpp"
echo "**** $programfolder" >> $outfile 2>&1

CALL_PRINT_SOURCE

CALL_BUILD_SOURCE

# Run program
echo "***** $programfolder.exe" >> $outfile 2>&1
echo "--------------------------------------------------------------------------- RUN"

inputs=""; args="5";  CALL_RUN_PROGRAM
inputs=""; args="0";  CALL_RUN_PROGRAM
inputs=""; args="-5"; CALL_RUN_PROGRAM

# - Remove binary file
rm "$programfolder.exe"
echo "------------------------------------------------------" >> $outfile 2>&1

# ------------------------------------------------------------------- PRACTICE 3
programfolder="practice3_ifelseif"
echo "################################################################################"
echo "# $programfolder #"
sourcecode=( "grade.cpp" "testcases.txt" )
buildpath="$studentpath/$programfolder/*.cpp"
echo "**** $programfolder" >> $outfile 2>&1

CALL_PRINT_SOURCE

CALL_BUILD_SOURCE

# Run program
echo "***** $programfolder.exe" >> $outfile 2>&1
echo "--------------------------------------------------------------------------- RUN"

inputs=""; args="90"; CALL_RUN_PROGRAM
inputs=""; args="80"; CALL_RUN_PROGRAM
inputs=""; args="70"; CALL_RUN_PROGRAM
inputs=""; args="60"; CALL_RUN_PROGRAM
inputs=""; args="59"; CALL_RUN_PROGRAM

# - Remove binary file
rm "$programfolder.exe"
echo "------------------------------------------------------" >> $outfile 2>&1

# ------------------------------------------------------------------- PRACTICE 4
programfolder="practice4_switch"
echo "################################################################################"
echo "# $programfolder #"
sourcecode=( "trans.cpp" "testcases.txt" )
buildpath="$studentpath/$programfolder/*.cpp"
echo "**** $programfolder" >> $outfile 2>&1

CALL_PRINT_SOURCE

CALL_BUILD_SOURCE

# Run program
echo "***** $programfolder.exe" >> $outfile 2>&1
echo "--------------------------------------------------------------------------- RUN"

inputs=""; args="e"; CALL_RUN_PROGRAM
inputs=""; args="s"; CALL_RUN_PROGRAM
inputs=""; args="m"; CALL_RUN_PROGRAM
inputs=""; args="h"; CALL_RUN_PROGRAM
inputs=""; args="z"; CALL_RUN_PROGRAM

# - Remove binary file
rm "$programfolder.exe"
echo "------------------------------------------------------" >> $outfile 2>&1

# ------------------------------------------------------------------- PRACTICE 5
programfolder="practice5_compound"
echo "################################################################################"
echo "# $programfolder #"
sourcecode=( "shop.cpp" "testcases.txt" )
buildpath="$studentpath/$programfolder/*.cpp"
echo "**** $programfolder" >> $outfile 2>&1

CALL_PRINT_SOURCE

CALL_BUILD_SOURCE

# Run program
echo "***** $programfolder.exe" >> $outfile 2>&1
echo "--------------------------------------------------------------------------- RUN"

inputs=""; args="200 y"; CALL_RUN_PROGRAM
inputs=""; args="200 n"; CALL_RUN_PROGRAM
inputs=""; args="50 y";  CALL_RUN_PROGRAM
inputs=""; args="50 n";  CALL_RUN_PROGRAM

# - Remove binary file
rm "$programfolder.exe"
echo "------------------------------------------------------" >> $outfile 2>&1

# ------------------------------------------------------------------- PRACTICE 6
programfolder="practice6_programloop"
echo "################################################################################"
echo "# $programfolder #"
sourcecode=( "programloop.cpp" )
buildpath="$studentpath/$programfolder/*.cpp"
echo "**** $programfolder" >> $outfile 2>&1

CALL_PRINT_SOURCE

CALL_BUILD_SOURCE

# Run program
echo "***** $programfolder.exe" >> $outfile 2>&1
echo "--------------------------------------------------------------------------- RUN"

inputs="1 2 3 4"; args=""; CALL_RUN_PROGRAM

# - Remove binary file
rm "$programfolder.exe"
echo "------------------------------------------------------" >> $outfile 2>&1

# ------------------------------------------------------------------- PRACTICE 7
programfolder="practice7_validation"
echo "################################################################################"
echo "# $programfolder #"
sourcecode=( "invalidinput.cpp" )
buildpath="$studentpath/$programfolder/*.cpp"

echo "**** $programfolder" >> $outfile 2>&1

CALL_PRINT_SOURCE

CALL_BUILD_SOURCE

# Run program
echo "***** $programfolder.exe" >> $outfile 2>&1
echo "--------------------------------------------------------------------------- RUN"

inputs="-5 1000 5"; args=""; CALL_RUN_PROGRAM

# - Remove binary file
rm "$programfolder.exe"
echo "------------------------------------------------------" >> $outfile 2>&1

# ------------------------------------------------------------------- PRACTICE 8
programfolder="practice8_count"
echo "################################################################################"
echo "# $programfolder #"
sourcecode=( "countup.cpp" )
buildpath="$studentpath/$programfolder/*.cpp"
echo "**** $programfolder" >> $outfile 2>&1

CALL_PRINT_SOURCE

CALL_BUILD_SOURCE

# Run program
echo "***** $programfolder.exe" >> $outfile 2>&1
echo "--------------------------------------------------------------------------- RUN"

inputs=""; args="5 15"; CALL_RUN_PROGRAM
inputs=""; args="100 120"; CALL_RUN_PROGRAM

# - Remove binary file
rm "$programfolder.exe"
echo "------------------------------------------------------" >> $outfile 2>&1

# -------------------------------------------------------------------- GRADED 1
programfolder="graded_program1"
echo "---------------------------------------------------------- $programfolder"
sourcecode=( "shop.cpp" "testcases.txt" )
buildpath="$studentpath/$programfolder/*.cpp"
echo "**** $programfolder" >> $outfile 2>&1

CALL_PRINT_SOURCE

CALL_BUILD_SOURCE

# Run program
echo "***** $programfolder.exe" >> $outfile 2>&1
echo "--------------------------------------------------------------------------- RUN"

inputs=""; args="200 3 7 9"; CALL_RUN_PROGRAM
inputs=""; args="10 11 13 17"; CALL_RUN_PROGRAM

# - Remove binary file
rm "$programfolder.exe"
echo "------------------------------------------------------" >> $outfile 2>&1

# -------------------------------------------------------------------- GRADED 2
programfolder="graded_program2"
echo "################################################################################"
echo "# $programfolder #"
sourcecode=( "raise.cpp" )
buildpath="$studentpath/$programfolder/*.cpp"
echo "**** $programfolder" >> $outfile 2>&1

CALL_PRINT_SOURCE

CALL_BUILD_SOURCE

# Run program
echo "***** Run program" >> $outfile 2>&1
echo "--------------------------------------------------------------------------- RUN"

inputs=""; args="20000 5 8"; CALL_RUN_PROGRAM
inputs=""; args="60000 8 5"; CALL_RUN_PROGRAM

# - Remove binary file
rm "$programfolder.exe"
echo "------------------------------------------------------" >> $outfile 2>&1
