/* unit_09AD9CD8: 0x09AD9CD8-0x09AD9DD0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD9CD8_game_task.
 */
#include "unk_objects.h"

/* func_09AD9CD8_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;

typedef struct Vec Vec;

typedef struct {
    u8 pad0[0xE];
    u16 range;
    s32 idx_near;
    s32 idx_back;
    s32 idx_front;
} TurnArgs;

extern "C" {
extern u16 func_09AC8AF0_game_task(UnkObj_A *, Vec *, Vec *);
extern void func_08865A64(UnkObj_A *, s32);
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
void func_09AD9CD8_game_task(Unk09AC46B0 *p, TurnArgs *q, s32 flip);
}

void func_09AD9CD8_game_task(Unk09AC46B0 *p, TurnArgs *q, s32 flip) {
    u32 diff;
    u16 r;

    if (flip == 0) {
        p->unk76A = func_09AC8AF0_game_task(p, (Vec *)&p->unk200, (Vec *)&p->unk5D0);
    } else {
        p->unk76A = func_09AC8AF0_game_task(p, (Vec *)&p->unk200, (Vec *)&p->unk5D0) - 0x8000;
    }
    diff = (u16)(p->unk76A - p->unk1F4);
    r = q->range;
    if (r != 0 && (diff <= r || diff >= 0x10000 - (u32)r)) {
        func_08865A64(p, 0x20000);
        func_09AC5228_game_task(p, q->idx_near, 0, 0);
    } else if (diff >= 0x8000) {
        func_09AC5228_game_task(p, q->idx_back, 0, 0);
    } else {
        func_09AC5228_game_task(p, q->idx_front, 0, 0);
    }
}
