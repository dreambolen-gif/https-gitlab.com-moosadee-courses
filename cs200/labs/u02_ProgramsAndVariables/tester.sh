starterpath="/home/moose/courses/cs200/labs"
starterpath2=""
#starterpath="https://gitlab.com/moosadee/courses/-/raw/main/cs200/labs"
#starterpath2="?ref_type=heads"
studentpath=`pwd`
thislab="u02_ProgramsAndVariables"
outfile="report.org"

function FILE_START() {
    echo "$1" > $outfile 2>&1
}

function FILE_OUT() {
    echo "$1" >> $outfile 2>&1
}

function CONSOLE_OUT() {
    echo "$1"
}

function BOTH_OUT() {
    CONSOLE_OUT "$1"
    FILE_OUT "$1"
}

function CALL_BUILD_SOURCE() {
    if g++ $buildpath -o "$programfolder.exe";
    then
        FILE_OUT "Build success"
    else
        FILE_OUT "***** Build error!"
        g++ $buildpath -o "$programfolder.exe" >> $outfile 2>&1
    fi
}

function CALL_DIFF_SOURCE() {
    for prog in "${!sourcecode[@]}"
    do
        starter="$starterpath/$thislab/$programfolder/${sourcecode[$prog]}$starterpath2"

        # Pull the code from the web, then delete it after
        #wget $starter -O starter.txt

        student="$programfolder/${sourcecode[$prog]}"
        #echo "- starter: $starter"; #echo "- student: $student"
        thesechanges=$(diff -y --suppress-common-lines $student $starter | wc -l)
        #thesechanges=$(diff -y --suppress-common-lines $student starter.txt | wc -l)
        changes=$(($changes+$thesechanges))
        #rm starter.txt
    done
}

function CALL_PRINT_SOURCE() {
    indent="*****"
    if [ ${#sourcecode[@]} -gt 1 ]; then
        FILE_OUT "***** Source (diff)"
        indent="******"
    fi
    for prog in "${!sourcecode[@]}"
    do
        changes=$(diff -y --suppress-common-lines  "$programfolder/${sourcecode[$prog]}" "$starterpath/$thislab/$programfolder/${sourcecode[$prog]}" | wc -l)

        FILE_OUT "$indent DIFF ${sourcecode[$prog]} ($changes):"
        FILE_OUT "#+BEGIN_SRC cpp"
        diff -w "$programfolder/${sourcecode[$prog]}" "$starterpath/$thislab/$programfolder/${sourcecode[$prog]}" | grep -E "^" >> $outfile 2>&1

        FILE_OUT "#+END_SRC"
    done

    indent="*****"
    if [ ${#sourcecode[@]} -gt 1 ]; then
        FILE_OUT "***** Source (full)"
        indent="******"
    fi
    for prog in "${!sourcecode[@]}"
    do
        FILE_OUT "$indent FULL ${sourcecode[$prog]}:"
        FILE_OUT "#+BEGIN_SRC cpp"
        cat $programfolder/${sourcecode[$prog]} >> $outfile 2>&1
        FILE_OUT "#+END_SRC"
    done
}

function CALL_RUN_PROGRAM() {
    FILE_OUT "=echo \"$inputs\" | ./$programfolder.exe $args="
    FILE_OUT "#+BEGIN_SRC bash"
    echo $inputs | ./$programfolder.exe $args >> $outfile 2>&1
    FILE_OUT "#+END_SRC"
}

# Build report

FILE_START "# -*- mode: org -*-"
FILE_OUT "*** $thislab"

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
asgnBuild[0]="LABDIR/DIR1/DIR2/*.cpp"
asgnBuild[1]="LABDIR/DIR1/DIR2/*.cpp"
asgnBuild[2]="LABDIR/DIR1/DIR2/*.cpp"
asgnBuild[3]="LABDIR/DIR1/DIR2/*.cpp"
asgnBuild[4]="LABDIR/DIR1/DIR2/*.cpp"
asgnBuild[5]="LABDIR/DIR1/DIR2/*.cpp"

asgnInputs=()

declare -A asgnArgs
declare -A asgnExpO  # Expected output
asgnArgs[0,0]="Rebekah Fall 2025"
asgnExpO[0,0]="Welcome to Fall 2025, Rebekah!"
asgnArgs[0,1]="Rai Spring 2024"
asgnExpO[0,1]="Welcome to Spring 2024, Rai!"
asgnArgs[1,0]="1 2"
asgnExpO[1,0]="1 + 2 = 3"
asgnArgs[1,1]="2.5 3.2"
asgnExpO[1,1]="2.5 + 3.2 = 5.7"
asgnArgs[2,0]="burrito 2.25 3"
asgnExpO[2,0]="Ordering 3 burrito at $2.25, total price: $6.75"
asgnArgs[2,1]="taco 1.50 5"
asgnExpO[2,1]="Ordering 5 taco at $1.50, total price: $7.50"
asgnArgs[5,0]="room1 2 3 room2 3 5"
asgnExpO[5,0]="room1 2x3, 6 sqft. room2 3x5, 15 sqft. Total: 21 sqft."
asgnArgs[5,1]="room3 7 9 room4 11 13"
asgnExpO[5,1]="room3 7x9, 63 sqft. room4 11x13, 143 sqft. Total: 206 sqft."


for i in "${!asgnNames[@]}"; do

    # Split up source code files
    declare -a sourcecode
    read -a sourcecode <<< "${asgnSource[$i]}"

    programfolder="${asgnNames[$i]}"
    buildpath="${asgnBuild[$i]}"
    buildpath="${buildpath/DIR1/$studentpath}"
    buildpath="${buildpath/DIR2/$programfolder}"
    changes=0; CALL_DIFF_SOURCE

    if [[ $changes -gt 0 ]]; then

        FILE_OUT "**** =$programfolder= ${asgnSpecial[$i]} ($changes changes)"

        CALL_PRINT_SOURCE

        CALL_BUILD_SOURCE

        FILE_OUT "***** RUN PROGRAM"

        if [[ ${asgnSpecial[$i]} == "manual" ]]; then
            CONSOLE_OUT "- ${asgnNames[$i]} ($changes changes) MUST BE MANUALLY RUN!"
            FILE_OUT "MUST BE MANUALLY RAN!"
        else
            CONSOLE_OUT "- ${asgnNames[$i]} ($changes changes)"
            # Pull arguments
            for key in "${!asgnArgs[@]}"; do
                if [[ $key == *"$i,"* ]]; then
                    inputs=""
                    args="${asgnArgs[$key]}"
                    CALL_RUN_PROGRAM
                    FILE_OUT "Expected result: =${asgnExpO[$key]}="
                    FILE_OUT ""
                fi
            done
        fi

        # Remove built files
        rm $programfolder.exe
    else
        BOTH_OUT "**** =$programfolder= (no changes)"
        FILE_OUT "Starter code; no changes" >> $outfile 2>&1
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
