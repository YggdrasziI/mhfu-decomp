/* func_09D1B1F8_em02: colour/brightness update of the 32 entries at +0x58
 * from the s8 counter at +0x790+0x6F (when a1 == 0 && a2 == 0), then
 * per-(a1, a2) visibility bytes of the entry a3. */
#include "unk_objects.h"
#include "unk_kinds.h"
#pragma optimize_for_size off
typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;

extern "C" {
extern s16 D_09D29FD8_em02[];
void func_09D1B1F8_em02(Unk089BE6B0 *p, short a1, s16 a2, UnkObj_A_50_8 *a3);
}

static inline s32 flag20(Unk09AC46B0 *p) {
    return (p->unk638 & 0x20) ? 1 : 0;
}

void func_09D1B1F8_em02(Unk089BE6B0 *p, short a1, s16 a2, UnkObj_A_50_8 *a3) {
    Unk089BE6B0_790 *sub = &p->unk790;
    s16 v;
    s32 hi;
    u8 *e;
    s16 i;
    s32 n;
    f32 f;
    f32 c;

    if (flag20(p)) {
        if (sub->unk70 == 0) {
            if (sub->unk6F < 30) hi = 0;
            else hi = 1;
        } else {
            hi = 1;
        }
    } else {
        if (sub->unk6F == -1) hi = 0;
        else if (sub->unk6F < 30) hi = 1;
        else hi = 0;
    }

    if ((s16)a1 == 0 && (s16)a2 == 0) {
        n = sub->unk6F;
        if (n > 0) {
            if (flag20(p)) {
                if (n < 30) {
                    f = 1.1f - 0.9f * (n / 30.0f);
                } else {
                    f = 0.1f + 0.9f * ((n - 30) / 10.0f);
                }
            } else {
                if (n < 30) {
                    f = 1.1f - 0.9f * (n / 30.0f);
                } else {
                    f = 0.1f + 0.9f * ((n - 30) / 20.0f);
                }
            }
        } else {
            f = 1.0f;
        }
        e = ((u8 *)p->unk50.unk8);
        for (i = 0; i < 32; i++, e += 16) {
            v = D_09D29FD8_em02[i];
            if (hi && v < 8) {
                v += 8;
            }
            if (f > 1.0f) {
                f = 1.0f;
            }
            if (i == 1 || i == 14) {
                c = 255.0f * (0.7f * f);
                e[0] = (u16)c;
                e[1] = (u16)c;
                e[2] = (u16)c;
            } else {
                c = 255.0f * f;
                e[0] = (u16)c;
                e[1] = (u16)c;
                e[2] = (u16)c;
            }
            e[8] = v;
        }
    }
    switch ((s16)a1) {
    case 1:
        switch ((s16)a2) {
        case 0:
        case 1:
            if (p->unk57C[5].unk6 >= 3) ((u8 *)a3)[3] = 0;
            break;
        case 2:
            if (p->unk57C[5].unk6 >= 1) ((u8 *)a3)[3] = 0;
            break;
        case 3:
            if (p->unk57C[5].unk6 >= 2) ((u8 *)a3)[3] = 0;
            break;
        }
        break;
    case 3:
        switch ((s16)a2) {
        case 1:
        case 5:
            if (p->unk57C[7].unk6 >= 5) v = 2; else v = 1;
            if (hi) v += 8;
            ((u8 *)a3)[8] = v;
            break;
        case 3:
        case 8:
            if (p->unk57C[0].unk6 >= 1) ((u8 *)a3)[3] = 0;
            break;
        }
        break;
    case 4:
        switch ((s16)a2) {
        case 1:
            if (p->unk57C[5].unk6 < 3) ((u8 *)a3)[3] = 0;
            break;
        case 2:
            if (p->unk57C[5].unk6 >= 2 || p->unk57C[5].unk6 < 1) ((u8 *)a3)[3] = 0;
            break;
        case 3:
            if (p->unk57C[5].unk6 < 2) ((u8 *)a3)[3] = 0;
            break;
        case 0:
            if (p->unk57C[0].unk6 < 1) ((u8 *)a3)[3] = 0;
            break;
        }
        break;
    }
}
