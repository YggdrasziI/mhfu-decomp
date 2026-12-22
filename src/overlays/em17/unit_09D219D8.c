/* unit_09D219D8: module em17 (ULES01213)
 * Bounds (hypothesis): one function, func_09D219D8_em17.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern char *D_089CBBE4;
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_08865E40(UnkObj_A *);
extern s32 func_08864348(char *, s32, f32);
extern s32 func_08864408(char *, s32, f32);
extern void func_08812F90(char *arg0, s32 arg1, UnkObj_A *arg2);
extern void func_09AC8CF8(UnkObj_A *, char *);
extern void func_09AD9B50(UnkObj_A *, u16, s32);
extern void func_09D1E2D0_em17(UnkObj_A *, s32);
extern s32 func_09D1E610_em17(UnkObj_A *);
extern void func_09D1E7B8_em17(UnkObj_A *);

void func_09D219D8_em17(UnkObj_A *p) {
    char *q = p->unk790;
    f32 v;

    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk280 = 0;
        *(u32 *)((char *)p + 0x410) &= ~2;
        func_09AC5228(p, 0x12, 0, 0);
        func_08865E40(p);
    case 1:
        if (func_08864348(p->unk80, 0, 96.0f) != 0) {
            p->unk1D5 += 1;
            func_08865E40(p);
            func_09D1E2D0_em17(p, 2);
            q[0x18] = 0;
        }
        break;
    case 2:
        if ((u8)func_08864408(p->unk80, 0, 50.0f) != 0 && (u8)func_08864408(p->unk80, 0, 114.0f) == 0) {
            func_09AD9B50(p, *(u16 *)(q + 0x54), 1);
        }
        if (func_08864408(p->unk80, 0, 30.0f) != 0) {
            p->unk280 = 2;
            func_09D1E610_em17(p);
        }
        if ((s32)((p->unkBC & 1) != 0) == 0) {
            p->unk1D5 += 1;
        }
        break;
    case 3:
        if ((u8)func_09D1E610_em17(p) != 0 && p->unk204 <= p->unk2CC + 800.0f) {
            p->unk1D5 += 1;
            func_09AC5228(p, 0xB, 0, 0);
            func_08865E40(p);
            v = (p->unk2CC - p->unk204) / 30.0f;
            p->unk244 = v;
            if (v >= 0.0f) {
                *(s32 *)((char *)p + 0x244) = 0xC1200000;
            }
        }
        break;
    case 4:
        *(s32 *)(q + 0x40) = 0;
        *(s32 *)(q + 0x44) = p->unk1F4;
        *(s32 *)(q + 0x48) = 0;
        func_09AC8CF8(p, q + 0x40);
        if (p->unk204 <= p->unk2CC) {
            p->unk1D5 += 1;
            func_09AC5228(p, 0x13, 0, 0);
            p->unk280 = 0;
            p->unk204 = p->unk2CC;
            func_08812F90(D_089CBBE4, 2, p);
        }
        break;
    case 5:
        if ((s32)((p->unkBC & 1) != 0) == 0) {
            *(s16 *)(q + 6) = 0x96;
            p->unk1D5 += 1;
            func_09D1E7B8_em17(p);
        }
        break;
    }
    if (p->unk204 < p->unk2CC) {
        p->unk204 = p->unk2CC;
    }
}
