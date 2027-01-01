/* unit_0890BFA4: 0x0890BFA4-0x0890BFE0 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 *
 * C++ with an empty exception specification: the compiler emits the
 * unreachable call to __unexpected and the endless loop after it.
 */

#pragma exceptions on

typedef int s32;
extern "C" {
extern void free(void *);
void func_0890BFA4(void *arg0) throw() {
    free(arg0);
}
}
