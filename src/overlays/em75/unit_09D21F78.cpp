/* unit_09D21F78: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D21F78_em75.
 * Owns a pointer to virtual member at 0x09D53958 ({0, 0x20, 0} = C::v6),
 * 12 bytes, 8-aligned (split as D_09D53958_em75 + D_09D53960_em75).
 */
#include "unk_draw.h"
#include "unk_objects.h"

typedef int s32;
typedef unsigned char u8;

struct C {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
};
typedef void (C::*PMF)();

extern "C" {

extern Unk089CBFFC *D_089CBFFC;
extern u8 func_08865BAC(UnkObj_A *);
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, char *, s32);

void func_09D21F78_em75(char *o) {
    PMF pm = &C::v6;
    bool r = *(PMF *)(o + 0x4C) == pm;

    if (r == true) {
        if ((u8)func_08865BAC((UnkObj_A *)*(char **)(o + 0xC)) == 1 && *(u8 *)(o + 0x420) != 0) {
            char *p = *(char **)(o + 0x44);

            func_0884CBD8(D_089CBFFC, 7, (UnkObj_A *)p, p + 0x10, 1);
        }
    }
}

}
