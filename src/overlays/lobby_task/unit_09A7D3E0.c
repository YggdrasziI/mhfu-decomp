/* unit_09A7D3E0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A7D3E0_lobby_task.
 */
#include "unk_shop.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern u8 D_09B04118_lobby_task[];

s32 func_09A7D3E0_lobby_task(Unk09B23690 *arg0) {
    if (arg0->unk0[0].unk0 == 3 && D_09B04118_lobby_task[arg0->unk420] == 0) {
        return 1;
    }
    return 0;
}
