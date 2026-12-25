/* unit_09D22128: module em01 (ULES01213)
 * Bounds (hypothesis): one function, func_09D22128_em01.
 */
#include "unk_camera.h"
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

extern void func_09AC5228(UnkObj_A *o, s32 idx, s32 a2, s32 a3);

extern Unk09C18FD0 *D_09C18FD0;
extern u8 func_08864348(Ent *, s32, f32);
extern void func_09C7F280(UnkObj_A *, s16, s32, s32);
extern void func_09B63D30(Unk09C18FD0 *, UnkObj_A *, s32, s32, s32, s32, s32);
extern void func_09D2EC88_em01(Unk09AC46B0 *, u8);
extern u8 func_08864408(Ent *, s32, f32);
extern s32 func_09D2EFC8_em01(Unk09AC46B0 *);
extern void func_09D2D120_em01(Unk09AC46B0 *);
extern void func_08812F90(Unk089CBBE4 *arg0, s32 arg1, UnkObj_A *arg2);
extern void func_09D1A350_em01(Unk09AC46B0 *p, s16 a1, s32 a2);
extern Unk089CBBE4 *D_089CBBE4;

static inline s32 is_set(Unk09AC46B0 *p, s32 i) {
    return (((Ent *)p->unk80)[i].flags & 1) ? 1 : 0;
}

static inline s32 in_window(Unk09AC46B0 *p, f32 a, f32 b) {
    if (func_08864408((Ent *)p->unk80, 0, a) != 0 && func_08864408((Ent *)p->unk80, 0, b) == 0) {
        return 1;
    }
    return 0;
}

void func_09D22128_em01(Unk09AC46B0 *p, s32 dir) {
    s32 done = 0;

    switch (p->unk1D5) {
    case 0:
        p->unk1D5++;
        p->unk280 = 0;
        p->unk410 &= ~2;
        func_09AC5228((UnkObj_A *)p, 0x34, 0, 0);
        func_09D2EC88_em01(p, 8);
        break;
    case 1:
        if (in_window(p, 0.0f, 20.0f)) {
            switch (dir) {
            case 0:
                break;
            case 1:
                p->unk1F4 += 0x666;
                break;
            case 2:
                p->unk1F4 -= 0x666;
                break;
            }
        }
        if (func_08864348((Ent *)p->unk80, 0, 90.0f)) {
            func_09C7F280((UnkObj_A *)p, 0x24, 1, 0);
            func_09C7F280((UnkObj_A *)p, 0x24, 2, 0);
            func_09B63D30(D_09C18FD0, (UnkObj_A *)p, 0x22, 0, 2, 0x2222, 0);
        }
        if (func_08864408((Ent *)p->unk80, 0, 76.0f)) {
            p->unk280 = 2;
            done = (u8)func_09D2EFC8_em01(p);
        }
        if (done != 0 && p->unk204 <= p->unk2CC) {
            func_09AC5228((UnkObj_A *)p, 0x39, 0, 0);
            p->unk1D5++;
            p->unk280 = 0;
            p->unk204 = p->unk2CC;
            func_09D2D120_em01(p);
            func_08812F90(D_089CBBE4, 2, (UnkObj_A *)p);
        }
        break;
    case 2:
        if (!is_set(p, 0)) {
            p->unk1D5++;
            func_09D1A350_em01((Unk09AC46B0 *)(UnkObj_A *)p, 0, 0);
        }
        break;
    }
    if (p->unk204 < p->unk2CC) {
        p->unk204 = p->unk2CC;
    }
}
