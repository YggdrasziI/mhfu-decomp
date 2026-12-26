/* unit_09AEB520: overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AEB520_game_task.
 */

/* func_09AEB520_game_task (game_task.ovl, ULES01213)
 *
 * Two-step state handler on the byte at +0x1D5 (meaning is a hypothesis).
 * VObj is a placeholder class; fields are read at raw offsets.
 */

#include "unk_kinds.h"

#pragma exceptions off
#pragma optimize_for_size off

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

#define B(p, o) (*(u8 *)((char *)(p) + (o)))
#define H(p, o) (*(u16 *)((char *)(p) + (o)))
#define W(p, o) (*(s32 *)((char *)(p) + (o)))

extern "C" {
extern void func_08865E64(UnkObj_A *);
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09AE93E8_game_task(Unk09AC46B0 *);
extern void func_09AE8CA0_game_task(Unk089BC26C *, u8);
extern void func_09AD10A0_game_task(UnkObj_A *, Vec *);
extern u8 func_09AD9B50_game_task(UnkObj_A *, u16, u8);
extern void func_09ACF980_game_task(UnkObj_A *, unsigned int *, f32, f32);
extern void func_09AC8CF8_game_task(UnkObj_A *, char *);
extern void func_09AF1808_game_task(UnkObj_A *, f32);
}

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline f32 vec_dist(Vec *a, Vec *b) {
    f32 r;
    f32 *pr = &r;
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.t C000, C000, C010
        nop
        vdot.t S010, C000, C000
        vsqrt.s S010, S010
        sv.s S010, 0(pr)
    }
    return r;
}

static inline f32 dist_xz(Vec *a, Vec *b) {
    Vec ta;
    Vec tb;

    vec_copy(&ta, a);
    vec_copy(&tb, b);
    ta.y = 0.0f;
    tb.y = 0.0f;
    return vec_dist(&ta, &tb);
}

extern "C" void func_09AEB520_game_task(Unk089BC26C *s) {
    Unk089BC26C_790 *q;
    f32 lim;

    q = &s->unk790;
    switch (s->unk1D5) {
    case 0:
        B(s, 0x280) = 4;
        func_09AC5228_game_task(s, 0x67, 0, 0);
        s->unk1D5 += 1;
        B(s, 0x1D7) = 0;
        W(s, 0x410) &= ~2;
        W(s, 0x240) = 0;
        W(s, 0x244) = 0;
        func_08865E64(s);
        lim = 50.0f;
        if (B(s, 0x1E8) == 0x22 && (H(s, 0x322) & 0x1F) < 0x10) {
            lim *= 0.8f;
        }
        if (s->unk240.z <= lim) {
            s->unk240.z = lim;
        }
        break;
    case 1:
        if (dist_xz(&s->unk200, &s->unk5D0) <= 300.0f ||
            --W(s, 0x414) <= 0) {
            if (--q->unk7 <= 0) {
                s->unk1D5 += 1;
                func_09AE93E8_game_task(s);
            } else {
                func_09AE8CA0_game_task(s, 0);
                func_09AD10A0_game_task(s, &s->unk5D0);
                W(s, 0x414) = (s32)(1.5f * dist_xz(&s->unk200, &s->unk5D0) / 50.0f);
                s->vfunc_88(2, 0x13, 0);
            }
        }
        func_09AD9B50_game_task(s, 0x200, 0);
        func_09ACF980_game_task(s, (unsigned int *)&q->unk20, 0.0f, 0.0f);
        W((u8 *)q, 0x24) = W(s, 0x1F4);
        W((u8 *)q, 0x28) = 0;
        func_09AC8CF8_game_task(s, (char *)(u8 *)&q->unk20);
        func_09AF1808_game_task(s, 8.0f);
        break;
    }
}
