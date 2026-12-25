/* unit_09CC4FB8: 0x09CC4FB8-0x09CC5220, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CC4FB8_game_sub.
 */
#include "unk_monsters.h"
#include "unk_objects.h"
#include "unk_game.h"

/* unit_09CC4FB8: func_09CC4FB8_game_sub, overlay game_sub.ovl (ULES01213)
 *
 * Clears the fields at +0x34..+0x38, copies three floats of a 12-byte
 * record (index: byte at +0x3C) from one of two tables, chosen by flag 2
 * of the word at D_089CC438 + 0x6AF14. When flag 2 of the byte at
 * D_089CC438 + 0x419 is set, searches the twenty entries of D_09C121B0
 * (+0x1220) for one accepted by func_08865BAC whose kind (+0x1E8) is 2,
 * 0x24 or 0x47 and sets the byte at +0x34 to 2 (its +0x324 is 0x403) or
 * 4. Then calls the fifth virtual method and stores a constant pointer to
 * a VIRTUAL member ({0, 0x18, 0}, 12 bytes of the unit's .data at
 * 0x09CF8E90) at +0x1C when __ptmf_test accepts it.
 * C is a placeholder class; offsets are raw, meanings are hypotheses.
 */

#pragma optimize_for_size off
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

struct C {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
};
typedef void (C::*PMF)();

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk09C121B0 *D_09C121B0;
extern f32 D_09CF8E20_game_sub[];
extern f32 D_09CF8E24_game_sub[];
extern f32 D_09CF8E28_game_sub[];
extern f32 D_09CF8E38_game_sub[];
extern f32 D_09CF8E3C_game_sub[];
extern f32 D_09CF8E40_game_sub[];
extern u8 func_08865BAC(UnkObj_A *);

static inline char *get_entry(Unk09C121B0 *base, s32 i) {
    if (i < 0 || i >= 20) {
        return 0;
    }
    return (char *)base->unk1220[i];
}

void func_09CC4FB8_game_sub(C *self) {
    char *o = (char *)self;
    s32 i;
    char *e;
    u8 k;

    *(u8 *)(o + 0x34) = 0;
    *(u8 *)(o + 0x35) = 0;
    *(u16 *)(o + 0x36) = 0;
    *(s32 *)(o + 0x38) = 0;
    if ((s32)((D_089CC438->unk6AF14 & 2) != 0) != 0) {
        *(f32 *)(o + 0x40) = D_09CF8E20_game_sub[*(u8 *)(o + 0x3C) * 3];
        *(f32 *)(o + 0x44) = D_09CF8E24_game_sub[*(u8 *)(o + 0x3C) * 3];
        *(f32 *)(o + 0x48) = D_09CF8E28_game_sub[*(u8 *)(o + 0x3C) * 3];
    } else {
        *(f32 *)(o + 0x40) = D_09CF8E38_game_sub[*(u8 *)(o + 0x3C) * 3];
        *(f32 *)(o + 0x44) = D_09CF8E3C_game_sub[*(u8 *)(o + 0x3C) * 3];
        *(f32 *)(o + 0x48) = D_09CF8E40_game_sub[*(u8 *)(o + 0x3C) * 3];
    }
    if (D_089CC438->unk419 & 2) {
        for (i = 0; i < 20; i++) {
            e = get_entry(D_09C121B0, i);
            if (e != 0 && (u8)func_08865BAC((UnkObj_A *)e) != 0) {
                k = *(u8 *)(e + 0x1E8);
                if (k == 2 || k == 0x24 || k == 0x47) {
                    break;
                }
            }
        }
        if (i == 20 || *(u16 *)(e + 0x324) != 0x403) {
            *(u8 *)(o + 0x34) = 4;
        } else {
            *(u8 *)(o + 0x34) = 2;
        }
    }
    self->v4();
    PMF pm = &C::v4;
    if (pm) {
        *(PMF *)(o + 0x1C) = pm;
    }
}
}
