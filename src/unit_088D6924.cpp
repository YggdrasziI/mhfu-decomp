/* unit_088D6924: 0x088D6924-0x088D69F0 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between func_088D66F4 (still in assembly)
 * and unit_088D69F0.
 *
 * Copies the 24 pairs at +0x43C8 of the global object to the pairs returned
 * by func_08856884 and, for the object whose id is the global one, to its
 * own pairs at +0x568.
 *
 * C++: bool conversion, an inline test of the object id against the global
 * one.
 */
#include "unk_equip.h"
#include "unk_objects.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern "C" {

extern Unk089CC438 *D_089CC438;

extern Unk089CC438_390 *func_08856884(Unk089CC438 *, s32);

static inline bool is_own(UnkObj_A *obj) {
    return obj->unk1E6 == D_089CC438->unk28;
}

void func_088D6924(UnkObj_A *arg0) {
    s32 i;
    Unk089CC438_4A0 *rec;

    i = 0;
    rec = &D_089CC438->unk4A0;
    for (; i < 0x18; i++) {
        func_08856884(D_089CC438, i)->unk0 = rec->unk3F28[i].unk0;
        func_08856884(D_089CC438, i)->unk2 = rec->unk3F28[i].unk2;
        if (is_own(arg0) == 1) {
            ((Unk088CE05C *)arg0)->unk568[i].unk0 = rec->unk3F28[i].unk0;
            ((Unk088CE05C *)arg0)->unk568[i].unk2 = rec->unk3F28[i].unk2;
        }
    }
}

}
