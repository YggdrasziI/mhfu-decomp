#include "unk_objects.h"
#pragma optimize_for_size off
typedef int s32;
typedef short s16;
typedef unsigned char u8;

extern u8 func_08862748(char *, s32);
extern u8 *func_08862768(char *, s32, s32);
extern void func_09D1B060_em02(Unk09AC46B0 *, s32, s16, char *);
extern void func_09D1B1F8_em02(Unk09AC46B0 *, s32, s16, char *);
extern void func_09D1B6D8_em02(Unk09AC46B0 *, s32, s16, char *);

void func_09D1AF60_em02(Unk09AC46B0 *a0, s32 a1) {
    s32 n;
    u8 *p;
    s32 i;
    char *e;

    n = (u8)func_08862748(((char *)a0->unk50), (s16)a1);
    p = func_08862768(((char *)a0->unk50), (s16)a1, 0);
    for (i = 0; i < n; i++, p++) {
        e = ((char *)a0->unk58) + *p * 16;
        e[3] = a0->unk230;
        switch (a0->unk1E8) {
        case 2:
            func_09D1B060_em02(a0, a1, i, e);
            break;
        case 0x24:
            func_09D1B1F8_em02(a0, a1, i, e);
            break;
        case 0x47:
            func_09D1B6D8_em02(a0, a1, i, e);
            break;
        }
    }
}
