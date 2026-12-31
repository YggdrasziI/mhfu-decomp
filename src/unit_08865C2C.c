/* unit_08865C2C: 0x08865C2C-0x08865C88 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_objects.h"
#include "unk_types_game_sub.h"

typedef unsigned short u16;
typedef float f32;

extern Unk09CDEF40 D_09CDEF40_game_sub[];

void func_08865C2C(UnkObj_A *arg0, f32 *out, u16 idx, f32 *base) {
    Unk09CDEF40 *e = &D_09CDEF40_game_sub[idx];
    out[0] = base[0] + e->unk0;
    out[1] = base[1] + (e->unk18 + e->unk1C) / 2.0f;
    out[2] = base[2] + e->unk4;
}
