/* unit_08813B3C: 0x08813B3C-0x08813C8C (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_camera.h"
#include "unk_objects.h"

typedef unsigned char u8;
typedef signed char s8;
typedef int s32;

extern s32 func_08813C8C(Unk089CBBE4 *arg0);
extern void func_08813DAC(Unk089CBBE4 *arg0);
extern void func_08813560(Unk089CBBE4 *arg0, s32 arg1, UnkObj_A *arg2, s8 arg3);

void func_08813B3C(Unk089CBBE4 *arg0, UnkObj_A *arg1) {
    s32 k;

    if ((u8)func_08813C8C(arg0) == 1) {
        func_08813DAC(arg0);
    }
    switch (arg1->unk1E8) {
    case 0x07:
    case 0x32:
        k = 0xB;
        break;
    case 0x02:
    case 0x24:
    case 0x47:
        if (arg1->unk280 != 2) {
            k = 0xC;
        } else {
            k = 0xD;
        }
        break;
    case 0x37:
        k = 0xE;
        break;
    case 0x36:
    case 0x3C:
        k = 0xF;
        break;
    case 0x40:
    case 0x41:
        k = 0x11;
        break;
    case 0x3B:
        k = 0x10;
        break;
    case 0x4C:
    case 0x58:
        k = 0x12;
        break;
    default:
        return;
    }
    func_08813560(arg0, k, arg1, 0);
}
