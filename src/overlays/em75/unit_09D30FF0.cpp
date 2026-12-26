/* unit_09D30FF0: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D30FF0_em75.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* State machine on the byte at +0x1D5 (0 to 2) with a countdown at +0x414. */
typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern void func_09AD8778(UnkObj_A *, s32);
extern void func_09ABAEF0(UnkObj_A *);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09ACD3F0(UnkObj_A *, s32);

void func_09D30FF0_em75(Unk089BB69C *p) {
    func_09AD8778(p, 4);
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        func_09ABAEF0(p);
        p->unk410 &= ~2;
        func_09AC5228(p, 0x58, 0, 0);
        break;
    case 1:
        if (--p->unk414 <= 0) {
            p->unk1D5 += 1;
            p->vfunc_88(4, 0x1B, 4);
        }
        break;
    case 2:
        if (p->unk6DB != 0) {
            p->vfunc_88(4, 0x1B, 4);
        }
        break;
    }
    func_09ACD3F0(p, 2);
}
}
