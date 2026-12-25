/* unit_09ACD5B0: 0x09ACD5B0-0x09ACD758, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ACD5B0_game_task.
 */

/* func_09ACD5B0_game_task (game_task.ovl, ULES01213)
 *
 * Applies the bits of the mask `m` to the object `o`. C++ for the virtual
 * calls at vtable offsets 0x48 and 0xE4. Obj is a placeholder type; field
 * names are their offsets.
 */

#include "unk_objects.h"

typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef int s32;
typedef unsigned int u32;

extern "C" {
extern void func_09ACC180_game_task(Unk09AC46B0 *o, s32 v);
extern void func_09AD37F8_game_task(Unk09AC46B0 *o, s16 n);
extern void func_09AD23D0_game_task(Unk09AC46B0 *);
extern void func_09ABAEF0_game_task(Unk09AC46B0 *);

void func_09ACD5B0_game_task(Unk09AC46B0 *o, u8 m) {
    if ((m & 1) && !(o->unk522 & 4)) {
        func_09ACC180_game_task(o, o->unk450);
    }
    if ((m & 2) && o->unk4C4 == 0) {
        o->vfunc_E4();
    } else if (!(m & 2) && o->unk4C4 != 0) {
        o->unk4C4 = 1;
    }
    if (m & 4) {
        if (o->unk57A == 0) {
            o->unk57A = 2;
        }
    }
    if (m & 8) {
        if (o->unk512 == 0) {
            o->unk512 = 2;
        }
    }
    if (m & 0x10) {
        if (o->unk3D0 == 0) {
            o->unk3D0 = 1;
            o->unk3D2 = 0x4650;
        }
    }
    if (!(m & 0x10)) {
        if (o->unk3D0 != 0) {
            o->unk3D0 = 0;
            o->unk3D2 = 0;
        }
    }
    if (m & 0x20) {
        if ((s32)((o->unk638 & 0x20) != 0) == 0) {
            func_09AD37F8_game_task(o, o->unk570);
            func_09AD23D0_game_task(o);
        }
    } else {
        o->unk638 &= ~0x20;
    }
    if (m & 0x40) {
        o->vfunc_48();
        func_09ABAEF0_game_task(o);
        o->unk6DE = 0;
    }
    if (m & 0x80) {
        func_09ABAEF0_game_task(o);
        o->unk6DE = 0;
    }
}
}
