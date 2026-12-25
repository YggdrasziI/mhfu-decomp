/* unit_09D1C2C8: module em55 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1C2C8_em55.
 */
#include "unk_stage.h"
#include "unk_nodes.h"
#include "unk_objects.h"
#pragma opt_rebuildconditionals off
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern Unk09A4F060 *D_09A4F060;
extern Unk09C18FD0 *D_09C18FD0;
extern u16 D_09CE4808[];
extern u16 D_09CE5020, D_09CE5238, D_09CE516A, D_09CE5382, D_09CE516C, D_09CE5384;

extern u8 func_08864348(float, UnkObj_A_80 *, s32);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09B658B8(Unk09C18FD0 *, UnkObj_A *, s32, s32, s32, s32);
extern void func_09B659B8(Unk09C18FD0 *, UnkObj_A *, u16, s32, s32);
extern void func_09D1B0F0_em55(Unk09AC46B0 *);
extern void func_09D20B08_em55(UnkObj_A *);

static inline s32 cur_flag(Unk09A4F060 *g) {
    if (D_09CE4808[g->unk284] == 0xFFFF) {
        return 0;
    }
    return 1;
}

#define CONV(id, A, B) conv_id(id, &A, &B)

static inline u16 conv_id(u16 id, u16 *a, u16 *b) {
    s32 v;
    s32 f = cur_flag(D_09A4F060);

    if (f == *a) {
        return id;
    }
    v = *b;
    return (v != 0xFFFF) ? v : id;
}

static inline u8 is_busy(UnkObj_A *p) {
    return (p->unk80.unk10[0].unk2C & 1) != 0;
}

void func_09D1C2C8_em55(UnkObj_A *p, s32 mode) {
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk410 &= ~2;
        p->unk280 = 0;
        if (mode == 0) {
            p->unk414 = 0x186;
        } else {
            p->unk414 = 0x96;
        }
        func_09AC5228((UnkObj_A *)p, 0x2B, 0, 0);
        break;
    case 1:
        if (--p->unk414 < 0) {
            p->unk1D5 += 1;
            p->unk414 = 1;
            func_09AC5228((UnkObj_A *)p, 0x2C, 0, 0);
        }
        break;
    case 2:
        if (func_08864348(4.0f, &p->unk80, 0)) {
            switch (mode) {
            case 0:
                if (p->unk29A != CONV(0xC, D_09CE5020, D_09CE5238)) {
                    func_09B658B8(D_09C18FD0, (UnkObj_A *)p, 5, 0, 0xE800, 0x8000);
                    func_09B659B8(D_09C18FD0, (UnkObj_A *)p, CONV(0xC, D_09CE5020, D_09CE5238), 0x6000, 0);
                } else {
                    func_09B658B8(D_09C18FD0, (UnkObj_A *)p, 3, 0, 0xF800, 0x8000);
                }
                func_09D20B08_em55((UnkObj_A *)p);
                break;
            case 1:
                func_09B658B8(D_09C18FD0, (UnkObj_A *)p, 5, 0, 0xE800, 0x8000);
                func_09B659B8(D_09C18FD0, (UnkObj_A *)p, CONV(0xB1, D_09CE516A, D_09CE5382), 0x6000, 0);
                break;
            case 2:
                func_09B658B8(D_09C18FD0, (UnkObj_A *)p, 5, 0, 0xE800, 0x8000);
                func_09B659B8(D_09C18FD0, (UnkObj_A *)p, CONV(0xB2, D_09CE516C, D_09CE5384), 0x6000, 0);
                break;
            }
        }
        if (!is_busy(p)) {
            if (--p->unk414 <= 0) {
                p->unk1D5 += 1;
                func_09AC5228((UnkObj_A *)p, 0x2D, 0, 0);
            }
        }
        break;
    case 3:
        if (!is_busy(p)) {
            p->unk1D5 += 1;
            func_09D1B0F0_em55((Unk09AC46B0 *)p);
        }
        break;
    }
}
