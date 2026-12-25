/* unit_08835098: 0x08835098-0x088351F0 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between two functions still in assembly.
 * Its jump table (0x08930FA8-0x08930FDC) is linked from this unit.
 */
#include "unk_player.h"
#include "unk_ui.h"
#include "unk_objects.h"
#include "unk_game.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern Unk089CC438 *D_089CC438;
extern Unk09A4F0C4 *D_09A4F0C4;
extern u16 func_0881CB2C(Unk089CBBEC *arg0, s32 arg1);
extern u16 func_0881DB5C(Unk089CBBEC *arg0, s32 arg1);
extern u16 func_0881E92C(Unk089CBBEC *arg0, s32 arg1);
extern s32 func_0881EAF8(Unk089CBBEC *arg0, s32 arg1);
extern u16 func_0881EB60(Unk089CBBEC *arg0, s32 arg1);
extern s32 func_0881EC2C(Unk089CBBEC *arg0, s32 arg1);
extern s32 func_08839688(Unk089CBBEC *arg0, s32 arg1);
extern s32 func_08839B30(Unk089CBBEC *arg0, s32 arg1);
extern s32 func_0883A8A4(Unk089CBBEC *arg0, s32 arg1);
extern u16 func_0883B190(Unk089CBBEC *arg0, s32 arg1);
extern s32 func_0883BB10(Unk089CBBEC *arg0, s32 arg1);
extern s32 func_0883BA38(Unk089CBBEC *, s32);
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern void func_088D8900(UnkObj_A *);

u16 func_08835098(Unk089CBBEC *arg0, u8 arg1, s32 arg2) {
    u16 ret = arg2;

    switch (arg1) {
    case 0:
        ret = func_0881CB2C(arg0, arg2);
        func_088D8900((UnkObj_A *)(s32)func_088DCEBC(D_09A4F0C4, D_089CC438->unk28));
        break;
    case 1:
        ret = func_0881DB5C(arg0, arg2);
        func_088D8900((UnkObj_A *)(s32)func_088DCEBC(D_09A4F0C4, D_089CC438->unk28));
        break;
    case 9:
        ret = func_0881E92C(arg0, arg2);
        break;
    case 2:
        ret = func_0881EAF8(arg0, arg2);
        break;
    case 7:
        ret = func_0881EB60(arg0, arg2);
        break;
    case 8:
        ret = func_0881EC2C(arg0, arg2);
        break;
    case 5:
        ret = func_08839688(arg0, arg2);
        break;
    case 10:
        ret = func_08839B30(arg0, arg2);
        break;
    case 12:
        ret = func_0883B190(arg0, arg2);
        break;
    case 4:
        ret = func_0883A8A4(arg0, arg2);
        break;
    case 3:
        ret = func_0883BA38(arg0, arg2);
        break;
    case 11:
        ret = arg2;
        break;
    case 6:
        ret = func_0883BB10(arg0, arg2);
        break;
    }
    return ret;
}
