#include "unk_shop.h"
#include "unk_text.h"
#pragma optimize_for_size off

/* unit_09A89388: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A89388_lobby_task.
 */

typedef unsigned char u8;
typedef signed char s8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;

extern Unk08A631A8 *D_08A631A8;

extern void func_08890DE8(Unk08A631A8 *, u8, u8);
extern void func_088912F8(Unk08A631A8 *, s16, s16, s8, u16 *);

/* Draws a text on two lines of 15 characters, each with its shadow. */
void func_09A89388_lobby_task(Unk09B23820 *self, u16 x, u16 y, u16 *str) {
    u16 line[128];
    s32 row;
    s32 end = 0;
    s32 i;
    s32 yy;

    func_08890DE8(D_08A631A8, 0x10, 0x10);
    yy = (u16)y;
    for (row = 0; row < 2; row++) {
        for (i = 0; i < 15; i++) {
            if (*str == 0) {
                end = 1;
                break;
            }
            line[i] = *str++;
        }
        line[i] = 0;
        func_088912F8(D_08A631A8, (u16)x + 2, yy + 2, 1, line);
        func_088912F8(D_08A631A8, (s16)x, yy, 0, line);
        if (end != 0) {
            break;
        }
        yy += 0x14;
    }
}
