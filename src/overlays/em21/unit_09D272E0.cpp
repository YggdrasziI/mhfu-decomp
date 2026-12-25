/* unit_09D272E0: module em21 (ULES01213)
 * Bounds (hypothesis): one function, func_09D272E0_em21.
 * Same shape as func_09D2A588_em54 (src/overlays/em54/unit_09D2A588.cpp).
 */
#include "unk_quest.h"
#include "unk_objects.h"

/* func_09D272E0_em21 (em21.ovl, ULES01213) */

typedef int s32;
typedef unsigned char u8;
typedef unsigned int u32;

extern Unk08A62C7C *D_08A62C7C;

extern "C" s32 func_0886A58C(Unk08A62C7C *arg0, UnkObj_A *arg1);

extern "C" void func_09D272E0_em21(Unk09AC46B0 *obj) {
    UnkObj_A *p = (UnkObj_A *)obj;

    switch (p->unk1D5) {
    case 0:
        if (func_0886A58C(D_08A62C7C, (UnkObj_A *)p) != 0) {
            p->unk280 = 4;
            obj->vfunc_88(2, 0, 0);
        } else {
            p->unk1D4 = 2;
        }
        break;
    case 1:
        break;
    }
}
