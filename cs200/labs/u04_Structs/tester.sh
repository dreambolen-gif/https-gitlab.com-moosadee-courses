starterpath="/home/moose/courses/current/cs200/student-repo"
studentpath=`pwd`
thislab="wk05_Structs"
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
programfolder="practice1_struct"
echo "- $programfolder"
sourcecode=( "bus.cpp" )
buildpath="$studentpath/$programfolder/*.cpp"
echo "**** $programfolder" >> $outfile 2>&1

CALL_PRINT_SOURCE

CALL_BUILD_SOURCE

# Run program
echo "***** Run program" >> $outfile 2>&1
echo "****** $programfolder.exe" >> $outfile 2>&1
./$programfolder.exe >> $outfile 2>&1

# - Remove binary file
rm "$programfolder.exe"
echo "------------------------------------------------------" >> $outfile 2>&1

# ------------------------------------------------------------------- PRACTICE 2
programfolder="practice2_struct2"
echo "- $programfolder"
sourcecode=( "recipe.cpp" )
buildpath="$studentpath/$programfolder/*.cpp"
echo "**** $programfolder" >> $outfile 2>&1

CALL_PRINT_SOURCE

CALL_BUILD_SOURCE

# Run program
echo "***** Run program" >> $outfile 2>&1
echo "****** $programfolder.exe 5" >> $outfile 2>&1
./$programfolder.exe 5 >> $outfile 2>&1
echo "****** $programfolder.exe 0.5" >> $outfile 2>&1
./$programfolder.exe 0.5 >> $outfile 2>&1

# - Remove binary file
rm "$programfolder.exe"
echo "------------------------------------------------------" >> $outfile 2>&1


# -------------------------------------------------------------------- GRADED 1
programfolder="graded_program"
echo "- $programfolder"
sourcecode=( "pet.cpp" )
buildpath="$studentpath/$programfolder/*.cpp"
echo "**** $programfolder" >> $outfile 2>&1

CALL_PRINT_SOURCE

CALL_BUILD_SOURCE

# Run program
echo "***** Run program" >> $outfile 2>&1
echo "HAS TO BE MANUALLY GRADED DUE TO GETLINE" >> $outfile 2>&1

# - Remove binary file
rm "$programfolder.exe"
echo "------------------------------------------------------" >> $outfile 2>&1
