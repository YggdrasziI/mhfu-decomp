/* unit_09D2C610: module em83 (ULES01213)
 * Bounds (hypothesis): one function, func_09D2C610_em83.
 * Owns a pointer to a virtual member at 0x09D30BE8 ({0, 0x20, 0} = C::v6),
 * 12 bytes, 8-aligned.
 */
#include "unk_nodes.h"

typedef int s32;
typedef short s16;

typedef void (Unk09D19760_19030_0::*PMF)();

extern "C" {

extern Unk09D19760 *D_09D19760;

void func_09D2C610_em83(Unk09D19760_19030_0 *o) {
    o->unk38 = 0;
    o->unk3A = 0;
    *(s32 *)((char *)o + 0x60) = (s32)o->unk2C;
    *(s32 *)((char *)o + 0x68) = (s32)o->unk30;
    *(char **)((char *)o + 0x64) = (char *)&D_09D19760->unk19040[0];
    *(char **)((char *)o + 0x6C) = (char *)&D_09D19760->unk19460[0];
    {
        PMF pm = &Unk09D19760_19030_0::vfunc_20;
        if (pm) {
            o->unk4C = pm;
        }
    }
    ((Unk09D19760_19030_0 *)(char *)o)->vfunc_20();
}

}
