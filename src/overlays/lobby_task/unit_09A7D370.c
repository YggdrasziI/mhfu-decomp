/* unit_09A7D370: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A7D370_lobby_task.
 */

#include "unk_shop.h"

#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Req {
    s32 kind;      /* 0x00 */
    char pad4[0x25];
    u8 b29;        /* 0x29 */
    u16 h2A;       /* 0x2A */
    char pad2C[0x58];
} Req;             /* 0x84 */

void func_09A7D370_lobby_task(Unk09B23690 *arg0, u8 arg1, u16 arg2) {
    s32 i;

    for (i = 0; i < 8; i++) {
        if (arg0->unk0[i].unk0 == 0) {
            arg0->unk0[i].unk0 = 5;
            ((Req *)arg0)[i].b29 = arg1;
            ((Req *)arg0)[i].h2A = arg2;
            break;
        }
    }
}
