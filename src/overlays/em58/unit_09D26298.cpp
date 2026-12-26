/* unit_09D26298: module em58 (ULES01213)
 * Bounds (hypothesis): one function, func_09D26298_em58.
 * Owns two pointers to virtual members at 0x09D2A938 ({0, 0x24, 0} = C::v7)
 * and 0x09D2A948 ({0, 0x20, 0} = C::v6), 12 bytes each, 8-aligned.
 */
#include "unk_nodes.h"

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef unsigned int u32;

typedef void (Unk09D19760_19030_0::*PMF)();

extern "C" {

extern Unk09D19760 *D_09D19760;
extern Unk09D19760_19BC0 *func_09C336F0(Unk09D19760 *p, u8 count, u8 val, u8 mode);
extern void func_09C56DF8(Unk09D19760_19BC0 *p, char *v);

void func_09D26298_em58(Unk09D19760_19030_0 *o) {
    Unk09D19760_19BC0 *p;

    *(u8 *)((char *)o + 0x60) = 0;
    o->unk38 = 0;
    *(s16 *)((char *)o + 0x64) = 0;
    *(u16 *)((char *)o + 0x62) = *(u16 *)(((char *)o->unkC) + 0x324);
    p = func_09C336F0(D_09D19760, 1, (o->unk20 & 0xFF000000) >> 24, 0);
    *(Unk09D19760_19BC0 **)&o->unk44 = p;
    if (p != 0) {
        *(u8 *)((char *)p + 0x20) = 0;
        o->unk41 = 1;
        func_09C56DF8(o->unk44, (char *)o);
    } else {
        PMF pm = &Unk09D19760_19030_0::vfunc_24;
        if (pm) {
            o->unk4C = pm;
        }
        return;
    }
    o->unk48 |= 0x10;
    {
        PMF pm = &Unk09D19760_19030_0::vfunc_20;
        if (pm) {
            o->unk4C = pm;
        }
    }
    ((Unk09D19760_19030_0 *)(char *)o)->vfunc_20();
}

}
