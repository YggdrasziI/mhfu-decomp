/* unit_09B549E0: 0x09B549E0-0x09B54DE0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B549E0_game_task.
 */
#include "unk_nodes.h"
#include "unk_objects.h"

typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Entry {
    s16 frame;
    u16 kind;
    f32 val;
} Entry;

extern Entry *D_09BF56E0_game_task[];
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern u8 func_08864408(float, UnkObj_A_80 *, s32);
extern u8 func_08864348(float, UnkObj_A_80 *, s32);
extern u16 func_09AC8AF0_game_task(UnkObj_A *, Vec *, Vec *);
extern void func_09B66990_game_task(Unk09C18FD0 *, Unk09AC46B0 *, s32, u16, f32);
extern void func_09B52478_game_task(Unk09AC46B0 *);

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

void func_09B549E0_game_task(Unk09AC46B0 *o, s16 kind) {
    char *s = o->unk790;
    Entry *e;
    f32 f;
    f32 sp;
    s32 step;
    s32 diff;
    s32 abs;

    switch (o->unk1D5) {
    case 0:
        (o->unk1D5)++;
        func_09AC5228_game_task((UnkObj_A *)o, 0x47, 0, 0);
        if (vec_dist((Vec *)&o->unk200, (Vec *)&o->unk5D0) <= 700.0f) {
            *(s8 *)(s + 0x44) = o->unk322 & 1;
        } else {
            *(s8 *)(s + 0x44) = (o->unk322 & 1) + 2;
        }
        *(s8 *)(s + 0x45) = 0;
        e = D_09BF56E0_game_task[*(s8 *)(s + 0x44)] + *(s8 *)(s + 0x45);
        if (e != 0) {
            *(s16 *)(s + 0x46) = e->frame;
            *(u16 *)(s + 0x48) = e->kind;
            *(f32 *)(s + 0x4C) = e->val;
        }
        switch (kind) {
        case 0:
            *(u16 *)(s + 0x50) = 0x4000;
            break;
        case 1:
            *(u16 *)(s + 0x50) = 0x5555;
            break;
        case 2:
            *(u16 *)(s + 0x50) = 0x6AAB;
            break;
        }
        o->unk464 = func_09AC8AF0_game_task((UnkObj_A *)o, (Vec *)&o->unk200, (Vec *)&o->unk5D0);
        break;
    case 1:
        if (!func_08864408(50.0f, &o->unk80, 0)) {
            step = (u32)((f32)(u32)*(u16 *)(s + 0x50) / 25.0f * o->unk4B0);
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
        f = *(s16 *)(s + 0x46);
        sp = o->unk4B0;
        if (sp != 1.0f && f == 2.0f) {
            f *= sp;
        }
        if (func_08864348(f, &o->unk80, 0)) {
            func_09B66990_game_task(D_09C18FD0_game_task, o, 0, *(u16 *)(s + 0x48), *(f32 *)(s + 0x4C));
            (*(s8 *)(s + 0x45))++;
            e = D_09BF56E0_game_task[*(s8 *)(s + 0x44)] + *(s8 *)(s + 0x45);
            if (e != 0) {
                *(s16 *)(s + 0x46) = e->frame;
                *(u16 *)(s + 0x48) = e->kind;
                *(f32 *)(s + 0x4C) = e->val;
            }
        }
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            (o->unk1D5)++;
            func_09AC5228_game_task((UnkObj_A *)o, 0x48, 0, 0);
        }
        break;
    case 2:
        if (func_08864348(60.0f, &o->unk80, 0)) {
            if ((s32)((o->unk638 & 0x20) != 0) == 0) {
                *(u8 *)(s + 0x52) = 0;
            }
        }
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            (o->unk1D5)++;
            func_09AC5228_game_task((UnkObj_A *)o, 0x49, 0, 0);
        }
        break;
    case 3:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            (o->unk1D5)++;
            func_09B52478_game_task((Unk09AC46B0 *)(UnkObj_A *)o);
        }
        break;
    }
}
