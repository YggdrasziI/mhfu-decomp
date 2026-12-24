/* unit_09B53670: 0x09B53670-0x09B538F0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B53670_game_task.
 */
#include "unk_player.h"
#include "unk_objects.h"

/* func_09B53670_game_task: two-step state machine on the byte at +0x1D5.
 * Step 0 sets a 150-frame timer at +0x414 and calls
 * func_09AC5228_game_task(o, 0xD, 0, 0). Step 1 builds a target 600 units
 * from the object returned by func_088DCEBC (rotated about Y by its angle at
 * +0x1F4, VFPU), ends through func_09B52478_game_task when closer than 300 or
 * when the timer runs out, else turns the angle at +0x1F4 towards it by at
 * most 0x800 and calls func_09B52190_game_task. Names and structures are
 * hypotheses read from the code.
 *
 * Speed setting (the 2*pi constant is built with lui/ori). The 300.0f limit
 * is a local assigned before the distance block (its lui is hoisted).
 */

#pragma optimize_for_size off
typedef int s32;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;
typedef unsigned int u32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern Unk09A4F0C4 *D_09A4F0C4;
extern char *func_088DCEBC(Unk09A4F0C4 *, s32);
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09B52478_game_task(UnkObj_A *);
extern void func_09B52190_game_task(UnkObj_A *);
extern u16 func_09AC8AF0_game_task(UnkObj_A *, Vec *, Vec *);

static inline void clear(char *q, u32 n) {
    if (q != 0) {
        do {
            *q++ = 0;
        } while (--n != 0);
    }
}

static inline void rot_yp(Vec *v, f32 a) {
    f32 *pa = &a;
    asm {
        lv.q C000, 0(v)
        lv.q C100, 0(v)
        lv.s S110, 0(pa)
        vcst.s S111, VFPU_2_PI
        vmul.s S122, S110, S111
        vsin.s S120, S122
        vcos.s S121, S122
        vmul.s S000, S121, S100
        vmul.s S130, S120, S102
        vadd.s S000, S000, S130
        vmul.s S002, S120, S100
        vmul.s S130, S121, S102
        vsub.s S002, S130, S002
        sv.q C000, 0(v)
    }
}

static inline void vec_distp(Vec *b, Vec *a, f32 *pr) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.t C000, C000, C010
        nop
        vdot.t S010, C000, C000
        vsqrt.s S010, S010
        sv.s S010, 0(pr)
    }
}

static inline f32 vec_dist(Vec *a, Vec *b) {
    f32 r;
    vec_distp(b, a, &r);
    return r;
}

void func_09B53670_game_task(char *p, s8 kind) {
    Vec pos;
    char *e;
    s32 diff;
    s32 abs;
    s32 step;
    f32 lim;

    clear((char *)&pos, sizeof(pos));
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(s32 *)(p + 0x414) = 0x96;
        func_09AC5228_game_task((UnkObj_A *)p, 0xD, 0, 0);
        if (kind & 1) {
            *(u8 *)(p + 0x769) = 0x32;
        }
        break;
    case 1:
        if (kind < 2) {
            pos.z = -600.0f;
        } else if (kind < 4) {
            pos.x = 600.0f;
        } else {
            pos.x = -600.0f;
        }
        e = func_088DCEBC(D_09A4F0C4, *(u8 *)(p + 0x542));
        if (e != 0) {
            rot_yp(&pos, 6.2831855f * (360.0f * (f32)*(s32 *)(e + 0x1F4) / 65536.0f / 360.0f));
            pos.x += *(f32 *)(e + 0x200);
            pos.y += *(f32 *)(e + 0x204);
            pos.z += *(f32 *)(e + 0x208);
        }
        lim = 300.0f;
        if (vec_dist((Vec *)(p + 0x200), &pos) < lim ||
            --*(s32 *)(p + 0x414) <= 0) {
            func_09B52478_game_task((UnkObj_A *)p);
            break;
        }
        *(s32 *)(p + 0x464) = func_09AC8AF0_game_task((UnkObj_A *)p, (Vec *)(p + 0x200), &pos);
        *(s32 *)(p + 0x464) = *(u16 *)(p + 0x464);
        diff = (u16)(*(s32 *)(p + 0x464) - *(s32 *)(p + 0x1F4));
        step = 0x800;
        if (diff >= 0x8000) {
            abs = (u16)-diff;
        } else {
            abs = diff;
        }
        if (abs < 0x800) {
            step = abs;
        }
        if (diff >= 0x8000) {
            *(s32 *)(p + 0x1F4) -= step;
        } else {
            *(s32 *)(p + 0x1F4) += step;
        }
        func_09B52190_game_task((UnkObj_A *)p);
        break;
    }
}
