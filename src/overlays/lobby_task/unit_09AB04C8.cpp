/* unit_09AB04C8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AB04C8_lobby_task.
 */
#include "unk_objects.h"
#include "unk_game.h"
#pragma exceptions off

typedef int s32;

extern "C" {

extern Unk089CC438 *D_089CC438;
extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern void func_08865ADC(UnkObj_A *, s32, s32, s32);
extern void func_088DAA54(UnkObj_A *);

void func_09AB04C8_lobby_task(Unk088CE05C *o) {
    switch (o->unk1D5) {
    case 0:
        o->unk1D5 += 1;
        func_088D5C74(o, 0x276, 16, 0);
        o->unk3F4 = 0;
        func_08865ADC(o, 0, 0, 0);
        o->unk414 = 60;
        return;
    case 1:
        break;
    }
    if (o->unk414 > 0) {
        o->unk414 = o->unk414 - 1;
    }
    if ((s32)(o->unk1E6 == D_089CC438->unk28) == 1 && o->unk414 == 0) {
        if (o->unk49E >= 40) {
            o->vfunc_6C(6, 17, 0);
        } else if (o->unk565 != 0) {
            func_088DAA54(o);
        }
    }
}

}
