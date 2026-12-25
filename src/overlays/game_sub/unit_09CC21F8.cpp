/* unit_09CC21F8: 0x09CC21F8-0x09CC22B8, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CC21F8_game_sub.
 */

/* func_09CC21F8_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (pointer to member). Initialiser: sets 3 at +4, clears +8/+0xC,
 * stores the PMF constant {0, 0x14, 0} (D_09CF8D20_game_sub, 12 bytes of
 * the unit's .data, fourth virtual slot) at +0x1C if __ptmf_test passes,
 * keeps the parameter block at +0x34 and its flag word at +0x28; when
 * flag 4 is set, resets the colour of the material group (part +0xE) to
 * white. Names are hypotheses read from the code.
 */
#include "unk_model.h"
typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

struct C {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
};
typedef void (C::*PMF)();

typedef struct Part {
    s32 flags;          /* 0x00 */
    char pad4[0xA];
    u16 hE;             /* 0x0E */
} Part;

typedef struct Obj {
    char pad0[4];
    s32 state;          /* 0x04 */
    s32 unk8;           /* 0x08 */
    s32 unkC;           /* 0x0C */
    char pad10[0xC];
    PMF pm;             /* 0x1C */
    s32 flags;          /* 0x28 */
    char *mdl;          /* 0x2C */
    char pad30[4];
    Part *part;         /* 0x34 */
} Obj;

extern "C" {

extern void func_088629DC(UnkObj_A_50 *, u16, u8, u8, u8);

void func_09CC21F8_game_sub(Obj *o, Part *p) {
    o->state = 3;
    o->unk8 = 0;
    o->unkC = 0;
    {
        PMF pm = &C::v3;
        if (pm) {
            o->pm = pm;
        }
    }
    o->part = p;
    o->flags = p->flags;
    if (o->flags & 4) {
        func_088629DC((UnkObj_A_50 *)o->mdl, o->part->hE, 0xFF, 0xFF, 0xFF);
    }
}

}
