/* unit_088B0324: 0x088B0324-0x088B03BC (ULES01213)
 *
 * Bounds (hypothesis): 2 small functions between code still in assembly.
 */

#include "unk_types_boot.h"

typedef unsigned short u16;
typedef int s32;

extern char *func_088B03CC(u16 *, char *);
extern char *func_088B040C(void *, u16, char *);

char *func_088B0324(Unk09A291BC *arg0, char *arg1) {
    u16 n;

    func_088B03CC(&n, arg1);
    arg0->unk12 = n;
    return func_088B040C(arg0, 0x12, arg1);
}

char *func_088B0370(Unk09A2889C *arg0, char *arg1) {
    u16 n;

    func_088B03CC(&n, arg1);
    arg0->unkA0 = n;
    return func_088B040C(arg0, 0xA0, arg1);
}
