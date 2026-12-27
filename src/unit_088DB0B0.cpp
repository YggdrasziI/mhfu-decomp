/* unit_088DB0B0: 0x088DB0B0-0x088DB15C (ULES01213)
 *
 * Bounds (hypothesis): 1 function between unit_088DB0A0 and unit_088DB15C.
 *
 * Gives each of the six objects of func_088DCEBC its index (+0x1E6) and the
 * global 16-bit value at +0x6AF0E (+0x29A), then calls its virtual function
 * at 0x40: all objects for mode 0, those with the byte at +0x2A4 set for
 * mode 1.
 *
 * C++: virtual call.
 */
#include "unk_player.h"
#include "unk_objects.h"
#include "unk_game.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
extern "C" {

extern Unk089CC438 *D_089CC438;

extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);

void func_088DB0B0(Unk09A4F0C4 *arg0, s32 arg1) {
    s32 i;
    Unk088CE05C *obj;

    i = 0;
    do {
        obj = func_088DCEBC(arg0, i);
        if (obj != 0) {
            if (arg1 == 0 || (arg1 == 1 && obj->unk2A4 != 0)) {
                obj->unk1E6 = i;
                obj->unk29A = D_089CC438->unk6AF0E;
                obj->vfunc_40();
            }
        }
        i++;
    } while (i < 6);
}

}
