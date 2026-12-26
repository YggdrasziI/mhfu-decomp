/* unit_09C58588: 0x09C58588-0x09C58800, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C58588_game_sub.
 * Owns its pointer-to-member constants (12 bytes each, its .data) at 0x09CE5508, 0x09CE5518, 0x09CE5528 and 0x09CE5538.
 */
#include "unk_nodes.h"

typedef int s32;
typedef unsigned int u32;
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
extern Unk09D19760 *D_09D19760_game_sub;
Unk09D19760_19BC0 *func_09C336F0_game_sub(Unk09D19760 *p, u8 count, u8 val, u8 mode);
void func_09C56DF8_game_sub(Unk09D19760_19BC0 *p, char *v);

void func_09C58588_game_sub(char *arg0) {
    s32 i;
    s32 off;
    Unk09D19760_19BC0 *r;

    if ((u8)!((*(u32 *)(arg0 + 0x48) & 2) != 0) == 0) {
        PMF pm = &C::v7;
        if (pm) {
            *(PMF *)(arg0 + 0x4C) = pm;
        }
        return;
    }
    switch (*(u8 *)(arg0 + 0x24)) {
    case 2:
        r = *(Unk09D19760_19BC0 **)(arg0 + 0x44) = func_09C336F0_game_sub(D_09D19760_game_sub, 5, 1, 0);
        if (r == 0) {
            *(u32 *)(arg0 + 0x48) &= ~0x10;
            PMF pm = &C::v7;
            if (pm) {
                *(PMF *)(arg0 + 0x4C) = pm;
            }
            return;
        }
        *(u8 *)(arg0 + 0x41) = 5;
        for (i = 0, off = 0; i < 5; i++, off += 0x30) {
            func_09C56DF8_game_sub((Unk09D19760_19BC0 *)((char *)*(Unk09D19760_19BC0 **)(arg0 + 0x44) + off), arg0);
            ((Unk09D19760_19BC0 *)((char *)*(Unk09D19760_19BC0 **)(arg0 + 0x44) + off))->unk20 = i;
        }
        break;
    default:
        r = *(Unk09D19760_19BC0 **)(arg0 + 0x44) = func_09C336F0_game_sub(D_09D19760_game_sub, 1, 1, (*(u32 *)(arg0 + 0x48) & 4) != 0);
        if (r == 0) {
            *(u32 *)(arg0 + 0x48) &= ~0x10;
            PMF pm = &C::v7;
            if (pm) {
                *(PMF *)(arg0 + 0x4C) = pm;
            }
            return;
        }
        *(u8 *)(arg0 + 0x41) = 1;
        func_09C56DF8_game_sub(*(Unk09D19760_19BC0 **)(arg0 + 0x44), arg0);
        break;
    }
    ((C *)arg0)->v6();
    {
        PMF pm = &C::v6;
        if (pm) {
            *(PMF *)(arg0 + 0x4C) = pm;
        }
    }
}
}
