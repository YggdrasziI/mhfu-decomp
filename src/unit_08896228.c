/* unit_08896228: 0x08896228-0x0889645C (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_sound.h"
#include "unk_ui.h"
#include "unk_game.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern Unk089CC438 *D_089CC438;
extern Unk08A62D8C *D_08A62D8C;

extern void func_0885683C(Unk089CC438 *);
extern void func_0881C68C(Unk089CBBEC *, Unk0881C68C_1 *, s32, u8);
extern s32 func_08896C2C(Unk089CBBEC *, u8, u8);
extern u8 func_08896CF8(Unk089CBBEC *, u8, u8);
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);

s32 func_08896228(Unk089CBBEC *arg0, s32 arg1) {
    u16 btn;

    switch (arg0->unk10FC) {
    case 0:
        btn = arg1;
        if (btn & 0x2008) {
            func_0885683C(D_089CC438);
            return arg1;
        }
        if (arg0->unk1100.unk9 != 0) {
            func_0881C68C(arg0, &arg0->unk1100, arg1, 0);
            if (btn & 0x4000) {
                if ((u8) func_08896C2C(arg0, arg0->unk1111, *(u8 *)&arg0->unk1100.unk4) == 1) {
                    arg0->unk110E = 0;
                    arg0->unk1112 = arg0->unk1100.unk4;
                    arg0->unk1110 = func_08896CF8(arg0, arg0->unk1111, arg0->unk1112);
                    arg0->unk10FC += 1;
                    func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
                } else {
                    func_08883988(D_08A62D8C, 0, 0x15, 0, 0, 0, 0, 0, 0);
                }
            }
        }
        break;
    case 1:
        btn = arg1;
        if (btn & 0x2000) {
            arg0->unk10FC = 0;
            func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
        } else if (btn & 0x80) {
            if (arg0->unk110E != 0) {
                arg0->unk110E -= 1;
                func_08883988(D_08A62D8C, 0, 0x17, 0, 0, 0, 0, 0, 0);
            }
        } else if (btn & 0x20) {
            if (arg0->unk110E < arg0->unk1110 - 1) {
                arg0->unk110E += 1;
                func_08883988(D_08A62D8C, 0, 0x17, 0, 0, 0, 0, 0, 0);
            }
        }
        break;
    }
    return 0;
}
