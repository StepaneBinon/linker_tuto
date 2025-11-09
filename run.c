extern int lib_call(const char* str);

// We're gonna use a custom entrypoint. This code will never run anyways, we
// just care about the linker output.
void run(void) {
    // This will go on '.data' because it's initialized to non-zero
    static int data = 5;

    // The string-constant will go on '.roadata'
    data = lib_call("Hello from .rodata!");
}