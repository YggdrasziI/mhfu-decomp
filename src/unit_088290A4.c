/* unit_088290A4: 0x088290A4-0x088291B4 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 *
 * Position from func_0882900C, scaled by a table, or the
 * centre of a D_09CDEF40_game_sub entry when its third output is zero.
 */
#include "unk_ui.h"
#include "unk_game.h"
#include "unk_types_game_sub.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern Unk089CC438 *D_089CC438;
extern f32 D_0893887C[];
extern f32 D_08938880[];
extern Unk09CDEF40 D_09CDEF40_game_sub[];

extern void func_0882900C(Unk089CBBEC *, f32 *, f32 *, f32 *, u16);

s32 func_088290A4(Unk089CBBEC *arg0, f32 *x, f32 *y, u16 idx) {
    f32 z;
    s32 k;
    Unk09CDEF40 *e;

    func_0882900C(arg0, x, y, &z, idx);
    if (z != 0.0f) {
        k = D_089CC438->unk6AF10;
        k = k + k;
        *x = 0.0065789474f * *x * D_0893887C[k];
        *y = 0.0065789474f * *y * D_08938880[k];
        return 1;
    }
    e = &D_09CDEF40_game_sub[idx];
    *x = e->unk0 + 0.5f * e->unk10;
    *y = e->unk4 + 0.5f * e->unk14;
    return 0;
}
