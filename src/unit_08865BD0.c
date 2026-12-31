/* unit_08865BD0: 0x08865BD0-0x08865C2C (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_objects.h"

/* func_08865BD0: offset a position by an entry of the D_09CDEF40_game_sub table. */

typedef unsigned short u16;

typedef struct {
    float x;
    float y;
    char pad08[0x18 - 0x08];
    float h0;
    float h1;
} Unk09CDEF40;

extern Unk09CDEF40 D_09CDEF40_game_sub[];

void func_08865BD0(UnkObj_A *arg0) {
    Unk09CDEF40 *e = &D_09CDEF40_game_sub[arg0->unk29A];

    arg0->unk260.x = arg0->unk200.x + e->x;
    arg0->unk260.y = arg0->unk200.y + (e->h0 + e->h1) / 2.0f;
    arg0->unk260.z = arg0->unk200.z + e->y;
}
