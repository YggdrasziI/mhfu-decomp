/* func_09D2D428_em82 (em82.ovl, ULES01213) */
#include "unk_objects.h"
#include "unk_kinds.h"
#include "unk_player.h"
#pragma optimize_for_size off
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern "C" {
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
s32 func_09D2D428_em82(Unk089BB5A0 *self, u8 arg1);
}

s32 func_09D2D428_em82(Unk089BB5A0 *self, u8 arg1) {
    s32 buf[4];
    s32 i;
    s32 n;
    s32 *q;
    Unk09AC46B0 *p;

    if (arg1 != 0) {
        return 0;
    }
    buf[0] = -1;
    buf[1] = -1;
    buf[2] = -1;
    buf[3] = -1;
    i = 0;
    n = 0;
    q = buf;
    for (; i < 4; i++) {
        p = (Unk09AC46B0 *)func_088DCEBC(D_09A4F0C4, i);
        if (p != 0) {
            if ((s32)((p->unk4 & 1) != 0) != 0 && (s32)(self->unk29A == p->unk29A) != 0 && (p->unk424 & 2)) {
                *q++ = i;
                n++;
            }
        }
    }
    if (n == 0) {
        return 0;
    }
    if (n != 1) {
        for (i = 1; i < n; i++) {
            if (self->unk658[buf[0]] > self->unk658[buf[i]]) {
                buf[0] = buf[i];
            }
        }
    }
    self->unk506 = 1;
    self->unk508 = 0;
    self->unk511 = buf[0];
    self->unk504 = (u8)buf[0];
    return 1;
}
