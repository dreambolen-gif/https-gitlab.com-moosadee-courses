COMPILE_OBJ = g++ -std=c++17 -c -g
OBJ_PATH = temp_obj/
DEBUG_EXE = debug.exe
SRCFILES = *.h *.cpp ../../cutest/*.h ../../cutest/*.cpp
RED = "\033[0;31m"
GREEN = "\033[0;32m"
CLEAR = "\033[0m"

ifeq ($(OS),Windows_NT)
	TESTDIRECTORY=if exist
	MAKEDIRECTORY=mkdir
	REMOVEDIRECTORY=rd /s /q
	REMOVEFLAGS=
	REMOVEFILE=del
	FIXPATH = $(subst /,\,$1)
else
	TESTDIRECTORY=echo
	MAKEDIRECTORY=mkdir -p
	REMOVEDIRECTORY=rm -r
	REMOVEFLAGS=
	REMOVEFILE=rm
	FIXPATH = $1
endif

# Just a really rudimentary makefile since making this work right
# while supporting Windows is hard? :P
default:
	@echo "Please wait, now building..."
	@echo ""
	g++ -g $(SRCFILES)  -std=c++17 -o debug.exe
	@echo $(GREEN)
	@echo "DONE! Program file: \"$(DEBUG_EXE)\"!"
	@echo $(CLEAR)
	@echo "Once build is done you can run the program in one of these ways:"
	@echo "  ./$(DEBUG_EXE)                     Run the program"
	@echo "  ./$(DEBUG_EXE) test                Run the unit tests"
	@echo "  gdb $(DEBUG_EXE)                   Run program in the debugger"
	@echo "                                  (lldb instead of gdb on Mac)"

#clean:
#	@echo "DETECTED OS: $(OS)"
#	$(REMOVEDIRECTORY) $(call FIXPATH,$(OBJ_PATH))
#	$(REMOVEFILE) *.exe

.PHONY: clean default
