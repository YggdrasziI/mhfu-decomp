/* unit_09D22240: module em59 (ULES01213)
 * Bounds (hypothesis): one function, func_09D22240_em59.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09D1DFA8_em59(Unk089BF0D8 *);
extern s32 func_09D1DD28_em59(Unk089BF0D8 *);
extern void func_09D1E090_em59(Unk089BF0D8 *, char *);
void func_09D22240_em59(Unk089BF0D8 *p);
}

void func_09D22240_em59(Unk089BF0D8 *p) {
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        ((char *)p)[0x280] = 0;
        p->unk410 |= 2;
        func_09AC5228(p, 0x30, 0, 0);
        ((char *)p)[0x33D] = 0;
        break;
    case 1:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 += 1;
            func_09AC5228(p, 0x32, 0, 0);
        }
        break;
    case 2:
        if ((u8)func_09D1DD28_em59(p) == 1) {
            p->unk1D5 += 1;
            func_09D1E090_em59(p, ((char *)p->unk2E8));
        }
    case 3:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 += 1;
            func_09D1DFA8_em59(p);
        }
        break;
    }
}
