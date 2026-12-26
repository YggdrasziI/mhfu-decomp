/* unit_09D208D8: module em33 (ULES01213)
 * Bounds (hypothesis): one function, func_09D208D8_em33.
 * Owns two pointers to virtual members at 0x09D264E0 ({0, 0x24, 0} = C::v7)
 * and 0x09D264F0 ({0, 0x20, 0} = C::v6), 12 bytes each, 8-aligned.
 * The 8-alignment comes from the link (`section_align` of em33).
 */
#include "unk_nodes.h"

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;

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
extern Unk09D19760_19BC0 *func_09C336F0(Unk09D19760 *p, u8 count, u8 val, u8 mode);
extern void func_09C56DF8(Unk09D19760_19BC0 *p, char *v);

void func_09D208D8_em33(char *o) {
    Unk09D19760_19BC0 *p;

    *(s32 *)(o + 0x80) = *(s32 *)(o + 0x2C);
    *(s32 *)(o + 0x88) = *(s32 *)(o + 0x30);
    *(char **)(o + 0x84) = (char *)&D_09D19760->unk19040[0];
    *(char **)(o + 0x8C) = (char *)&D_09D19760->unk19460[0];
    *(s16 *)(o + 0x38) = 0;
    *(s16 *)(o + 0x60) = 0;
    *(s16 *)(o + 0x3A) = 0;
    p = func_09C336F0(D_09D19760, 1, (*(u32 *)(o + 0x20) & 0xFF000000) >> 24, 0);
    *(Unk09D19760_19BC0 **)(o + 0x44) = p;
    if (p == 0) {
        *(u32 *)(o + 0x48) &= ~0x10;
        {
            PMF pm = &C::v7;
            if (pm) {
                *(PMF *)(o + 0x4C) = pm;
            }
        }
        return;
    } else {
        *(u8 *)(o + 0x41) = 1;
        func_09C56DF8(*(Unk09D19760_19BC0 **)(o + 0x44), o);
        *(u32 *)(o + 0x48) |= 0x10;
        {
            PMF pm = &C::v6;
            if (pm) {
                *(PMF *)(o + 0x4C) = pm;
            }
        }
    }
}

}
