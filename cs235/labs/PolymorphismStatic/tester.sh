starterpath="/home/moose/courses/current/share/student-repo"
studentpath=`pwd`
thislab="wk06_PolymorphismStatic"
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

echo "- $thislab:"
echo "*** $thislab" > $outfile 2>&1

# ------------------------------------------------------------------- PRACTICE 1
programfolder="practice1_npc"
echo " - $programfolder"
sourcecode=( "CharacterFamily.h" "CharacterFamily.cpp" "main.cpp" )
buildpath="$studentpath/$programfolder/*.cpp $studentpath/$programfolder/*.h"
echo "**** $programfolder" >> $outfile 2>&1

CALL_PRINT_SOURCE

CALL_BUILD_SOURCE

echo "***** Run program" >> $outfile 2>&1
echo "NOTE: Need to run program manually to test!" >> $outfile 2>&1
#./$programfolder.exe

# - Remove binary file
rm "$programfolder.exe"
echo "------------------------------------------------------" >> $outfile 2>&1

# ------------------------------------------------------------------- PRACTICE 2
programfolder="practice2_static"
echo " - $programfolder"
sourcecode=( "Student.cpp" "Student.h" )
buildpath="$studentpath/$programfolder/*.cpp $studentpath/$programfolder/*.h"
echo "**** $programfolder" >> $outfile 2>&1

CALL_PRINT_SOURCE

CALL_BUILD_SOURCE

echo "***** Run program" >> $outfile 2>&1
./$programfolder.exe >> $outfile 2>&1

# - Remove binary file
rm "$programfolder.exe"
echo "------------------------------------------------------" >> $outfile 2>&1

# ------------------------------------------------------------------- PRACTICE 3
programfolder="practice3_staticmanager"
echo " - $programfolder"
sourcecode=( "ProductManager.h" "ProductManager.cpp" )
buildpath="$studentpath/$programfolder/*.cpp $studentpath/$programfolder/*.h"
echo "**** $programfolder" >> $outfile 2>&1

CALL_PRINT_SOURCE

CALL_BUILD_SOURCE

echo "***** Run program" >> $outfile 2>&1
./$programfolder.exe >> $outfile 2>&1

# - Remove binary file
rm "$programfolder.exe"
echo "------------------------------------------------------" >> $outfile 2>&1

# ---------------------------------------------------------------------- GRADED

programfolder="graded_program"
echo " - $programfolder"
sourcecode=( "QuestionFamily.h" "QuestionFamily.cpp" "QuestionManager.cpp" )
buildpath="$studentpath/$programfolder/*.cpp $studentpath/$programfolder/*.h"
echo "**** $programfolder" >> $outfile 2>&1

CALL_PRINT_SOURCE

CALL_BUILD_SOURCE

echo "***** Run program" >> $outfile 2>&1
echo "- Test:" >> $outfile 2>&1
./$programfolder.exe test >> $outfile 2>&1

# - Remove binary file
rm "$programfolder.exe"
echo "------------------------------------------------------" >> $outfile 2>&1
