/* unit_09B549E0: 0x09B549E0-0x09B54DE0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B549E0_game_task.
 */
#include "unk_nodes.h"
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;

typedef struct Entry {
    s16 frame;
    u16 kind;
    f32 val;
} Entry;

/* an angle in degrees; the half rounds the positive ones, and is seen in the negative ones: -5 gives -909 */
#define DEG(x) ((u16)(s32)((x) * 65536.0f / 360.0f + 0.5f))

/* The last row is written with parentheses, not braces: it is a comma expression, and its value, 0.0f, is
 * converted when the module starts. */
Entry D_09BF5560_game_task[12] = {
    { 5, DEG(45), 14.0f },
    { 32, DEG(5), 8.0f },
    { 53, DEG(-130), 18.0f },
    { 72, DEG(140), 10.5f },
    { 130, DEG(-160), 7.5f },
    { 156, DEG(-70), 15.0f },
    { 172, DEG(120), 16.0f },
    { 196, DEG(60), 8.0f },
    { 226, DEG(-5), 15.0f },
    { 240, DEG(180), 18.0f },
    { 280, DEG(-40), 8.0f },
    (0, 0, 0.0f),
};

Entry D_09BF55C0_game_task[12] = {
    { 5, DEG(0), 15.0f },
    { 32, DEG(-5), 20.0f },
    { 53, DEG(80), 13.0f },
    { 74, DEG(-35), 7.5f },
    { 136, DEG(-65), 14.0f },
    { 156, DEG(20), 8.0f },
    { 176, DEG(-20), 18.0f },
    { 196, DEG(60), 9.0f },
    { 222, DEG(20), 18.0f },
    { 250, DEG(40), 16.0f },
    { 280, DEG(-5), 7.0f },
    (0, 0, 0.0f),
};

Entry D_09BF5620_game_task[12] = {
    { 5, DEG(0), 38.0f },
    { 32, DEG(10), 35.0f },
    { 53, DEG(-30), 18.0f },
    { 74, DEG(-20), 30.0f },
    { 136, DEG(40), 9.0f },
    { 156, DEG(20), 30.0f },
    { 176, DEG(-5), 7.5f },
    { 196, DEG(20), 22.0f },
    { 222, DEG(-120), 8.0f },
    { 250, DEG(10), 25.0f },
    { 288, DEG(125), 7.0f },
    (0, 0, 0.0f),
};

Entry D_09BF5680_game_task[12] = {
    { 5, DEG(0), 38.0f },
    { 32, DEG(10), 35.0f },
    { 53, DEG(-30), 18.0f },
    { 74, DEG(-20), 30.0f },
    { 136, DEG(40), 9.0f },
    { 156, DEG(20), 30.0f },
    { 176, DEG(-5), 7.5f },
    { 196, DEG(20), 22.0f },
    { 222, DEG(-120), 8.0f },
    { 250, DEG(10), 25.0f },
    { 288, DEG(125), 7.0f },
    (0, 0, 0.0f),
};

Entry *D_09BF56E0_game_task[] = {
    D_09BF5560_game_task, D_09BF55C0_game_task, D_09BF5620_game_task, D_09BF5680_game_task,
};

extern "C" {
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern u8 func_08864408(float, UnkObj_A_80 *, s32);
extern u8 func_08864348(float, UnkObj_A_80 *, s32);
extern u16 func_09AC8AF0_game_task(UnkObj_A *, Vec *, Vec *);
extern void func_09B66990_game_task(Unk09C18FD0 *, Unk09AC46B0 *, s32, u16, f32);
extern void func_09B52478_game_task(Unk09AC46B0 *);
void func_09B549E0_game_task(Unk089BCE3C *o, s16 kind);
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

void func_09B549E0_game_task(Unk089BCE3C *o, s16 kind) {
    Unk089BCE3C_790 *s = &o->unk790;
    Entry *e;
    f32 f;
    f32 sp;
    s32 step;
    s32 diff;
    s32 abs;

    switch (o->unk1D5) {
    case 0:
        (o->unk1D5)++;
        func_09AC5228_game_task(o, 0x47, 0, 0);
        if (vec_dist(&o->unk200, &o->unk5D0) <= 700.0f) {
            s->unk44 = o->unk322 & 1;
        } else {
            s->unk44 = (o->unk322 & 1) + 2;
        }
        s->unk45 = 0;
        e = D_09BF56E0_game_task[s->unk44] + s->unk45;
        if (e != 0) {
            s->unk46 = e->frame;
            s->unk48 = e->kind;
            s->unk4C = e->val;
        }
        switch (kind) {
        case 0:
            s->unk50 = 0x4000;
            break;
        case 1:
            s->unk50 = 0x5555;
            break;
        case 2:
            s->unk50 = 0x6AAB;
            break;
        }
        o->unk464 = func_09AC8AF0_game_task(o, &o->unk200, &o->unk5D0);
        break;
    case 1:
        if (!func_08864408(50.0f, &o->unk80, 0)) {
            step = (u32)((f32)(u32)s->unk50 / 25.0f * o->unk4B0);
            o->unk464 = *(u16 *)&o->unk464;
            diff = (u16)(o->unk464 - o->unk1F4);
            if (diff >= 0x8000) {
                abs = (u16)-diff;
            } else {
                abs = diff;
            }
            if (abs < step) {
                step = abs;
            }
            if (diff >= 0x8000) {
                o->unk1F4 -= step;
            } else {
                o->unk1F4 += step;
            }
        }
        f = s->unk46;
        sp = o->unk4B0;
        if (sp != 1.0f && f == 2.0f) {
            f *= sp;
        }
        if (func_08864348(f, &o->unk80, 0)) {
            func_09B66990_game_task(D_09C18FD0_game_task, o, 0, s->unk48, s->unk4C);
            (s->unk45)++;
            e = D_09BF56E0_game_task[s->unk44] + s->unk45;
            if (e != 0) {
                s->unk46 = e->frame;
                s->unk48 = e->kind;
                s->unk4C = e->val;
            }
        }
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            (o->unk1D5)++;
            func_09AC5228_game_task(o, 0x48, 0, 0);
        }
        break;
    case 2:
        if (func_08864348(60.0f, &o->unk80, 0)) {
            if ((s32)((o->unk638 & 0x20) != 0) == 0) {
                s->unk52 = 0;
            }
        }
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            (o->unk1D5)++;
            func_09AC5228_game_task(o, 0x49, 0, 0);
        }
        break;
    case 3:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            (o->unk1D5)++;
            func_09B52478_game_task(o);
        }
        break;
    }
}
