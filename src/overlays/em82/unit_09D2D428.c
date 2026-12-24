/* func_09D2D428_em82 (em82.ovl, ULES01213) */
#include "unk_player.h"
#pragma optimize_for_size off
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct Self {
    char pad0[0x4];
    s32 w4;          /* 0x4 */
    char pad8[0x29A - 0x8];
    u16 h29A;        /* 0x29A */
    char pad29C[0x424 - 0x29C];
    u16 h424;        /* 0x424 */
    char pad426[0x504 - 0x426];
    u16 h504;        /* 0x504 */
    u16 h506;        /* 0x506 */
    u16 h508;        /* 0x508 */
    char pad50A[0x511 - 0x50A];
    u8 sel;          /* 0x511 */
    char pad512[0x658 - 0x512];
    f32 f658[4];     /* 0x658 */
} Self;

extern Unk09A4F0C4 *D_09A4F0C4;
extern UnkObj_A *func_088DCEBC(Unk09A4F0C4 *, s32);

s32 func_09D2D428_em82(Self *self, u8 arg1) {
    s32 buf[4];
    s32 i;
    s32 n;
    s32 *q;
    Self *p;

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
        p = (Self *)func_088DCEBC(D_09A4F0C4, i);
        if (p != 0) {
            if ((s32)((p->w4 & 1) != 0) != 0 && (s32)(self->h29A == p->h29A) != 0 && (p->h424 & 2)) {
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
            if (self->f658[buf[0]] > self->f658[buf[i]]) {
                buf[0] = buf[i];
            }
        }
    }
    self->h506 = 1;
    self->h508 = 0;
    self->sel = buf[0];
    self->h504 = (u8)buf[0];
    return 1;
}
