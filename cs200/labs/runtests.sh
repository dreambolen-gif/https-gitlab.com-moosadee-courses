starterpath="/home/moose/courses/cs200/labs"
studentpath=`pwd`
outfile="report.org"

# ---------------------------------------------------- TEXT OUTPUT FUNCTIONS - #

function FILE_START() {
    echo "# -*- mode: org -*-" > $outfile 2>&1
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

# ---------------------------------------------------- AUTO GRADER FUNCTIONS - #

function CALL_BUILD_SOURCE() {
    if g++ $buildpath -g -o "debug.exe";
    then
        FILE_OUT "Build success"
    else
        FILE_OUT "***** Build error!"
        g++ $buildpath -o "debug.exe" >> $outfile 2>&1
    fi
}

function CALL_DIFF_SOURCE() {
    for prog in "${!sourcecode[@]}"
    do
        starter="$starterpath/$thislab/$programfolder/${sourcecode[$prog]}"
        student="$thislab/$programfolder/${sourcecode[$prog]}"
        thesechanges=$(diff -y --suppress-common-lines $student $starter | wc -l)
        changes=$(($changes+$thesechanges))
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
        starter="$starterpath/$thislab/$programfolder/${sourcecode[$prog]}"
        student="$thislab/$programfolder/${sourcecode[$prog]}"
        changes=$(diff -y --suppress-common-lines $student $starter | wc -l)

        FILE_OUT "$indent DIFF ${sourcecode[$prog]} ($changes):"
        FILE_OUT "#+BEGIN_SRC cpp"
        diff -w $student $starter | grep -E "^" >> $outfile 2>&1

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
        cat $thislab/$programfolder/${sourcecode[$prog]} >> $outfile 2>&1
        FILE_OUT "#+END_SRC"
    done
}

function CALL_RUN_PROGRAM() {
    FILE_OUT "- Running as: =echo \"$inputs\" | ./debug.exe $args="
    FILE_OUT "- Output:"
    FILE_OUT "#+BEGIN_SRC bash"
    echo $inputs | ./debug.exe $args >> $outfile 2>&1
    FILE_OUT "#+END_SRC"
}

# -------------------------------------------------------- GRADING FUNCTIONS - #

function SETUP_UNIT_02() {
    thislab="u02_ProgramsAndVariables"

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

    # declare -A asgnArgs
    # declare -A asgnExpO  # Expected output
    # asgnArgs[0,0]="Rebekah Fall 2025"
    # asgnExpO[0,0]="Welcome to Fall 2025, Rebekah!"
    # asgnArgs[0,1]="Rai Spring 2024"
    # asgnExpO[0,1]="Welcome to Spring 2024, Rai!"
    # asgnArgs[1,0]="1 2"
    # asgnExpO[1,0]="1 + 2 = 3"
    # asgnArgs[1,1]="2.5 3.2"
    # asgnExpO[1,1]="2.5 + 3.2 = 5.7"
    # asgnArgs[2,0]="burrito 2.25 3"
    # asgnExpO[2,0]="Ordering 3 burrito at $2.25, total price: $6.75"
    # asgnArgs[2,1]="taco 1.50 5"
    # asgnExpO[2,1]="Ordering 5 taco at $1.50, total price: $7.50"
    # asgnArgs[5,0]="room1 2 3 room2 3 5"
    # asgnExpO[5,0]="room1 2x3, 6 sqft. room2 3x5, 15 sqft. Total: 21 sqft."
    # asgnArgs[5,1]="room3 7 9 room4 11 13"
    # asgnExpO[5,1]="room3 7x9, 63 sqft. room4 11x13, 143 sqft. Total: 206 sqft."
    # for key in "${!asgnArgs[@]}"; do
    #     args="${asgnArgs[$key]}"
    #     CONSOLE_OUT "ARG $key , ARGS: $args"
    # done
    # CONSOLE_OUT "A Args 0,0: ${asgnArgs[0,0]}"

    asgnArgs=()
    asgnExpO=()

    asgnArgs[0]="Rebekah Fall 2025"
    asgnExpO[0]="Welcome to Fall 2025, Rebekah!"

    asgnArgs[1]="2.5 3.2"
    asgnExpO[1]="2.5 + 3.2 = 5.7"

    asgnArgs[2]="taco 1.50 5"
    asgnExpO[2]="Ordering 5 taco at $1.50, total price: $7.50"

    asgnArgs[5]="room3 7 9 room4 11 13"
    asgnExpO[5]="room3 7x9, 63 sqft. room4 11x13, 143 sqft. Total: 206 sqft."
}

function GRADE_UNIT() {

    # Set up the lab tests
    if [[ $lab == *"u02"* ]]; then
        SETUP_UNIT_02
    fi

    # Begin running through the assignments
    for i in "${!asgnNames[@]}"; do

        # Split up source code files
        declare -a sourcecode
        read -a sourcecode <<< "${asgnSource[$i]}"

        programfolder="${asgnNames[$i]}"
        buildpath="${asgnBuild[$i]}"
        buildpath="${buildpath/DIR1/$studentpath/$thislab}"
        buildpath="${buildpath/DIR2/$programfolder}"

        changes=0; CALL_DIFF_SOURCE

        if [[ $changes -gt 0 ]]; then
            FILE_OUT "**** Program: =$programfolder= ${asgnSpecial[$i]} ($changes changes)"

            CALL_PRINT_SOURCE

            CALL_BUILD_SOURCE

            FILE_OUT "***** RUN PROGRAM"

            if [[ ${asgnSpecial[$i]} == "manual" ]]; then
                FILE_OUT "MUST BE MANUALLY RAN!"

            else
                # One run per program since I couldn't get the "2D" array
                # working with functions (bash function scope issue??)
                inputs=""
                args="${asgnArgs[$i]}"
                FILE_OUT "- Expecting result: =${asgnExpO[$i]}="
                CALL_RUN_PROGRAM
                FILE_OUT ""


                # Pull arguments (2D array)
                # for key in "${!asgnArgs[@]}"; do
                #     if [[ $key == *"$i,"* ]]; then
                #         inputs=""
                #         args="${asgnArgs[$key]}"
                #         CALL_RUN_PROGRAM
                #         FILE_OUT "Expected result: =${asgnExpO[$key]}="
                #         FILE_OUT ""
                #     fi
                # done
            fi

            # Remove built files
            rm debug.exe

        else
            FILE_OUT "**** Program: =$programfolder= (no changes)"
            FILE_OUT "Starter code; no changes" >> $outfile 2>&1
        fi

    done

}

# ------------------------------------------------------------- SCRIPT START - #
FILE_START
BOTH_OUT "* Grading report"

git pull

labs=( "u02_ProgramsAndVariables" )
for lab in "${labs[@]}"; do
    CONSOLE_OUT $lab
    if [ -d "$lab" ]; then
        BOTH_OUT "** Lab: =$lab="
        GRADE_UNIT $lab
        #cd $lab
        #./tester.sh
        #cat report.org >> ../$outfile 2>&1
        #cd ..
        BOTH_OUT "-------------------------------------------------------------"
    fi
done
