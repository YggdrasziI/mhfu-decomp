/* unit_0884AAD0: 0x0884AAD0-0x0884AB78 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_ui.h"

/* func_0884AAD0: 0x0884AAD0-0x0884AB78 (ULES01213) */

typedef int s32;
typedef unsigned char u8;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

extern s16 D_0893B798;
extern s16 D_0893B79A;

extern void func_0882D220(Unk089CBBEC *, u16, u16, u32, u32, s32, u8, s32);

void func_0884AAD0(Unk089CBBEC *arg0, s32 arg1, s32 arg2, s32 arg3, u8 arg4, f32 scale) {
    func_0882D220(arg0, arg1, arg2, (u32)(D_0893B798 * scale),
                  (u32)(D_0893B79A * scale), arg3, arg4, 0x17A);
}
