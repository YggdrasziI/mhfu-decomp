/* unit_08834B0C: 0x08834B0C-0x08834D04 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between unit_0883488C and unit_08834D04.
 */
#include "unk_sound.h"
#include "unk_ui.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern Unk08A62D8C *D_08A62D8C;
extern void func_0881BF80(Unk089CBBEC *, u8 *, s32, u8);
extern s32 func_08834D3C(Unk089CBBEC *, u8);
extern u16 func_08835098(Unk089CBBEC *arg0, u8 arg1, s32 arg2);
extern void func_0883448C(Unk089CBBEC *arg0);
extern int func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);

s32 func_08834B0C(Unk089CBBEC *arg0, s32 arg1) {
    Unk089CBBEC_1118 *p = (Unk089CBBEC_1118 *)&arg0->unk1118;
    u16 keys;
    u16 res;

    if (p->unk5 == 0) {
        return 1;
    }
    p->unk6 = 0;
    switch (p->unk0) {
    case 0:
        func_0881BF80(arg0, &p->unk4, arg1, 0xE);
        arg0->unk5FC = p->unk4;
        keys = arg1;
        if (keys & 0x4000) {
            if (func_08834D3C(arg0, p->unk4) == 0) {
                p->unk0++;
                arg0->unk121C = 0;
                func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
            } else {
                func_08883988(D_08A62D8C, 0, 0x15, 0, 0, 0, 0, 0, 0);
            }
        } else if (keys & 0x2008) {
            p->unk5 = 0;
            func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
            return 1;
        }
        break;
    case 1:
        res = func_08835098(arg0, p->unk4, arg1);
        if (arg0->unk121C != 0) {
            break;
        }
        if (res & 8) {
            p->unk5 = 0;
            func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
            return 1;
        }
        if (res & 0x2000) {
            func_0883448C(arg0);
            func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
        }
        break;
    }
    return 0;
}
