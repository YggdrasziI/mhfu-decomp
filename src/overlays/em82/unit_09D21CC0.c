/* unit_09D21CC0: module em82 (ULES01213)
 * Bounds (hypothesis): one function, func_09D21CC0_em82.
 * Same code as func_09D21C80_em20 (src/overlays/em20/unit_09D21C80.c) with other symbols.
 */
#include "unk_objects.h"
#pragma optimize_for_size off
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_08865E40(UnkObj_A *);
extern void func_09D22358_em82(UnkObj_A *, u8);
extern u8 func_09D22558_em82(UnkObj_A *);
extern void func_09D1D148_em82(UnkObj_A *, u8);

void func_09D21CC0_em82(char *p) {
    char *q = p + 0x790;
    s32 v;

    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        p[0x280] = 2;
        *(s32 *)(p + 0x410) &= ~2;
        func_09AC5228((UnkObj_A *)p, 0x5A, 0, 0);
        func_09D22358_em82((UnkObj_A *)p, 9);
        q[0x48] = 0;
        break;
    case 1:
        v = *(s32 *)(p + 0x1F0);
        if (v != 0) {
            if (v < 0x8000) {
                *(s32 *)(p + 0x1F0) = v - *(s32 *)(q + 0x20);
            } else {
                *(s32 *)(p + 0x1F0) = v + *(s32 *)(q + 0x20);
            }
            *(s32 *)(p + 0x1F0) = *(u16 *)(p + 0x1F0);
        }
        v = *(s32 *)(p + 0x1F8);
        if (v != 0) {
            if (v < 0x8000) {
                *(s32 *)(p + 0x1F8) = v - *(s32 *)(q + 0x28);
            } else {
                *(s32 *)(p + 0x1F8) = v + *(s32 *)(q + 0x28);
            }
            *(s32 *)(p + 0x1F8) = *(u16 *)(p + 0x1F8);
        }
        if (func_09D22558_em82((UnkObj_A *)p) != 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_08865E40((UnkObj_A *)p);
            func_09D1D148_em82((UnkObj_A *)p, 0);
        }
        break;
    case 2:
        func_09D22558_em82((UnkObj_A *)p);
        break;
    }
}
