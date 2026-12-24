/* unit_09AE7020: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AE7020_lobby_task.
 */
#include "unk_sound.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk08A62D8C *D_08A62D8C;
extern u8 D_09B0ADD0_lobby_task[][6];

extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);
extern u8 func_09AEE2D0_lobby_task(char *);
extern void func_09AE9318_lobby_task(char *, char *, s32, u8, u8);

s32 func_09AE7020_lobby_task(char *self, s32 pad) {
    if ((u16)pad & 0x2000) {
        pad = 0x2000;
        if (*(u8 *)(self + 0x54) != 0) {
            if (D_09B0ADD0_lobby_task[func_09AEE2D0_lobby_task(self)][*(u8 *)(self + 0x37)] != 2 || *(u8 *)(self + 0x3A) == 0) {
                *(u8 *)(self + 0x54) -= 2;
            } else {
                *(u8 *)(self + 0x54) -= 1;
            }
            pad = 0;
        }
        func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
        return pad;
    } else {
        if ((u16)pad & 0x8000) {
            if (D_09B0ADD0_lobby_task[func_09AEE2D0_lobby_task(self)][*(u8 *)(self + 0x37)] != 2 || *(u8 *)(self + 0x3A) == 0) {
                *(u8 *)(self + 0x54) += 2;
            } else {
                *(u8 *)(self + 0x54) += 1;
            }
            if (*(u8 *)(self + 0x54) > 2) {
                *(u8 *)(self + 0x54) = 0;
            }
            pad = 0;
            func_08883988(D_08A62D8C, 0, 9, 0, 0, 0, 0, 0, 0);
        }
        if (*(u8 *)(self + 0x54) == 2) {
            func_09AE9318_lobby_task(self, self + 0x63, pad, *(u8 *)(self + 0x64), 0);
        }
    }
    return pad;
}
