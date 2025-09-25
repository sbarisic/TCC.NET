//#include "tcclib.h"
#include "..\tcc.h"

#pragma comment(lib, "libtcc.lib")

int main(int argc, const char** argv) {

	TCCState* tcc = tcc_new();
	tcc_set_lib_path(tcc, "tcc");
	tcc_set_output_type(tcc, TCC_OUTPUT_EXE);
	tcc_add_file(tcc, "hello.c");	



	printf("Hello World!");

	return 0;
}