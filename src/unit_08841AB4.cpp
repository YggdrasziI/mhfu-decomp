/* unit_08841AB4: 0x08841AB4-0x088421C4 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_monsters.h"
#include "unk_text.h"
#include "unk_main.h"
#include "unk_ui.h"
#include "unk_objects.h"
#include "unk_game.h"

/* func_08841AB4 (ULES01213)
 *
 * C++: the flag tests keep their `sltu` (bool). Optimized for speed: the
 * entry table index is strength-reduced in the search loop.
 *
 * The flag at 0x11E4 is bit 32 of a 64-bit word at 0x11E0: the `negu zero;
 * subu; or; sltu` sequence is a 64-bit `!= 0` (the low half folds to zero).
 * func_0882B624 takes u8 colour components (the table loads move after the
 * sum). The block index is an s32 local masked `(u16)` once in the
 * wrap-around loop.
 */

#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef long long s64;
typedef unsigned long long u64;

extern "C" {

extern u8 D_0893ABAC[][4];
extern u16 D_0893ABEC[];
extern u16 D_0893AE68[];
extern u16 D_0893B594;
extern u16 D_0893B598;
extern u16 D_0893B59A;
extern u16 D_0893B59C;
extern u16 D_0893B59E;
extern u16 D_0893B5A0;
extern u16 D_0893B5A2;
extern u16 D_0893B5A4;
extern u16 D_0893B5A6;
extern u16 D_0893B5A8;
extern Unk08A631A0 *D_08A631A0;
extern Unk08A631A8 *D_08A631A8;
extern Unk089CC438 *D_089CC438;
extern Unk089CBBEC *D_089CBBEC;
extern Unk09C121B0 *D_09C121B0;

extern void func_08842504(Unk089CBBEC *, u16, u16, u16, u8, u8, u8, u8);
extern void func_088423E0(Unk089CBBEC *, u16, u16, u16, u8, u8, u8, u8);
extern void func_0882B624(Unk089CBBEC *, u16, u16, u8, u8, u8, s32, s32);
extern void func_0882D6F0(Unk089CBBEC *, u16, u16, u16, u16, s32, s32, s32);
extern void func_08890E38(Unk08A631A8 *, s8);
extern void func_08890DFC(Unk08A631A8 *, s16, s16);
extern void func_08890DE8(Unk08A631A8 *, s8, u8);
extern void func_088266CC(Unk089CBBEC *, Unk09A652A0 *);
extern void func_0889134C(Unk08A631A8 *, char *, ...);
extern void func_0882A9DC(Unk089CBBEC *, u16, u16, s32);
extern void func_088421C4(char *, Unk09A652A0 *, u16, u16);

static inline char *get_entry(Unk09C121B0 *base, s32 i) {
    if (i < 0 || i >= 20) {
        return 0;
    }
    return (char *)base->unk1220[i];
}

void func_08841AB4(Unk089CBBEC *arg0, Unk09A652A0 *arg1, u16 arg2, u16 arg3) {
    u8 *col;
    s32 i;
    s32 found;
    UnkObj_A *e;
    s32 m;
    s16 *t;
    s32 n;
    s32 j;
    s32 idx;
    s16 v;

    col = D_0893ABAC[arg1->unk1E6 & 3];
    if (arg1->unk1E8 == 0xC && (bool)(arg1->unk11E0 & 0x100000000LL) != 0 &&
        arg1->unk2E4 < 0x33 && arg1->unk15CF == 0) {
        if (D_08A631A0->unkF7A554 & 4) {
            func_08842504(arg0, arg2, arg3, D_0893B594, 0x60, 0x60, 0x60, 0xFF);
        } else {
            func_088423E0(arg0, arg2, arg3, D_0893B594, 0xFF, 0xFF, 0xFF, 0xFF);
        }
    } else {
        func_088423E0(arg0, arg2, arg3, D_0893B594, 0xFF, 0xFF, 0xFF, 0xFF);
    }
    if (arg1->unk1E8 != 0xC) {
        func_0882B624(arg0, arg2 + D_0893B598, arg3, col[0], col[1], col[2],
                      D_0893AE68[arg1->unk1E8], 0);
    } else {
        func_0882B624(arg0, arg2 + D_0893B598, arg3, col[0], col[1], col[2], 0x1F3, 0);
    }
    if (arg1->unk1E6 != D_089CC438->unk28 && arg1->unk1E8 != 0xC) {
        s16 a = arg1->unk41E;
        s16 b = arg1->unk2E4;
        float r = (float)b / (float)a;
        s16 w = (s16)((float)(u32)D_0893B5A2 * r);
        if (b > 0 && w == 0) {
            w = 1;
        }
        func_0882D6F0(arg0, arg2 + D_0893B59E, arg3 + D_0893B5A0, w, 2, 0x30, 0xFF, 0x30);
    }
    func_08890E38(D_08A631A8, 0);
    func_08890DFC(D_08A631A8, arg2 + D_0893B59A, arg3 + D_0893B59C);
    if (arg1->unk1E8 != 0xC) {
        func_08890DE8(D_08A631A8, 0x10, 0xE);
        func_088266CC(arg0, arg1);
    } else {
        if (arg1->unk15CF == 1) {
            func_08890E38(D_08A631A8, 10);
        }
        func_0889134C(D_08A631A8, (char *)D_089CC438 + 0x6A210);
    }
    func_08890DE8(D_08A631A8, 0xE, 0xE);
    found = 0;
    if (arg1->unk566 != 0) {
        found = 1;
    } else if (arg1->unk1E8 != 0xC || *(s8 *)&arg1->unk15CE == 0) {
        for (i = 0; i < 20; i++) {
            e = (UnkObj_A *)get_entry(D_09C121B0, i);
            if (e == 0) {
                continue;
            }
            if ((bool)(e->unk4 & 1) == 0) {
                continue;
            }
            if (e->unk29A != arg1->unk29A) {
                continue;
            }
            if (e->unk1E8 == 0xF || e->unk1E8 == 0x2D) {
                continue;
            }
            if ((bool)(e->unk638 & 4) == 1 && e->unk50A == 1 &&
                *(u16 *)((char *)e + 0x50C) == 0 && arg1->unk1E6 == e->unk50E &&
                e->unk4B9 == 1) {
                found = 1;
                break;
            }
            if (e->unk4BA & (1 << arg1->unk1E6)) {
                found = 1;
                break;
            }
        }
    }
    if (found > 0) {
        func_0882A9DC(arg0, arg2 + D_0893B5A4, arg3 + D_0893B5A6, 0x19);
    }
    if (arg1->unk1E8 == 0xC) {
        switch (*(s8 *)&arg1->unk15CE) {
        case 1:
            func_0882A9DC(D_089CBBEC, arg2 + D_0893B5A4, arg3 + D_0893B5A6, 0x1EC);
            break;
        case 2:
            func_0882A9DC(D_089CBBEC, arg2 + D_0893B5A4, arg3 + D_0893B5A6, 0x1ED);
            break;
        }
    }
    m = arg1->unk424;
    if (m & 0x1FFF) {
        idx = arg1->unk1E6;
        t = (s16 *)((char *)(idx * 2) + (s32)arg0 + 0x53C);
        v = *t;
        if (v < 0) {
            for (j = 0; j < 13; j++) {
                if (m & (1 << j)) {
                    *(u8 *)((char *)idx + (s32)arg0 + 0x544) = j;
                    *(s16 *)((char *)(arg1->unk1E6 * 2) + (s32)arg0 + 0x53C) = 20;
                    break;
                }
            }
        } else {
            if ((m & (1 << *(u8 *)((char *)idx + (s32)arg0 + 0x544))) && v > 0) {
                *t = v - 1;
            } else {
                n = 13;
                do {
                    *(u8 *)((char *)arg0 + (u16)idx + 0x544) += 1;
                    if (*(u8 *)((char *)arg0 + arg1->unk1E6 + 0x544) >= 13) {
                        *(u8 *)((char *)arg0 + arg1->unk1E6 + 0x544) = 0;
                    }
                    idx = arg1->unk1E6;
                    if (m & (1 << *(u8 *)((char *)arg0 + idx + 0x544))) {
                        *(s16 *)((char *)(idx * 2) + (s32)arg0 + 0x53C) = 20;
                        break;
                    }
                } while (--n > 0);
            }
        }
        func_0882A9DC(arg0, arg2 + D_0893B5A8, arg3 + D_0893B5A6,
                      D_0893ABEC[*(u8 *)((char *)arg1->unk1E6 + (s32)arg0 + 0x544)]);
    } else {
        *(s16 *)((char *)(arg1->unk1E6 * 2) + (s32)arg0 + 0x53C) = -1;
    }
    func_088421C4((char *)arg0, arg1, arg2, arg3);
}
}
