/* unit_09C98818: 0x09C98818-0x09C988FC, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C98818_game_sub.
 */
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
struct C {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void m();
};
typedef void (C::*PMF)();

extern "C" {

extern s16 D_09CF3348_game_sub[];
extern Unk089CBFFC *D_089CBFFC;
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, char *, s32);

void func_09C98818_game_sub(char *obj) {
    PMF pm = &C::m;
    char *p;
    char *h;
    s32 i;
    s32 n;

    if ((u8)(*(PMF *)(obj + 0x4C) == pm) == 1) {
        p = obj + 0x60;
        n = D_09CF3348_game_sub[*(u8 *)(obj + 0x24)];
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
