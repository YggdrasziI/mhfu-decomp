/* unit_09A8DB58: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A8DB58_lobby_task.
 */
#include "unk_shop.h"
#include "unk_ui.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

typedef struct Pos {
    s16 x;
    s16 y;
    s16 w;
    s16 h;
    s32 step;
} Pos;

extern Unk089CBBEC *D_089CBBEC;
extern Pos D_09B047D0_lobby_task;
extern u16 D_09B04980_lobby_task[];

extern void func_0882C11C(Unk089CBBEC *, s32, s32, s16, s16, s32, s32, u8, u8, s32);

void func_09A8DB58_lobby_task(Unk09B23820 *self, s8 kind) {
    Pos *p = (Pos *)(s32)&D_09B047D0_lobby_task;

    func_0882C11C(D_089CBBEC, (u16)p->x, (u16)p->y, p->w, p->h, 0xFF, 0xFF, 0xFF, 0x80, D_09B04980_lobby_task[kind]);
}
