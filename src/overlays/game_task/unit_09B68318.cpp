/* unit_09B68318: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B68318_game_task.
 * Start of a projectile-like object: picks its record, sets its damage type by
 * kind (+0xD), applies the bonuses of the owner and sets the update handler.
 * Owns a jump table (.rodata, 8 words at 0x09C0FC58) and a pointer to virtual
 * member ({0, 0x24, 0} = &Obj::vfunc_24), 12 bytes of .data at 0x09BFC950 (split
 * as D_09BFC950 + D_09BFC958). Names are hypotheses read from the code.
 */
#include "unk_nodes.h"
#include "unk_empty.h"
#include "unk_player.h"
#include "unk_objects.h"
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned int u32;
typedef float f32;
typedef struct Vec { f32 x, y, z, w; } __attribute__((aligned(16))) Vec;
typedef struct Mtx { Vec r[4]; } __attribute__((aligned(16))) Mtx;

typedef void (Unk09C18FD0_502C::*PMF)();

extern "C" {

extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk08A62C54 *D_08A62C54;
extern char D_09BFC948_game_task[];
extern s16 *D_09BFBEA8_game_task[];

extern UnkObj_A *func_088DCEBC(Unk09A4F0C4 *, s32);
extern Mtx *func_08865F68(UnkObj_A *, s32);
extern u8 func_088D6A54(UnkObj_A *, u8);
extern s16 func_088DA398(UnkObj_A *, u8);
extern s16 func_088DA740(UnkObj_A *, u16, s16);
extern s32 func_0885F7D4(Unk08A62C54 *, u8 *);
extern u16 *func_0885F82C(Unk08A62C54 *, s32);
extern void func_09B674C0_game_task(Unk09C18FD0_502C *, UnkObj_A *, s32, char *);
extern s32 func_09B67638_game_task(Unk09C18FD0_502C *, s32);
extern void func_09B67BF8_game_task(Unk09C18FD0_502C *, u8, u8);
extern void func_09B69058_game_task(Unk09C18FD0_502C *, UnkObj_A *);
extern void func_09B671B8_game_task(Unk09C18FD0_502C *);

static inline void vec_xform(Mtx *mtx, Vec *src, Vec *dst) {
    asm {
        lv.q C100, 0(src)
        lv.q C200, 0(mtx)
        lv.q C210, 0x10(mtx)
        lv.q C220, 0x20(mtx)
        vmov.s S003, S103
        vtfm3.t C000, E200, C100
        sv.q C000, 0(dst)
    }
}

static inline f32 abs_vfpu(f32 x) {
    f32 r;
    f32 *pr = &r;
    f32 *px = &x;
    asm {
        lv.s S000, 0(px)
        vabs.s S010, S000
        sv.s S010, 0(pr)
    }
    return r;
}

static inline void add_flag(Unk09C18FD0_502C *o, Unk09A652A0 *e, u8 k, u16 bit) {
    s16 v = func_088DA398((UnkObj_A *)e, k);

    if (v > 0) {
        o->unk28 |= bit;
        o->unk2A = v;
    }
}

static inline void set_pm(Unk09C18FD0_502C *o) {
    PMF pm = &Unk09C18FD0_502C::vfunc_24;
    if (pm) {
        o->unk78 = pm;
    }
}

static inline u8 flag_10(Unk09A652A0 *e) {
    return (e->unk410 & 0x10) != 0;
}

void func_09B68318_game_task(Unk09C18FD0_502C *o) {
    Unk09A652A0 *e;
    Mtx *m;
    s32 ok;
    Vec v;
    Vec r;

    ok = 0;
    e = (Unk09A652A0 *)func_088DCEBC(D_09A4F0C4, o->unk15);
    func_09B674C0_game_task((Unk09C18FD0_502C *)o, (UnkObj_A *)e, o->unkD, D_09BFC948_game_task);
    if (o->unk8B & 1) {
        switch (o->unk26) {
        case 9:
            o->unk26 = 0xA;
            break;
        case 0xA:
            o->unk26 = 9;
            break;
        }
    }
    *(s16 **)&o->unk34 = D_09BFBEA8_game_task[o->unk26];
    o->unk38 = 0;
    o->unk18 = e->unk29A;
    if (**(s16 **)&o->unk34 == 0x7E) {
        func_09B69058_game_task((Unk09C18FD0_502C *)o, (UnkObj_A *)e);
    }
    switch (o->unkD) {
    case 0xB:
    case 0x56:
        v.x = 0.0f;
        v.y = 0.0f;
        v.z = 200.0f;
        v.w = 0.0f;
        m = (Mtx *)((char *)e + 0x10);
        vec_xform(m, &v, &r);
        o->unk40[0] += r.x;
        o->unk40[1] += r.y;
        o->unk40[2] += r.z;
        o->unkC4 = 4;
        func_09B67638_game_task((Unk09C18FD0_502C *)o, 0x60);
        ok = 1;
        break;
    case 0x3E: {
        v.x = 117.0f;
        v.y = 21.0f;
        v.z = 187.0f;
        v.w = 0.0f;
        m = func_08865F68((UnkObj_A *)e, 0xE);
        vec_xform(m, &v, &r);
        m = func_08865F68((UnkObj_A *)e, 0xE);
        o->unk40[0] = m->r[3].x;
        o->unk40[1] = m->r[3].y;
        o->unk40[2] = m->r[3].z;
        o->unk40[0] += r.x;
        o->unk40[1] += r.y;
        o->unk40[2] += r.z;
        ok = 1;
        break;
    }
    case 4:
    case 5:
        if (func_088D6A54((UnkObj_A *)e, 0x25)) {
            o->unk1E *= 5;
        }
        func_09B67638_game_task((Unk09C18FD0_502C *)o, 0x20);
        break;
    case 0x1D:
        if (func_088D6A54((UnkObj_A *)e, 0x16)) {
            o->unk1E *= 5;
        }
        func_09B67638_game_task((Unk09C18FD0_502C *)o, 0x20);
        break;
    case 0x60:
    case 0x61:
        if (func_088D6A54((UnkObj_A *)e, 0x26)) {
            o->unk1E *= 5;
        }
        func_09B67638_game_task((Unk09C18FD0_502C *)o, 0x20);
        break;
    case 0x3C:
    case 0x3D:
        func_09B67638_game_task((Unk09C18FD0_502C *)o, 0x60);
        func_09B67BF8_game_task((Unk09C18FD0_502C *)o, o->unk8A, 1);
        break;
    default:
        func_09B67638_game_task((Unk09C18FD0_502C *)o, 0x60);
        ok = 1;
        break;
    }
    if (ok != 0) {
        add_flag(o, e, 0, 0x10);
        add_flag(o, e, 1, 0x20);
        add_flag(o, e, 2, 0x40);
        add_flag(o, e, 3, 0x100);
        add_flag(o, e, 7, 0x80);
        if (e->unk322 % 3 == 0) {
            add_flag(o, e, 4, 2);
            add_flag(o, e, 5, 4);
            add_flag(o, e, 6, 1);
        }
    }
    o->unk2B &= 0x3F;
    if (o->unk89 == 0) {
        s16 k = func_088DA398((UnkObj_A *)e, 8);

        if (k != 0 && (*(u8 *)&e->unk5F2 > 0 || e->unk1E8 == 1 || e->unk1E8 == 5)) {
            if (k < 0) {
                if (e->unk322 % 100 < -k) {
                    o->unk1E = (s32)(0.75f * (f32)(u32)o->unk1E);
                    o->unk2B |= 0x40;
                }
            } else if (e->unk322 % 100 < k) {
                o->unk1E = (s32)(1.25f * (f32)(u32)o->unk1E);
                o->unk2B |= 0x80;
            }
        }
    } else {
        o->unk1E = (s32)(1.25f * (f32)(u32)o->unk1E);
        o->unk2B |= 0x80;
    }
    if (e->unk1E8 == 6 && flag_10(e) == 1) {
        o->unk31 = 0;
        o->unk32 = 0x12;
        f32 power = (f32)(u32)o->unk1E;

        o->unk1E = (u32)(1.35f * power);
    }
    if (e->unk1E8 == 6 && ok != 0) {
        s32 idx = func_0885F7D4(D_08A62C54, (u8 *)((char *)e + 0x4E8));

        if (idx != -1) {
            u16 *p = func_0885F82C(D_08A62C54, idx);
            u16 fl;
            u16 val;

            if (**(s16 **)&o->unk34 == 0x12) {
                fl = p[1];
                val = p[2];
            } else {
                fl = p[3];
                val = p[4];
            }
            val = func_088DA740((UnkObj_A *)e, fl, val);
            if (fl & 0x1F0) {
                o->unk28 = fl;
                o->unk2A = val;
            } else if (fl != 0) {
                if (e->unk322 % 3 == 0) {
                    o->unk28 = fl;
                    o->unk2A = val;
                } else {
                    o->unk28 = 0;
                    o->unk2A = 0;
                }
            }
        }
        if (o->unk28 & 0x1F0) {
            o->unk2A = (u32)(0.7f * (f32)(u32)o->unk2A);
            switch (o->unkD) {
            case 0x65:
            case 0x66:
            case 0x67:
            case 0x68:
            case 0x69:
            case 0x6A:
            case 0x6B:
            case 0x6C:
                o->unk2A = (u32)(0.7f * (f32)(u32)o->unk2A);
                break;
            }
        }
    }
    if (o->unk1C != 0) {
        s32 a = abs_vfpu(e->unk334 % 100);
        s32 b = abs_vfpu((f32)(u32)e->unk32C) / 2.0f;

        o->unk1C += (u8)(a - b - 1);
        if (*(s8 *)&o->unk1C < 0) {
            o->unk1C = 0;
        }
    }
    func_09B671B8_game_task((Unk09C18FD0_502C *)o);
    set_pm(o);
}

}
