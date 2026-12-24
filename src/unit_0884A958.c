/* unit_0884A958: 0x0884A958-0x0884AAD0 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_ui.h"
#pragma optimize_for_size off
/* func_0884A958: 0x0884A958-0x0884AAD0 (ULES01213) */

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern f32 D_0893B1D8[];
extern u8 D_0893B1EC[];

extern void func_0884AE14(Unk089CBBEC *, s16);
extern void func_08832B98(Unk089CBBEC *, s32);
extern void func_0884AAD0(Unk089CBBEC *, s32, s32, s32, f32, u8);
extern void func_0884AB78(Unk089CBBEC *, s32, s32, s32, f32, u8);
extern void func_0884AC20(Unk089CBBEC *, u16, u16, s16, f32, u8);

void func_0884A958(Unk089CBBEC *arg0) {
    f32 scale;
    u8 idx;
    u8 k;

    if (arg0->unk11AE == 0) {
        return;
    }
    func_0884AE14(arg0, arg0->unk11BC);
    idx = arg0->unk11B1;
    switch (idx) {
    case 0:
        break;
    case 1:
        break;
    case 2:
    case 3:
    case 4:
        scale = 0.607f * D_0893B1D8[idx];
        k = D_0893B1EC[idx];
        func_08832B98(arg0, 1);
        switch (arg0->unk11AD) {
        case 0:
            func_0884AAD0(arg0, 0xF0, 0x88, arg0->unk11B8, 2.0f * scale, k);
            break;
        case 1:
            func_0884AB78(arg0, 0xF0, 0x86, arg0->unk11B8, 2.2f * scale, k);
            break;
        case 2:
            func_0884AC20(arg0, 0xF0, 0x88, arg0->unk11B8, 2.2f * scale, k);
            break;
        }
        func_08832B98(arg0, 0);
        break;
    }
}
