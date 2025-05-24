starterpath="/home/moose/courses/cs200/labs/"
studentpath=`pwd`
thislab="wk06_Pointers"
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
}

function CALL_RUN_PROGRAM() {
    echo "echo \"$inputs\" | ./$programfolder.exe $args" >> $outfile 2>&1
    echo $inputs | ./$programfolder.exe $args >> $outfile 2>&1
    echo "echo \"$inputs\" | ./$programfolder.exe $args"
    echo $inputs | ./$programfolder.exe $args
}

# Build report

echo "$thislab"
echo "*** $thislab" > $outfile 2>&1

# ------------------------------------------------------------------- PRACTICE 1
programfolder="practice1_sizes"
echo "################################################################################"
echo "# $programfolder #"
sourcecode=( "sizes.cpp" )
buildpath="$studentpath/$programfolder/*.cpp"
echo "**** $programfolder" >> $outfile 2>&1

CALL_PRINT_SOURCE

CALL_BUILD_SOURCE

echo "--------------------------------------------------------------------------- RUN"
echo "***** Run program" >> $outfile 2>&1
inputs=""; args=""; CALL_RUN_PROGRAM

# - Remove binary file
rm "$programfolder.exe"
echo "------------------------------------------------------" >> $outfile 2>&1

# ------------------------------------------------------------------- PRACTICE 2
programfolder="practice2_addresses"
echo "################################################################################"
echo "# $programfolder #"
sourcecode=( "addresses.cpp" )
buildpath="$studentpath/$programfolder/*.cpp"
echo "**** $programfolder" >> $outfile 2>&1

CALL_PRINT_SOURCE

CALL_BUILD_SOURCE

echo "--------------------------------------------------------------------------- RUN"
echo "***** Run program" >> $outfile 2>&1
inputs=""; args=""; CALL_RUN_PROGRAM

# - Remove binary file
rm "$programfolder.exe"
echo "------------------------------------------------------" >> $outfile 2>&1

# ------------------------------------------------------------------- PRACTICE 3
programfolder="practice3_pointers"
echo "################################################################################"
echo "# $programfolder #"
sourcecode=( "pointers.cpp" )
buildpath="$studentpath/$programfolder/*.cpp"
echo "**** $programfolder" >> $outfile 2>&1

CALL_PRINT_SOURCE

CALL_BUILD_SOURCE

echo "--------------------------------------------------------------------------- RUN"
echo "***** Run program" >> $outfile 2>&1
inputs=""; args=""; CALL_RUN_PROGRAM

# - Remove binary file
rm "$programfolder.exe"
echo "------------------------------------------------------" >> $outfile 2>&1

# ------------------------------------------------------------------- PRACTICE 4
programfolder="practice4_dereferencing"
echo "################################################################################"
echo "# $programfolder #"
sourcecode=( "dereference.cpp" )
buildpath="$studentpath/$programfolder/*.cpp"
echo "**** $programfolder" >> $outfile 2>&1

CALL_PRINT_SOURCE

CALL_BUILD_SOURCE

echo "--------------------------------------------------------------------------- RUN"
echo "***** Run program" >> $outfile 2>&1
inputs="WA OR ID"; args=""; CALL_RUN_PROGRAM

# - Remove binary file
rm "$programfolder.exe"
echo "------------------------------------------------------" >> $outfile 2>&1

# ------------------------------------------------------------------- PRACTICE 5
programfolder="practice5_classptr"
echo "################################################################################"
echo "# $programfolder #"
sourcecode=( "classes.cpp" )
buildpath="$studentpath/$programfolder/*.cpp"
echo "**** $programfolder" >> $outfile 2>&1

CALL_PRINT_SOURCE

CALL_BUILD_SOURCE

echo "--------------------------------------------------------------------------- RUN"
echo "***** Run program" >> $outfile 2>&1
inputs=""; args=""; CALL_RUN_PROGRAM

# - Remove binary file
rm "$programfolder.exe"
echo "------------------------------------------------------" >> $outfile 2>&1


# -------------------------------------------------------------------- GRADED 1
programfolder="graded_program"
echo "################################################################################"
echo "# $programfolder #"
sourcecode=( "courses.cpp" )
buildpath="$studentpath/$programfolder/*.cpp"
echo "**** $programfolder" >> $outfile 2>&1

CALL_PRINT_SOURCE

CALL_BUILD_SOURCE

echo "--------------------------------------------------------------------------- RUN"
echo "***** Run program" >> $outfile 2>&1
inputs=""; args=""; CALL_RUN_PROGRAM

# - Remove binary file
rm "$programfolder.exe"
echo "------------------------------------------------------" >> $outfile 2>&1
