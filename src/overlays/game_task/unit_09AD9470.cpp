/* unit_09AD9470: overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD9470_game_task.
 */
#include "unk_player.h"
#include "unk_objects.h"
#pragma optimize_for_size off
typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern "C" {
extern Unk09A4F0C4 *D_09A4F0C4;

extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern void func_08865C2C(UnkObj_A *, Vec *, u16, Vec *);
extern s32 func_09AB9FC8_game_task(UnkObj_A *, u8, Vec *, s32);
extern u16 func_09AC8AF0_game_task(UnkObj_A *, Vec *, Vec *);
void func_09AD9470_game_task(Unk09AC46B0 *self);
}

void func_09AD9470_game_task(Unk09AC46B0 *self) {
    Vec pos;
    Vec dir;
    Unk088CE05C *obj;

    if (self->unk542 != 0xFF) {
        obj = func_088DCEBC(D_09A4F0C4, self->unk542);
        if (obj != 0) {
            func_09AB9FC8_game_task(self, self->unk542, &pos, 0);
            func_08865C2C(self, &dir, obj->unk29A, &pos);
            self->unk76A = func_09AC8AF0_game_task(self, (Vec *)&self->unk260, &dir);
            self->unk76A = self->unk76A - self->unk1F4;
        }
    }
}
