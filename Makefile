default: cpp_externc_2_1 cpp_externc_7
	@echo this is top dir

cpp_externc_2_1:
	make -C cpp_externc_2_1

cpp_externc_7:
	make -C cpp_externc_7

all:
	make -C cpp_externc_2_1
	make -C cpp_externc_7

clean:
	make clean -C cpp_externc_2_1
	make clean -C cpp_externc_7
