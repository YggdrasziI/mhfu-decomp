/* unit_088DCDEC: 0x088DCDEC-0x088DCEEC (ULES01213)
 *
 * Bounds (hypothesis): 2 functions between unit_088DCD94 and unit_088DCEEC.
 *
 * func_088DCEBC returns the object of slot `arg1` (0-5) or 0.
 * func_088DCDEC clears the byte at +0x276 of the six objects, then, for
 * the object of the global index (+0x28 of D_089CC438), calls its virtual
 * function at 0x6C when func_08865CB8 holds for 5, func_09A677F8
 * otherwise, and clears bit 0 of its flags at +0x614.
 *
 * C++: virtual call.
 */
#include "unk_objects.h"
#include "unk_player.h"
#include "unk_game.h"

typedef unsigned char u8;
typedef int s32;

extern "C" {

extern Unk089CC438 *D_089CC438;

extern u8 func_08865CB8(UnkObj_A *, s32, s32);
extern void func_09A677F8(Unk088CE05C *, s32, s32, s32);

Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *arg0, s32 arg1);

void func_088DCDEC(Unk09A4F0C4 *arg0) {
    Unk088CE05C *obj;
    s32 i;

    for (i = 0; i < 6; i++) {
        obj = (Unk088CE05C *)func_088DCEBC(arg0, i);
        if (obj != 0) {
            *((u8 *) obj + 0x276) = 0;
        }
    }
    obj = (Unk088CE05C *)func_088DCEBC(arg0, D_089CC438->unk28);
    if ((u8) func_08865CB8(obj, 5, 0) == 1) {
        obj->vfunc_6C(5, 0, 0);
    } else {
        func_09A677F8(obj, 0, 0, 0);
    }
    *(s32 *)((char *) obj + 0x614) &= ~1;
}

Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *arg0, s32 arg1) {
    if (arg1 < 0 || arg1 >= 6) {
        return 0;
    }
    return arg0->unkC[arg1];
}

}
