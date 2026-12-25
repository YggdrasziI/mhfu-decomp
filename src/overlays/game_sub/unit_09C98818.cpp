/* unit_09C98818: 0x09C98818-0x09C988FC, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C98818_game_sub.
 */
#include "unk_nodes.h"
#include "unk_objects.h"
#include "unk_draw.h"

/* func_09C98818_game_sub: when the member pointer at obj + 0x4C equals a
 * virtual member constant (vtable offset 0x20, the unit's .data
 * {0, 0x20, 0} at 0x09CF33E8), calls func_0884CBD8(D_089CBFFC, 7, h,
 * h + 0x10, 0) for each non-null handle h of the D_09CF3348_game_sub[kind]
 * slots (0x50 bytes apart from obj + 0x60) whose word at h + 4 has bit 2
 * clear. Class and method names are placeholders. */

#pragma optimize_for_size off

typedef int s32;
typedef unsigned char u8;
typedef short s16;

/* Seventh virtual slot (vtable offset 0x20): the constant's only content. */
typedef void (Unk09D19760_19030_0::*PMF)();

extern "C" {

extern s16 D_09CF3348_game_sub[];
extern Unk089CBFFC *D_089CBFFC;
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, char *, s32);

void func_09C98818_game_sub(Unk09D19760_19030_0 *obj) {
    PMF pm = &Unk09D19760_19030_0::vfunc_20;
    char *p;
    char *h;
    s32 i;
    s32 n;

    if ((u8)(obj->unk4C == pm) == 1) {
        p = (char *)obj + 0x60;
        n = D_09CF3348_game_sub[obj->unk24];
        for (i = 0; i < n; i++, p += 0x50) {
            h = *(char **)p;
            if (h != 0) {
                if ((s32)((*(s32 *)(h + 4) & 4) != 0) == 0) {
                    func_0884CBD8(D_089CBFFC, 7, (UnkObj_A *)h, h + 0x10, 0);
                }
            }
        }
    }
}

}
