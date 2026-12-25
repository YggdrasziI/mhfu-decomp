/* unit_09D4C1A0: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D4C1A0_em75.
 */
#include "unk_nodes.h"

extern char D_089BF3F8;
extern void func_09B67078(Unk09C18FD0_502C *);

char *func_09D4C1A0_em75(char *p) {
    func_09B67078((Unk09C18FD0_502C *)p);
    *(char **)p = &D_089BF3F8;
    *(int *)(p + 0xE0) = -1;
    return p;
}
