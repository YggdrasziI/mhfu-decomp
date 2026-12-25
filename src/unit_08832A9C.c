/* unit_08832A9C: 0x08832A9C-0x08832B98 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_draw.h"
#include "unk_ui.h"

typedef unsigned char u8;
typedef int s32;

extern Unk08A62C40 *D_08A62C40;
extern int func_088596C8(Unk08A62C40 *, char *, s32, s32);
extern char *func_088597FC(Unk08A62C40 *);
extern void func_0885980C(Unk08A62C40 *, char *);

void func_08832A9C(Unk089CBBEC *arg0, s32 arg1) {
    char *temp_s0;

    temp_s0 = func_088597FC(D_08A62C40);
    if (arg1 != 0) {
        *(s32 *)temp_s0 = 0x21000001;
        *(s32 *)(temp_s0 + 4) = 0xDF0000A2;
        *(s32 *)(temp_s0 + 8) = 0xE1FFFFFF;
        *(s32 *)(temp_s0 + 0xC) = 0x10000000;
        *(s32 *)(temp_s0 + 0x10) = 0x08000000;
        func_088596C8(D_08A62C40, temp_s0, 5, arg0->unk534);
        func_0885980C(D_08A62C40, temp_s0 + 0x14);
        return;
    }
    *(s32 *)temp_s0 = 0x21000001;
    *(s32 *)(temp_s0 + 4) = 0xDF000032;
    *(s32 *)(temp_s0 + 8) = 0x10000000;
    *(s32 *)(temp_s0 + 0xC) = 0x08000000;
    func_088596C8(D_08A62C40, temp_s0, 4, arg0->unk534);
    func_0885980C(D_08A62C40, temp_s0 + 0x10);
}
