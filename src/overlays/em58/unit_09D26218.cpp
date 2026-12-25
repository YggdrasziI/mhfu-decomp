/* unit_09D26218: module em58 (ULES01213)
 * Bounds (hypothesis): one function, func_09D26218_em58.
 * Owns a pointer to virtual member at 0x09D2A928 ({0, 0x20, 0} = C::v6),
 * 12 bytes, 8-aligned (split as D_09D2A928_em58 + D_09D2A930_em58).
 */
#include "unk_objects.h"
#include "unk_draw.h"

typedef int s32;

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
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, char *, s32);

void func_09D26218_em58(char *o) {
    PMF pm = &C::v6;
    bool r = *(PMF *)(o + 0x4C) == pm;

    if (r == true) {
        char *p = *(char **)(o + 0x44);

        func_0884CBD8(D_089CBFFC, 7, (UnkObj_A *)p, p + 0x10, 1);
    }
}

}
