/* unit_09A8DA10: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A8DA10_lobby_task.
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
extern Pos D_09B047DC_lobby_task;
extern Pos D_09B047E8_lobby_task;
extern u16 D_09B049C0_lobby_task[];

extern void func_0882C11C(Unk089CBBEC *, s32, s32, s16, s16, s32, s32, u8, u8, s32);

static inline u16 add(s16 a, s32 b) {
    return a + b;
}

void func_09A8DA10_lobby_task(Unk09B23820 *self, s8 kind) {
    Pos *p;
    Pos *q;
    s32 i;
    u16 id;

    if (kind == 5) {
        kind = 2;
    }
    p = (Pos *)(s32)&D_09B047DC_lobby_task;
    q = (Pos *)(s32)&D_09B047E8_lobby_task;
    for (i = 0; i < 8; i++) {
        if (kind == 2) {
            if ((i & 1) != 0) {
                id = (u16)(D_09B049C0_lobby_task[kind] + 1);
            } else {
                id = D_09B049C0_lobby_task[kind];
            }
        } else {
            id = D_09B049C0_lobby_task[kind];
        }
        func_0882C11C(D_089CBBEC, add((s32)p->x, p->step * i), (u16)p->y, p->w, p->h, 0xFF, 0xFF, 0xFF, 0x80, id);
        func_0882C11C(D_089CBBEC, add((s32)q->x, q->step * i), (u16)q->y, q->w, q->h, 0xFF, 0xFF, 0xFF, 0x80, id);
    }
}
