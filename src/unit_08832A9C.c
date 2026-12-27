/* unit_08832A9C: 0x08832A9C-0x08832B98 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_draw.h"
#include "unk_ui.h"

typedef unsigned char u8;
typedef int s32;
typedef unsigned int u32;

extern Unk08A62C40 *D_08A62C40;
extern int func_088596C8(Unk08A62C40 *, u32 *, s32, s32);
extern u32 *func_088597FC(Unk08A62C40 *);
extern void func_0885980C(Unk08A62C40 *, u32 *);

void func_08832A9C(Unk089CBBEC *arg0, s32 arg1) {
    u32 *temp_s0;

    temp_s0 = func_088597FC(D_08A62C40);
    if (arg1 != 0) {
        temp_s0[0] = 0x21000001;
        temp_s0[1] = 0xDF0000A2;
        temp_s0[2] = 0xE1FFFFFF;
        temp_s0[3] = 0x10000000;
        temp_s0[4] = 0x08000000;
        func_088596C8(D_08A62C40, temp_s0, 5, arg0->unk534);
        func_0885980C(D_08A62C40, temp_s0 + 5);
        return;
    }
    temp_s0[0] = 0x21000001;
    temp_s0[1] = 0xDF000032;
    temp_s0[2] = 0x10000000;
    temp_s0[3] = 0x08000000;
    func_088596C8(D_08A62C40, temp_s0, 4, arg0->unk534);
    func_0885980C(D_08A62C40, temp_s0 + 4);
}
