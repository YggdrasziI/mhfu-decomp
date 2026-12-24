/* unit_09AD9508: 0x09AD9508-0x09AD95B8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD9508_game_task.
 */
#include "unk_objects.h"

/* func_09AD9508_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern s32 D_09A4F0C4;
extern char *func_088DCEBC(s32, s32);
extern s32 func_09AB9FC8_game_task(UnkObj_A *self, u8 id, Vec *out, s32 flag);
extern void func_08865C2C(UnkObj_A *self, Vec *out, u16 idx, Vec *base);
extern u16 func_09AC8AF0_game_task(UnkObj_A *self, Vec *a, Vec *b);

void func_09AD9508_game_task(UnkObj_A *self) {
    Vec b;
    Vec a;
    char *p;

    self->unk768 = 0;
    if (self->unk542 == 0xFF) {
        *(s32 *)&self->pad462[2] = self->unk322;
        return;
    }
    p = func_088DCEBC(D_09A4F0C4, self->unk542);
    if (p == 0) {
        self->unk542 = 0xFF;
        *(s32 *)&self->pad462[2] = self->unk322;
        return;
    }
    *(char **)&self->pad2F0[4] = p;
    func_09AB9FC8_game_task(self, self->unk542, &b, 0);
    func_08865C2C(self, &a, *(u16 *)(p + 0x29A), &b);
    *(s32 *)&self->pad462[2] = func_09AC8AF0_game_task(self, (Vec *)((char *)self + 0x260), &a);
}
