/* unit_08804604: 0x08804604-0x08804658 (ULES01213)
 *
 * clock, time and gettimeofday of the C library.
 * Bounds (hypothesis): 3 functions between other units of the system-call glue. Sony GCC
 * 3.3.3 (decomp.toml [compiler.dirs."src/gcc3"]).
 */

extern int sceKernelLibcClock(void);
extern int sceKernelLibcTime(int *t);
extern int sceKernelLibcGettimeofday(void *tv, void *tz);

int func_08804604(void) {
    return sceKernelLibcClock();
}

int func_08804620(int *t) {
    return sceKernelLibcTime(t);
}

int func_0880463C(void *tv, void *tz) {
    return sceKernelLibcGettimeofday(tv, tz);
}
