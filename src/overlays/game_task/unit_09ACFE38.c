/* unit_09ACFE38: overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09ACFE38_game_task.
 * Owns the jump table jtbl_09C0D048_game_task (8 words).
 */
#include "unk_objects.h"

typedef unsigned short u16;
typedef int s32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} Vec;

extern char *D_089CBBEC;
extern char D_09CDEF40[];
extern f32 D_09BCC5A8_game_task[];

extern s32 func_088290A4(char *arg0, f32 *x, f32 *y, u16 idx);
extern u16 func_09AC8AF0_game_task(UnkObj_A *self, Vec *a, Vec *b);

void func_09ACFE38_game_task(UnkObj_A *self) {
    Vec b;
    Vec a;
    char *e;
    f32 x;
    f32 z;
    f32 v;

    *(u16 *)((char *)self + 0x53E) = self->unk29A;
    self->unk29A = *(u16 *)((char *)self + 0x2E0);
    func_088290A4(D_089CBBEC, &a.x, &a.z, *(u16 *)((char *)self + 0x53E));
    func_088290A4(D_089CBBEC, &b.x, &b.z, self->unk29A);
    e = D_09CDEF40 + self->unk29A * 32;
    switch ((u16)((u16)(func_09AC8AF0_game_task(self, &a, &b) + 0x1000) >> 13)) {
    case 4:
        x = *(f32 *)(e + 0x10) / 2.0f;
        z = *(f32 *)(e + 0x14);
        break;
    case 5:
        x = *(f32 *)(e + 0x10);
        z = *(f32 *)(e + 0x14);
        break;
    case 6:
        x = *(f32 *)(e + 0x10);
        z = *(f32 *)(e + 0x14) / 2.0f;
        break;
    case 7:
        x = *(f32 *)(e + 0x10);
        z = 0.0f;
        break;
    case 0:
        x = *(f32 *)(e + 0x10) / 2.0f;
        z = 0.0f;
        break;
    case 1:
        x = 0.0f;
        z = x;
        break;
    case 2:
        z = *(f32 *)(e + 0x14) / 2.0f;
        x = 0.0f;
        break;
    case 3:
        z = *(f32 *)(e + 0x14);
        x = 0.0f;
        break;
    }
    self->unk200 = x;
    self->unk208 = z;
    *(f32 *)((char *)self + 0x210) = x;
    *(f32 *)((char *)self + 0x218) = z;
    *(s32 *)((char *)self + 0x248) = 0x42480000;
    v = D_09BCC5A8_game_task[self->unk29A];
    *(f32 *)((char *)self + 0x214) = v;
    self->unk204 = v;
}
