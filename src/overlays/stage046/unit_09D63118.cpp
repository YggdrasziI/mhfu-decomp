/* unit_09D63118: module stage046 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage046.
 */

#pragma optimize_for_size on

#include "unk_areas.h"
#include "unk_main.h"
#include "unk_game.h"
#include "unk_vec.h"
#include "unk_effects.h"

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

extern "C" {

extern Unk09A4F060 *D_09A4F060;
extern Unk08A631A0 *D_08A631A0;
extern Unk089CC438 *D_089CC438;
extern Unk089BE1F0_34 D_09D64A60_stage046[];
extern Vec D_09D65280_stage046;
extern Vec D_09D65290_stage046;
extern Vec D_09D652A0_stage046;
extern Unk089BE510_34 D_09D64A90_stage046[];
extern Vec D_09D64A80_stage046[];
extern Unk089BE590_34 D_09D64C20_stage046[];

extern void func_088C3640(Unk09A4F060 *, s32, Unk089BE1F0_34 *);
extern void func_088C493C(Unk09A4F060 *, s32, Vec *, s32, s32, u8, short, s32);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern void func_088C507C(Unk09A4F060 *, Unk089BE510_34 *);
extern void func_088C3948(Unk09A4F060 *, s32, Vec *, short, short, Vec *, short);
extern void func_088C547C(Unk09A4F060 *, Unk089BE590_34 *);
extern void func_09C94810(char *, char *);

/* Second loop in its own inline helper: written in the body, its counter and
 * offset take swapped saved registers. */
static inline void h2(Unk089C17D0 *o, u8 *p) {
    s32 j;
    s32 off;
    char *e;
    for (j = 0, off = 0; j < o->vfunc_40() && j < p[1] + 1; off += 0x20, j++) {
        e = o->vfunc_44() + off;
        func_09C94810(e, o->vfunc_3C(j));
    }
}

void Unk089C17D0::vfunc_24() {
    s32 i;
    s32 j;
    Unk089BE510_34 *t;
    Unk089CC438_6A238 *p;

    func_088C3640(D_09A4F060, 0, D_09D64A60_stage046);
    func_088C493C(D_09A4F060, 1, &D_09D65280_stage046, 0x200, 0, 0, 0x23, 1);
    func_088C493C(D_09A4F060, 0x11, &D_09D65290_stage046, 0, 0, 0, 0x21, 1);
    if ((s32)func_088900C4(D_08A631A0, 1) % 4 == 0) {
        func_088C493C(D_09A4F060, 0, &D_09D652A0_stage046, 0, 0, 0, 0x3F, 1);
    }
    func_088C493C(D_09A4F060, 0, &D_09D65290_stage046, 0, 0, 0, 0x39, 1);
    for (i = 0, t = D_09D64A90_stage046; i < 5; i++) {
        for (j = 0; j < 3; j++) {
            func_088C507C(D_09A4F060, t);
        }
        t++;
    }
    p = &D_089CC438->unk4A0.unk69D98;
    if (p->unk6 & 8) {
        func_088C3948(D_09A4F060, 2, D_09D64A80_stage046, 0x10, 0x29, 0, 0);
    }
    h2(this, (u8 *)p);
    if (p->unk6 & 1) {
        func_088C547C(D_09A4F060, D_09D64C20_stage046);
    }
    this->Unk09A4F060_0::vfunc_24();
}

}
