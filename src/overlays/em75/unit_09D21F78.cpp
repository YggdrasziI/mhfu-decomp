/* unit_09D21F78: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D21F78_em75.
 * Owns a pointer to virtual member at 0x09D53958 ({0, 0x20, 0} = C::v6),
 * 12 bytes, 8-aligned (split as D_09D53958_em75 + D_09D53960_em75).
 */
#include "unk_nodes.h"
#include "unk_draw.h"
#include "unk_objects.h"

typedef int s32;
typedef unsigned char u8;

typedef void (Unk09D19760_19030_0::*PMF)();

extern "C" {

extern Unk089CBFFC *D_089CBFFC;
extern u8 func_08865BAC(UnkObj_A *);
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, char *, s32);

void func_09D21F78_em75(Unk09D19760_19030_0 *o) {
    PMF pm = &Unk09D19760_19030_0::vfunc_20;
    bool r = o->unk4C == pm;

    if (r == true) {
        if ((u8)func_08865BAC((UnkObj_A *)((char *)o->unkC)) == 1 && *(u8 *)((char *)o + 0x420) != 0) {
            char *p = ((char *)o->unk44);

            func_0884CBD8(D_089CBFFC, 7, (UnkObj_A *)p, p + 0x10, 1);
        }
    }
}

}
