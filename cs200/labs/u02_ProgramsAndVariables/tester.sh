starterpath="/home/moose/courses/cs200/labs"
studentpath=`pwd`
thislab="u02_ProgramsAndVariables"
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
    echo "#+BEGIN_SRC bash" >> $outfile 2>&1
    echo $inputs | ./$programfolder.exe $args >> $outfile 2>&1
    echo "#+END_SRC" >> $outfile 2>&1
}

# Build report

echo "$thislab"
echo "*** $thislab" > $outfile 2>&1

# ------------------------------------------------------------------- PRACTICE 1
programfolder="practice1_greetings"
echo "####################################################### $programfolder"

sourcecode=( "greetings.cpp" )
buildpath="$studentpath/$programfolder/*.cpp"
changes=0; CALL_DIFF_SOURCE

if [[ $changes -gt 0 ]]; then
    echo "**** =$programfolder=" >> $outfile 2>&1

    CALL_PRINT_SOURCE

    CALL_BUILD_SOURCE

    # Run program
    echo "***** Run program" >> $outfile 2>&1

    inputs=""; args="Rebekah Fall 2025"; CALL_RUN_PROGRAM
    inputs=""; args="Rai Spring 2025"; CALL_RUN_PROGRAM

    # - Remove binary file
    rm "$programfolder.exe"
    echo "------------------------------------------------------" >> $outfile 2>&1
else
    echo "**** =$programfolder= (no changes)" >> $outfile 2>&1
    echo "Starter code; no changes" >> $outfile 2>&1
fi

# ------------------------------------------------------------------- PRACTICE 2
programfolder="practice2_sum"
echo "####################################################### $programfolder"

sourcecode=( "sum.cpp" )
buildpath="$studentpath/$programfolder/*.cpp"
changes=0; CALL_DIFF_SOURCE

if [[ $changes -gt 0 ]]; then
    echo "**** =$programfolder=" >> $outfile 2>&1

    CALL_PRINT_SOURCE

    CALL_BUILD_SOURCE

    echo "***** Run program" >> $outfile 2>&1
    inputs=""; args="1 2"; CALL_RUN_PROGRAM
    inputs=""; args="2.5 3.2"; CALL_RUN_PROGRAM

    # - Remove binary file
    rm "$programfolder.exe"
    echo "------------------------------------------------------" >> $outfile 2>&1

else
    echo "**** =$programfolder= (no changes)" >> $outfile 2>&1
    echo "Starter code; no changes" >> $outfile 2>&1
fi

# ------------------------------------------------------------------- PRACTICE 3
programfolder="practice3_order"
echo "####################################################### $programfolder"

sourcecode=( "order.cpp" )
buildpath="$studentpath/$programfolder/*.cpp"
changes=0; CALL_DIFF_SOURCE

if [[ $changes -gt 0 ]]; then
    echo "**** =$programfolder=" >> $outfile 2>&1

    CALL_PRINT_SOURCE

    CALL_BUILD_SOURCE

    echo "***** Run program" >> $outfile 2>&1

    inputs=""; args="burrito 2.25 3"; CALL_RUN_PROGRAM
    inputs=""; args="taco 1.50 5"; CALL_RUN_PROGRAM

    # - Remove binary file
    rm "$programfolder.exe"
    echo "------------------------------------------------------" >> $outfile 2>&1

else
    echo "**** =$programfolder= (no changes)" >> $outfile 2>&1
    echo "Starter code; no changes" >> $outfile 2>&1
fi


# ------------------------------------------------------------------- PRACTICE 2
programfolder="practice4_cinwords"
echo "####################################################### $programfolder"

sourcecode=( "cin.cpp" )
buildpath="$studentpath/$programfolder/*.cpp"
changes=0; CALL_DIFF_SOURCE

if [[ $changes -gt 0 ]]; then
    echo "**** =$programfolder=" >> $outfile 2>&1

    CALL_PRINT_SOURCE

    CALL_BUILD_SOURCE

    echo "***** Run program" >> $outfile 2>&1
    echo "****** $programfolder.exe (eastern blazing star)" >> $outfile 2>&1
    echo 1 | ./$programfolder.exe >> $outfile 2>&1
    echo "****** flower-info.txt:" >> $outfile 2>&1
    cat flower-info.txt >> $outfile 2>&1
    echo "****** $programfolder.exe (bee balm)" >> $outfile 2>&1
    echo 2 | ./$programfolder.exe >> $outfile 2>&1
    echo "****** flower-info.txt:" >> $outfile 2>&1
    cat flower-info.txt >> $outfile 2>&1
    echo "****** $programfolder.exe (butterfly milkweed)" >> $outfile 2>&1
    echo 3 | ./$programfolder.exe >> $outfile 2>&1
    echo "****** flower-info.txt:" >> $outfile 2>&1
    cat flower-info.txt >> $outfile 2>&1

    # - Remove binary file
    rm "$programfolder.exe"
    echo "------------------------------------------------------" >> $outfile 2>&1

else
    echo "**** =$programfolder= (no changes)" >> $outfile 2>&1
    echo "Starter code; no changes" >> $outfile 2>&1
fi

# ------------------------------------------------------------------- PRACTICE 3
programfolder="practice5_cinlines"
echo "####################################################### $programfolder"

sourcecode=( "getline.cpp" )
buildpath="$studentpath/$programfolder/*.cpp"
changes=0; CALL_DIFF_SOURCE

if [[ $changes -gt 0 ]]; then
    echo "**** =$programfolder=" >> $outfile 2>&1

    CALL_PRINT_SOURCE

    CALL_BUILD_SOURCE

    echo "***** Run program" >> $outfile 2>&1
    echo "MUST BE RUN MANUALLY DUE TO GETLINE!" >> $outfile 2>&1

    # - Remove binary file
    rm "$programfolder.exe"
    echo "------------------------------------------------------" >> $outfile 2>&1

else
    echo "**** =$programfolder= (no changes)" >> $outfile 2>&1
    echo "Starter code; no changes" >> $outfile 2>&1
fi


# --------------------------------------------------------------------- GRADED 1
programfolder="graded_program"
echo "####################################################### $programfolder"

sourcecode=( "apartment.cpp" )
buildpath="$studentpath/$programfolder/*.cpp"
changes=0; CALL_DIFF_SOURCE

if [[ $changes -gt 0 ]]; then
    echo "**** =$programfolder=" >> $outfile 2>&1

    CALL_PRINT_SOURCE

    CALL_BUILD_SOURCE

    echo "***** Run program" >> $outfile 2>&1

    inputs=""; args="room1 2 3 room2 3 5"; CALL_RUN_PROGRAM
    inputs=""; args="room3 7 9 room3 11 13"; CALL_RUN_PROGRAM

    # - Remove binary file
    rm "$programfolder.exe"
    echo "------------------------------------------------------" >> $outfile 2>&1

else
    echo "**** =$programfolder= (no changes)" >> $outfile 2>&1
    echo "Starter code; no changes" >> $outfile 2>&1
fi
