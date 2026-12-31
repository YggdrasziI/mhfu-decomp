/* unit_09D33B08: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D33B08_em75.
 * Same code as func_09D28BC0_em01 (src/overlays/em01/unit_09D28BC0.cpp) with other symbols.
 */
#include "unk_quest.h"
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D33B08_em75 (em01.ovl, ULES01213) */

typedef int s32;
typedef unsigned char u8;
typedef unsigned int u32;
typedef unsigned short u16;
typedef float f32;

extern Unk08A62C7C *D_08A62C7C;
extern "C" f32 D_09BCC5A8_game_task[];

extern "C" s32 func_0886A58C(Unk08A62C7C *arg0, UnkObj_A *arg1);

extern "C" void func_09D33B08_em75(Unk089BB69C *obj) {
    UnkObj_A *p = obj;

    switch (p->unk1D5) {
    case 0:
        if (func_0886A58C(D_08A62C7C, p) != 0) {
            p->unk200.y = D_09BCC5A8_game_task[p->unk29A];
            p->unk280 = 2;
            obj->vfunc_88(2, 1, 0);
        } else {
            p->unk1D4 = 2;
        }
        break;
    case 1:
        break;
    }
}
