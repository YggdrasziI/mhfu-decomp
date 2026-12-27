/* unit_088CD964: 0x088CD964-0x088CDA74 (ULES01213)
 *
 * Bounds (hypothesis): 1 function of the former text_088CD964 asm piece
 * (0x088CD964-0x088CDCB0), split around the NonMatching func_088CDA74.
 *
 * Finds the object (of the 20 at D_09C121B0 + 0x1220) whose kind matches
 * a request and passes it on.
 *
 * C++: the flag tests are bool conversions.
 */

#pragma optimize_for_size on

#include "unk_monsters.h"
#include "unk_parts.h"
#include "unk_camera.h"
#include "unk_objects.h"
#include "unk_game.h"

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk089CBBE4 *D_089CBBE4;
extern Unk09C121B0 *D_09C121B0;
extern void func_08813DAC(Unk089CBBE4 *);
extern void func_08813560(Unk089CBBE4 *, s32, UnkObj_A *, s8);
extern u8 func_0884FC74(Unk089CC438 *, u8);

static inline UnkObj_A *get_obj(s32 i) {
    Unk09C121B0 *base = D_09C121B0;

    if (i < 0 || i >= 20) {
        return 0;
    }
    return base->unk1220[i];
}

void func_088CD964(Unk09A4F06C *arg0, Unk09A4F06C_Rec *arg1) {
    s32 i;
    UnkObj_A *p;

    if (arg1->unk5 == 0) {
        func_08813DAC(D_089CBBE4);
        func_08813560(D_089CBBE4, arg1->unk4, 0, 0);
        return;
    }
    i = 0;
    do {
        p = get_obj(i);
        if (p != 0 && (bool) (p->unk4 & 1) != 0 && arg1->unk5 == func_0884FC74(D_089CC438, p->unk1E8)) {
            func_08813DAC(D_089CBBE4);
            func_08813560(D_089CBBE4, arg1->unk4, p, 0);
            return;
        }
        i++;
    } while ((u32) i < 20);
}

}
