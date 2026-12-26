/* unit_09AE7A40: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AE7A40_lobby_task.
 */
#include "unk_box.h"
#include "unk_ui.h"

#pragma exceptions off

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

extern "C" {

extern Unk089CBBEC *D_089CBBEC;
extern const volatile Pos D_09B0B0C0_lobby_task[];
extern const volatile Pos D_09B0B0C2_lobby_task[];

extern void func_08832CE4(Unk089CBBEC *, s16, s16, s32, s32, s32);

/* Draws the selected count, 9999 hides it. */
void Unk09B22D70_A888::func_09AE7A40_lobby_task(u8 sel) {
    s16 n = this->unk58;

    if (n != 9999) {
        s16 x = D_09B0B0C0_lobby_task[sel].v;
        s32 m = n + 1;
        s16 y = D_09B0B0C2_lobby_task[sel].v;

        m -= this->unk57;
        func_08832CE4(D_089CBBEC, x, y, n, m, 0);
    }
}

}
