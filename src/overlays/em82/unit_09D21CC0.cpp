/* unit_09D21CC0: module em82 (ULES01213)
 * Bounds (hypothesis): one function, func_09D21CC0_em82.
 * Same code as func_09D21C80_em20 (src/overlays/em20/unit_09D21C80.c) with other symbols.
 */
#include "unk_objects.h"
#include "unk_kinds.h"
#pragma optimize_for_size off
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern "C" {
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_08865E40(UnkObj_A *);
extern void func_09D22358_em82(Unk089BB5A0 *, u8);
extern u8 func_09D22558_em82(Unk089BB5A0 *);
extern void func_09D1D148_em82(Unk09AC46B0 *, u8);
void func_09D21CC0_em82(Unk089BB5A0 *p);
}

void func_09D21CC0_em82(Unk089BB5A0 *p) {
    Unk089BB5A0_790 *q = &p->unk790;
    s32 v;

    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        ((char *)p)[0x280] = 2;
        p->unk410 &= ~2;
        func_09AC5228((UnkObj_A *)p, 0x5A, 0, 0);
        func_09D22358_em82(p, 9);
        q->unk48 = 0;
        break;
    case 1:
        v = p->unk1F0;
        if (v != 0) {
            if (v < 0x8000) {
                p->unk1F0 = v - q->unk20;
            } else {
                p->unk1F0 = v + q->unk20;
            }
            p->unk1F0 = *(u16 *)&p->unk1F0;
        }
        v = p->unk1F8;
        if (v != 0) {
            if (v < 0x8000) {
                p->unk1F8 = v - q->unk28;
            } else {
                p->unk1F8 = v + q->unk28;
            }
            p->unk1F8 = *(u16 *)&p->unk1F8;
        }
        if (func_09D22558_em82(p) != 0) {
            p->unk1D5 += 1;
            func_08865E40((UnkObj_A *)p);
            func_09D1D148_em82((Unk09AC46B0 *)(UnkObj_A *)p, 0);
        }
        break;
    case 2:
        func_09D22558_em82(p);
        break;
    }
}
