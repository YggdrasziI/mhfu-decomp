/* unit_09AD4F28: 0x09AD4F28-0x09AD4FC0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD4F28_game_task.
 */

/* func_09AD4F28_game_task (game_task.ovl, ULES01213)
 *
 * Stores the s16 head of the table entry selected by the u8 at 0x1E8 (or -1
 * when the entry is empty) at 0x570, clears 0x56C and 0x56E and bit 0x20 of
 * the flags at 0x638, calls the virtual function at vtable offset 0x8C, then
 * clears bit 0x400. C++ for the virtual call. Obj is a placeholder
 * type; field names are their offsets.
 */

typedef unsigned char u8;
typedef short s16;
typedef int s32;
typedef unsigned int u32;

#include "unk_objects.h"
#include "unk_records.h"

extern "C" {
extern UnkRec1D0_A D_09BB89B0_game_task[];

void func_09AD4F28_game_task(Unk09AC46B0 *o);
}

void func_09AD4F28_game_task(Unk09AC46B0 *o) {
    s16 *e = (s16 *)D_09BB89B0_game_task[o->unk1E8].unk1A8[1];

    if (e != 0) {
        o->unk570 = *e;
    } else {
        o->unk570 = -1;
    }
    o->unk56E = 0;
    o->unk56C = 0;
    o->unk638 &= ~0x20;
    o->vfunc_8C();
    o->unk638 &= ~0x400;
}
