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

extern Unk09D19760 *D_09D19760;
extern char *func_09C336F0(Unk09D19760 *p, u8 count, u8 val, u8 mode);
extern void func_09C56DF8(char *p, char *v);

void func_09D26298_em58(char *o) {
    char *p;

    *(u8 *)(o + 0x60) = 0;
    *(s16 *)(o + 0x38) = 0;
    *(s16 *)(o + 0x64) = 0;
    *(u16 *)(o + 0x62) = *(u16 *)(*(char **)(o + 0xC) + 0x324);
    p = func_09C336F0(D_09D19760, 1, (*(u32 *)(o + 0x20) & 0xFF000000) >> 24, 0);
    *(char **)(o + 0x44) = p;
    if (p != 0) {
        *(u8 *)(p + 0x20) = 0;
        *(u8 *)(o + 0x41) = 1;
        func_09C56DF8(*(char **)(o + 0x44), o);
    } else {
        PMF pm = &C::v7;
        if (pm) {
            *(PMF *)(o + 0x4C) = pm;
        }
        return;
    }
    *(u32 *)(o + 0x48) |= 0x10;
    {
        PMF pm = &C::v6;
        if (pm) {
            *(PMF *)(o + 0x4C) = pm;
        }
    }
    ((C *)o)->v6();
}

}
