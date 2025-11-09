int lib_call(const char* str) {
    (void)str; 

    // This will go on '.bss' section
    static int count;
    return count++;
}