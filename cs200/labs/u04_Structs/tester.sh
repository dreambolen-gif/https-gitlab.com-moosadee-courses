starterpath="/home/moose/courses/cs200/labs/"
studentpath=`pwd`
thislab="u04_Structs"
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

function CALL_DIFF_SOURCE() {
    for prog in "${!sourcecode[@]}"
    do
        thesechanges=$(diff -y --suppress-common-lines  "$programfolder/${sourcecode[$prog]}" "$starterpath/$thislab/$programfolder/${sourcecode[$prog]}" | wc -l)
        changes=$(($changes+$thesechanges))
    done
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
    echo "=echo \"$inputs\" | ./$programfolder.exe $args=" >> $outfile 2>&1
    echo $inputs | ./$programfolder.exe $args >> $outfile 2>&1
    echo "=echo \"$inputs\" | ./$programfolder.exe $args="
    echo $inputs | ./$programfolder.exe $args
}

# Build report

echo "$thislab"
echo "*** $thislab" > $outfile 2>&1

# ------------------------------------------------------------------- PRACTICE 1
programfolder="practice1_struct"
echo "####################################################### $programfolder"

sourcecode=( "bus.cpp" )
buildpath="$studentpath/$programfolder/*.cpp"
changes=0; CALL_DIFF_SOURCE

if [[ $changes -gt 0 ]]; then
    echo "**** =$programfolder=" >> $outfile 2>&1

    CALL_PRINT_SOURCE

    CALL_BUILD_SOURCE

    # Run program
    echo "***** Run program" >> $outfile 2>&1
    echo "--------------------------------------------------------------------------- RUN"
    inputs=""; args=""; CALL_RUN_PROGRAM

    # - Remove binary file
    rm "$programfolder.exe"
    echo "------------------------------------------------------" >> $outfile 2>&1

else
    echo "**** =$programfolder= (no changes)" >> $outfile 2>&1
    echo "Starter code; no changes" >> $outfile 2>&1
fi

# ------------------------------------------------------------------- PRACTICE 2
programfolder="practice2_struct2"
echo "####################################################### $programfolder"

sourcecode=( "recipe.cpp" )
buildpath="$studentpath/$programfolder/*.cpp"
changes=0; CALL_DIFF_SOURCE

if [[ $changes -gt 0 ]]; then
    echo "**** =$programfolder=" >> $outfile 2>&1

    CALL_PRINT_SOURCE

    CALL_BUILD_SOURCE

    # Run program
    echo "***** Run program" >> $outfile 2>&1
    echo "--------------------------------------------------------------------------- RUN"
    inputs=""; args="5"; CALL_RUN_PROGRAM
    inputs=""; args="0.5"; CALL_RUN_PROGRAM

    # - Remove binary file
    rm "$programfolder.exe"
    echo "------------------------------------------------------" >> $outfile 2>&1

else
    echo "**** =$programfolder= (no changes)" >> $outfile 2>&1
    echo "Starter code; no changes" >> $outfile 2>&1
fi


# -------------------------------------------------------------------- GRADED 1
programfolder="graded_program"
echo "####################################################### $programfolder"

sourcecode=( "Movie.h" "main.cpp" )
buildpath="$studentpath/$programfolder/*.cpp $studentpath/$programfolder/*.h"
changes=0; CALL_DIFF_SOURCE

if [[ $changes -gt 0 ]]; then
    echo "**** =$programfolder=" >> $outfile 2>&1

    CALL_PRINT_SOURCE

    CALL_BUILD_SOURCE

    # Run program
    echo "***** Run program" >> $outfile 2>&1
    echo "--------------------------------------------------------------------------- RUN"
    inputs=""; args=""; CALL_RUN_PROGRAM

    # - Remove binary file
    rm "$programfolder.exe"
    echo "------------------------------------------------------" >> $outfile 2>&1

else
    echo "**** =$programfolder= (no changes)" >> $outfile 2>&1
    echo "Starter code; no changes" >> $outfile 2>&1
fi
