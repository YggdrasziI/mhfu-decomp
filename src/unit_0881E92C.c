/* unit_0881E92C: 0x0881E92C-0x0881EAF8 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_sound.h"
#include "unk_ui.h"

/* func_0881E92C (ULES01213)
 *
 * Callee prototypes: func_0881C2E4 and func_088260D4 take a u16 third/second
 * parameter here (raw register passed, no mask before the call).
 */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

extern Unk08A62D8C *D_08A62D8C;
extern s32 func_0881C2E4(Unk089CBBEC *, u8 *, u16, u8);
extern s32 func_088262B0(Unk089CBBEC *);
extern s32 func_088291B4(Unk089CBBEC *, s32, s32);
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);
extern void func_0882619C(Unk089CBBEC *, u16);
extern void func_088260D4(Unk089CBBEC *, u16);

u16 func_0881E92C(Unk089CBBEC *arg0, u16 arg1) {
    if (arg1 & 8) {
        return 8;
    }
    switch (arg0->unk57E) {
    case 0:
        arg0->unk5E8 |= 4;
        if (arg1 & 0x2000) {
            break;
        }
        if (!(arg1 & 0x4000)) {
            func_0881C2E4(arg0, &arg0->unk57F, arg1, 3);
            arg0->unk5FC = arg0->unk57F;
            break;
        }
        switch (arg0->unk57F) {
        case 0:
            arg0->unk5BC.unk4 = 0;
            arg0->unk5BC.unk6 = 8;
            func_088262B0(arg0);
            break;
        case 1:
            arg0->unk5D9 = func_088291B4(arg0, arg0->unk5D9, 0);
            break;
        }
        arg0->unk1208 = 0;
        (arg0->unk57E)++;
        arg1 = 0;
        func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
    case 1:
        if (arg1 & 0x2000) {
            arg1 = 0;
            arg0->unk5E8 |= 4;
            arg0->unk5FE = 2;
            arg0->unk5FC = arg0->unk57F;
            arg0->unk57E = 0;
            func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
            arg0->unk528 &= ~0x800;
        } else {
            arg0->unk5E8 &= ~4;
            switch (arg0->unk57F) {
            case 0:
                func_0882619C(arg0, arg1);
                break;
            case 1:
                func_088260D4(arg0, arg1);
                break;
            }
        }
        break;
    }
    return arg1;
}
