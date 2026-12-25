/* unit_08860C54: 0x08860C54-0x08860CB0 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_pad.h"

typedef short s16;
typedef int s32;

extern void func_08860848(Unk08A62C58 *, char *, s16, unsigned short);

void func_08860C54(Unk08A62C58 *arg0) {
    s32 i;
    char *p;

    p = (char *)&arg0->unk10[1];
    for (i = 0; i < 3; i++) {
        func_08860848(arg0, p + 0x10, i, 1);
        p += 0x30;
    }
}
