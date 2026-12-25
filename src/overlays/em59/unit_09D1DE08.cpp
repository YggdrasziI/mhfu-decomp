/* unit_09D1DE08: module em59 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1DE08_em59.
 */
#include "unk_quest.h"
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D1DE08_em59: monster state init: clears three flag bits, sets up the
 * slot from func_0887276C / func_088727CC, the block at +0x790 and the
 * +0x300 / +0x638 flags from bit 1 of func_09AD7708. */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

extern "C" {
extern Unk08A62C7C *D_08A62C7C;

extern u8 func_0887276C(Unk08A62C7C *, u8);
extern void func_088727CC(Unk08A62C7C *arg0, Unk09AC46B0 *arg1);
extern s32 func_09AD7708(UnkObj_A *p, unsigned short arg1);
extern void func_09AD3108(Unk09AC46B0 *p, s32 bit);
extern void func_09AC8EE0(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
extern s32 func_09AC9020(Unk09AC46B0 *o, s16 a1);
extern void func_09D1D8A8_em59(Unk089BF0D8 *arg0);
void func_09D1DE08_em59(Unk089BF0D8 *p);
}

void func_09D1DE08_em59(Unk089BF0D8 *p) {
    Unk089BF0D8_790 *q = &p->unk790;
    s16 r;

    func_09AD3108(p, 3);
    func_09AD3108(p, 4);
    func_09AD3108(p, 8);
    func_09AC8EE0(p, 1, 0, 0);
    p->unk280 = 0;
    if ((u8)func_0887276C(D_08A62C7C, p->unk1E8) == 0xFF) {
        r = func_09AC9020(p, 0);
        p->unk2E4 = r;
        p->unk41E = r;
    } else {
        func_088727CC(D_08A62C7C, p);
    }
    p->unk4B5 = 1;
    p->unk4B6 = 0;
    p->unk76A = 0x4000;
    q->unk40 = 0x100;
    q->unk44 = 0x200;
    q->unk48 = 0x100;
    q->unk18 = 0x2000;
    func_09D1D8A8_em59(p);
    q->unk8 = 0;
    q->unk9 = 0;
    q->unk14 = 0;
    q->unk5C = 0xFFFF;
    q->unk5E = 900;
    q->unk13 = 2;
    if ((u8)func_09AD7708((UnkObj_A *)p, 1) == 0) {
        p->unk300 = 1;
        p->unk638 &= ~0x4000;
    } else {
        p->unk300 = 0;
        p->unk638 |= 0x4000;
        p->unk2B8 |= 1;
        p->unk579 = 1;
    }
}
