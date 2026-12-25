/* unit_09D21350: module em01 (ULES01213)
 * Bounds (hypothesis): one function, func_09D21350_em01.
 */
#include "unk_objects.h"
#include "unk_nodes.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct Ent {
    char pad[0x3C];
    u16 flags;
    char pad2[2];
} Ent;

extern void func_09AC5228(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);

extern Unk09C18FD0 *D_09C18FD0;
extern u8 func_08864348(Ent *, s32, f32);
extern void func_09C7F280(Unk09AC46B0 *, s16, s32, s32);
extern void func_09B63D30(Unk09C18FD0 *, Unk09AC46B0 *, s32, s32, s32, s32, s32);
extern void func_09D2EC88_em01(Unk09AC46B0 *, u8);
extern u8 func_09AD9B50(Unk09AC46B0 *, u16, s32);
extern s32 func_09D2EFC8_em01(Unk09AC46B0 *);
extern void func_09D2EB80_em01(Unk09AC46B0 *, s32);
extern void func_09D2A6F0_em01(Unk09AC46B0 *p, s32 frame, s32 arg2, s32 arg3);
extern void func_09D1A3D0_em01(Unk09AC46B0 *, u8);

typedef struct Sub {
    char pad[0x54];
    u16 h54;
} Sub;

static inline s32 is_set(Unk09AC46B0 *p, s32 i) {
    return (((Ent *)p->unk80)[i].flags & 1) ? 1 : 0;
}

void func_09D21350_em01(Unk09AC46B0 *p) {
    Sub *sub = (Sub *)(p->unk790);

    switch (p->unk1D5) {
    case 0:
        p->unk1D5++;
        p->unk280 = 2;
        p->unk410 &= ~2;
        func_09AC5228(p, 0x31, 0, 0);
        func_09D2EC88_em01(p, 0xD);
        break;
    case 1:
        func_09D2A6F0_em01(p, 0x78, 0x20, 0x23);
        func_09AD9B50(p, sub->h54, 2);
        func_09D2EFC8_em01(p);
        if (func_08864348((Ent *)p->unk80, 0, 60.0f)) {
            p->unk1D5++;
            func_09AC5228(p, 0x2E, 0, 0);
            func_09D2EC88_em01(p, 0x10);
        }
        break;
    case 2:
        func_09D2A6F0_em01(p, 0x78, 0x20, 0x23);
        func_09AD9B50(p, sub->h54, 2);
        func_09D2EFC8_em01(p);
        if (func_08864348((Ent *)p->unk80, 0, 6.0f)) {
            func_09C7F280(p, 0x24, 1, 0);
            func_09C7F280(p, 0x24, 2, 0);
            func_09B63D30(D_09C18FD0, p, 0x22, 0, 1, 0x1E94, 0);
        }
        if (func_08864348((Ent *)p->unk80, 0, 40.0f)) {
            p->unk1D5++;
            func_09AC5228(p, 0xF, 2, 0x22);
        }
        break;
    case 3:
        func_09D2EB80_em01(p, 1);
        if (!is_set(p, 0)) {
            p->unk1D5++;
            func_09D1A3D0_em01((Unk09AC46B0 *)p, 0);
        }
        break;
    }
    if (p->unk204 < p->unk2CC) {
        p->unk204 = p->unk2CC;
    }
}
