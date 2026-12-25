/* unit_088B0318: 0x088B0318-0x088B0324 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */

typedef int s32;

extern void *func_088B040C(char *, unsigned short, char *);

void *func_088B0318(char *arg0, char *arg1) {
    return func_088B040C(arg0, 6, arg1);
}
