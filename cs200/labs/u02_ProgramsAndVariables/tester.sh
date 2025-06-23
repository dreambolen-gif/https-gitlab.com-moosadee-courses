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
        starter="$starterpath/$thislab/$programfolder/${sourcecode[$prog]}"
        student="$programfolder/${sourcecode[$prog]}"
        #echo "- starter: $starter"; #echo "- student: $student"
        thesechanges=$(diff -y --suppress-common-lines $student $starter | wc -l)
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
    echo "=echo \"$inputs\" | ./$programfolder.exe $args=" >> $outfile 2>&1
    echo "#+BEGIN_SRC bash" >> $outfile 2>&1
    echo $inputs | ./$programfolder.exe $args >> $outfile 2>&1
    echo "#+END_SRC" >> $outfile 2>&1
    echo "" >> $outfile 2>&1
}

# Build report

echo "$thislab"
echo "*** $thislab" > $outfile 2>&1

# ------------------------------------------------------------------ SETUP INFO

asgnNames=()
asgnNames[0]="practice1_greetings"
asgnNames[1]="practice2_sum"
asgnNames[2]="practice3_order"
asgnNames[3]="practice4_cinwords"
asgnNames[4]="practice5_cinlines"
asgnNames[5]="graded_program"

asgnSpecial=()
asgnSpecial[0]=""
asgnSpecial[1]=""
asgnSpecial[2]=""
asgnSpecial[3]="?"
asgnSpecial[4]="manual"
asgnSpecial[5]=""

asgnSource=()
asgnSource[0]="greetings.cpp"
asgnSource[1]="sum.cpp"
asgnSource[2]="order.cpp"
asgnSource[3]="cin.cpp"
asgnSource[4]="getline.cpp"
asgnSource[5]="apartment.cpp"

asgnBuild=()
asgnBuild[0]="DIR1/DIR2/*.cpp"
asgnBuild[1]="DIR1/DIR2/*.cpp"
asgnBuild[2]="DIR1/DIR2/*.cpp"
asgnBuild[3]="DIR1/DIR2/*.cpp"
asgnBuild[4]="DIR1/DIR2/*.cpp"
asgnBuild[5]="DIR1/DIR2/*.cpp"

asgnInputs=()

declare -A asgnArgs
asgnArgs[0,0]="Rebekah Fall 2025"
asgnArgs[0,1]="Rai Spring 2024"
asgnArgs[1,0]="1 2"
asgnArgs[1,1]="2.5 3.2"
asgnArgs[2,0]="burrito 2.25 3"
asgnArgs[2,1]="taco 1.50 5"
asgnArgs[5,0]="room1 2 3 room2 3 5"
asgnArgs[5,1]="room3 7 9 room3 11 13"

for i in "${!asgnNames[@]}"; do
    echo "ASSIGNMENT: ${asgnNames[$i]}"

    # Split up source code files
    declare -a sourcecode
    read -a sourcecode <<< "${asgnSource[$i]}"
    #for j in "${!sourcecode[@]}"; do
        #echo " SOURCE $j ${sourcecode[$j]}"
    #done

    programfolder="${asgnNames[$i]}"
    buildpath="${asgnBuild[$i]}"
    buildpath="${buildpath/DIR1/$studentpath}"
    buildpath="${buildpath/DIR2/$programfolder}"
    changes=0; CALL_DIFF_SOURCE

    if [[ $changes -gt 0 ]]; then
        echo "**** $programfolder ($changes)"
        echo "**** =$programfolder= ${asgnSpecial[$i]} ($changes)" >> $outfile 2>&1
        #echo " Build path: $buildpath"

        CALL_PRINT_SOURCE

        CALL_BUILD_SOURCE

        echo "***** RUN PROGRAM" >> $outfile 2>&1
        if [[ ${asgnSpecial[$i]} == "manual" ]]; then
            echo "MUST BE MANUALLY RAN!"
            echo "MUST BE MANUALLY RAN!" >> $outfile 2>&1
        else
            # Pull arguments
            for key in "${!asgnArgs[@]}"; do
                if [[ $key == *"$i,"* ]]; then
                    echo "  ${asgnArgs[$key]}"
                    inputs=""
                    args="${asgnArgs[$key]}"
                    CALL_RUN_PROGRAM
                fi
            done
        fi
    else
        echo "**** =$programfolder= (no changes)"
        echo "**** =$programfolder= (no changes)" >> $outfile 2>&1
        echo "Starter code; no changes" >> $outfile 2>&1
    fi

done

exit 1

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
