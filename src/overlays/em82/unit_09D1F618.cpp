/* unit_09D1F618: module em82 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1F618_em82.
 * Same code as func_09D1F480_em20 (src/overlays/em20/unit_09D1F480.c) with other symbols.
 */
#include "unk_objects.h"
#include "unk_kinds.h"
#pragma optimize_for_size off
typedef unsigned char u8;
typedef int s32;
typedef float f32;

extern "C" {
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern u8 func_08864348(UnkObj_A_80 *, s32, f32);
extern void func_09D1D148_em82(Unk09AC46B0 *, u8);
extern void func_09D22358_em82(Unk089BB5A0 *, u8);
extern u8 func_09D22558_em82(Unk089BB5A0 *);
void func_09D1F618_em82(Unk089BB5A0 *p);
}

void func_09D1F618_em82(Unk089BB5A0 *p) {
    Unk089BB5A0_790 *q = &p->unk790;
    u8 st = p->unk1D5;

    switch (st) {
    case 0:
        p->unk1D5 = st + 1;
        ((char *)p)[0x280] = 0;
        p->unk410 &= ~2;
        func_09AC5228((UnkObj_A *)p, 0x12, 0, 0);
        func_09D22358_em82(p, 2);
        q->unk48 = 0;
        break;
    case 1:
        if (func_08864348(&p->unk80, 0, 38.0f)) {
            p->unk1D5 += 1;
            ((char *)p)[0x280] = 2;
            func_09D22558_em82(p);
        }
        break;
    case 2:
        if (func_09D22558_em82(p)) {
            p->unk1D5 += 1;
            func_09D1D148_em82((Unk09AC46B0 *)(UnkObj_A *)p, 0);
        }
        break;
    }
}
