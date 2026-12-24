/* unit_09D2C610: module em83 (ULES01213)
 * Bounds (hypothesis): one function, func_09D2C610_em83.
 * Owns a pointer to a virtual member at 0x09D30BE8 ({0, 0x20, 0} = C::v6),
 * 12 bytes, 8-aligned.
 */
#include "unk_nodes.h"

typedef int s32;
typedef short s16;

struct C {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
};
typedef void (C::*PMF)();

extern "C" {

extern Unk09D19760 *D_09D19760;

void func_09D2C610_em83(char *o) {
    *(s16 *)(o + 0x38) = 0;
    *(s16 *)(o + 0x3A) = 0;
    *(s32 *)(o + 0x60) = *(s32 *)(o + 0x2C);
    *(s32 *)(o + 0x68) = *(s32 *)(o + 0x30);
    *(char **)(o + 0x64) = D_09D19760->unk19040[0];
    *(char **)(o + 0x6C) = D_09D19760->unk19460[0];
    {
        PMF pm = &C::v6;
        if (pm) {
            *(PMF *)(o + 0x4C) = pm;
        }
    }
    ((C *)o)->v6();
}

}
