/* unit_08812264: 0x08812264-0x08812308 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_draw.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern void func_0881246C(Unk089CBBE0 *arg0, char *arg1);
extern void func_0881253C(Unk089CBBE0 *arg0, u32 arg1, s32 arg2);

void func_08812264(Unk089CBBE0 *arg0, u8 arg1) {
    Unk089CBBE0_0 *e;
    Unk089CBBE0_0_4 *s;
    s32 flags;
    u32 off;

    e = (Unk089CBBE0_0 *)(char *)arg0 + arg1;
    flags = e->unk1;
    if (flags != 0) {
        if ((u8)flags & 2) {
            s = &e->unk4;
            if (s->unkC != 0) {
                func_0881246C(arg0, s->unkC);
            }
            off = (u32)(s->unk4 - arg0->unk450) >> 7;
        } else {
            off = (u32)(e->unk4.unk4 - arg0->unk450) >> 7;
        }
        func_0881253C(arg0, off, e->unk2);
        e->unk1 = 0;
    }
}
