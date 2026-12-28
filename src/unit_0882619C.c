/* unit_0882619C: 0x0882619C-0x088262B0 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 *
 * Copy propagation is off: the sub-record address (+0x5BC) is kept in a
 * saved register across the call instead of being folded into the load.
 */
#include "unk_empty.h"
#include "unk_ui.h"
#include "unk_types_boot.h"
#pragma opt_propagation off

typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;

typedef struct {
    u8 pad[8];
    u8 b8;
} Sub5BC;

extern Unk08A62C50 *D_08A62C50;
extern s32 D_08A62C68;
extern void func_088264F4(Unk089CBBEC *, u16);
extern u8 func_0885B718(Unk08A62C50 *, Unk089A47D0 *, s32, s32);

void func_0882619C(Unk089CBBEC *arg0, u16 arg1) {
    if (((char *)arg0->unk5A8) != 0) {
        Sub5BC *sub;
        u8 old;

        sub = (Sub5BC *)((char *)arg0 + 0x5BC);
        old = arg0->unk5C4;

        func_088264F4(arg0, arg1);
        if (old != sub->b8) {
            arg0->unk1208 = arg1 & 0xA0;
        }
        arg0->unk5E8 |= 4;
        arg0->unk528 |= 0x800;
        arg0->unk5FE = 1;
        if (arg0->unk1208 != 0) {
            if ((D_08A62C68 & arg0->unk1208) != 0) {
                arg0->unk5FC = 0x18;
            } else {
                arg0->unk1208 = 0;
            }
        }
        if (arg0->unk1208 == 0) {
            if (func_0885B718(D_08A62C50, (Unk089A47D0 *)((char *)arg0->unk5A8), 1, 0) == 1) {
                arg0->unk5FC = *(s16 *)(((char *)arg0->unk5A8) + 2) + 0x18;
            } else {
                arg0->unk5FC = 9;
            }
        }
    } else {
        arg0->unk5E8 &= ~4;
    }
}
