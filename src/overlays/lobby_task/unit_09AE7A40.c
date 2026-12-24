/* unit_09AE7A40: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AE7A40_lobby_task.
 */
#include "unk_ui.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct {
    s16 v;
    s16 pad;
} Pos;

extern Unk089CBBEC *D_089CBBEC;
extern const volatile Pos D_09B0B0C0_lobby_task[];
extern const volatile Pos D_09B0B0C2_lobby_task[];

extern void func_08832CE4(Unk089CBBEC *, s16, s16, s32, s32, s32);

/* Draws the selected count, 9999 hides it. */
void func_09AE7A40_lobby_task(char *self, u8 sel) {
    s16 n = *(s16 *)(self + 0x58);

    if (n != 9999) {
        s16 x = D_09B0B0C0_lobby_task[sel].v;
        s32 m = n + 1;
        s16 y = D_09B0B0C2_lobby_task[sel].v;

        m -= *(u8 *)(self + 0x57);
        func_08832CE4(D_089CBBEC, x, y, n, m, 0);
    }
}
