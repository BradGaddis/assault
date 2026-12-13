extern void (*_dtors[])(void);

void _epilog(void) {
    void (**p)(void);

    for (p = _dtors; *p != 0; p++) {
        (*p)();
    }
}
