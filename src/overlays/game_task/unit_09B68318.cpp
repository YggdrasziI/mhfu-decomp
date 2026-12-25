/* unit_09B68318: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B68318_game_task.
 * Start of a projectile-like object: picks its record, sets its damage type by
 * kind (+0xD), applies the bonuses of the owner and sets the update handler.
 * Owns a jump table (.rodata, 8 words at 0x09C0FC58) and a pointer to virtual
 * member ({0, 0x24, 0} = &Obj::vfunc_24), 12 bytes of .data at 0x09BFC950 (split
 * as D_09BFC950 + D_09BFC958). Names are hypotheses read from the code.
 */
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

struct Obj;
typedef void (Obj::*PMF)();

struct Obj {
    virtual void vfunc_08();
    virtual void vfunc_0C();
    virtual void vfunc_10();
    virtual void vfunc_14();
    virtual void vfunc_18();
    virtual void vfunc_1C();
    virtual void vfunc_20();
    virtual void vfunc_24();

    char pad04[0xD - 0x4];
    u8 kind;            /* 0x0D */
    char pad0E[7];
    u8 f15;
    char pad16[2];
    u16 f18;
    char pad1A[2];
    u8 f1C;
    u8 f1D;
    u8 power;           /* 0x1E */
    char pad1F[7];
    u8 f26;
    char pad27;
    u16 flags;          /* 0x28 */
    u8 elem;            /* 0x2A */
    u8 f2B;
    char pad2C[5];
    u8 f31;
    u8 f32_;
    char pad33;
    s16 *rec;           /* 0x34 */
    s32 f38;
    char pad3C[4];
    Vec pos;            /* 0x40 */
    char pad50[0x78 - 0x50];
    PMF pm;             /* 0x78 */
    char pad84[5];
    u8 f89;
    u8 f8A;
    u8 f8B;
    char pad8C[0xC4 - 0x8C];
    s16 fC4;
};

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
extern void func_09B674C0_game_task(Obj *, UnkObj_A *, s32, char *);
extern s32 func_09B67638_game_task(Obj *, s32);
extern void func_09B67BF8_game_task(Obj *, u8, u8);
extern void func_09B69058_game_task(Obj *, UnkObj_A *);
extern void func_09B671B8_game_task(Obj *);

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

static inline void add_flag(Obj *o, UnkObj_A *e, u8 k, u16 bit) {
    s16 v = func_088DA398((UnkObj_A *)e, k);

    if (v > 0) {
        o->flags |= bit;
        o->elem = v;
    }
}

static inline void set_pm(Obj *o) {
    PMF pm = &Obj::vfunc_24;
    if (pm) {
        o->pm = pm;
    }
}

static inline u8 flag_10(UnkObj_A *e) {
    return (e->unk410 & 0x10) != 0;
}

void func_09B68318_game_task(Obj *o) {
    UnkObj_A *e;
    Mtx *m;
    s32 ok;
    Vec v;
    Vec r;

    ok = 0;
    e = func_088DCEBC(D_09A4F0C4, o->f15);
    func_09B674C0_game_task(o, (UnkObj_A *)e, o->kind, D_09BFC948_game_task);
    if (o->f8B & 1) {
        switch (o->f26) {
        case 9:
            o->f26 = 0xA;
            break;
        case 0xA:
            o->f26 = 9;
            break;
        }
    }
    o->rec = D_09BFBEA8_game_task[o->f26];
    o->f38 = 0;
    o->f18 = e->unk29A;
    if (*o->rec == 0x7E) {
        func_09B69058_game_task(o, (UnkObj_A *)e);
    }
    switch (o->kind) {
    case 0xB:
    case 0x56:
        v.x = 0.0f;
        v.y = 0.0f;
        v.z = 200.0f;
        v.w = 0.0f;
        m = (Mtx *)((char *)e + 0x10);
        vec_xform(m, &v, &r);
        o->pos.x += r.x;
        o->pos.y += r.y;
        o->pos.z += r.z;
        o->fC4 = 4;
        func_09B67638_game_task(o, 0x60);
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
        o->pos.x = m->r[3].x;
        o->pos.y = m->r[3].y;
        o->pos.z = m->r[3].z;
        o->pos.x += r.x;
        o->pos.y += r.y;
        o->pos.z += r.z;
        ok = 1;
        break;
    }
    case 4:
    case 5:
        if (func_088D6A54((UnkObj_A *)e, 0x25)) {
            o->power *= 5;
        }
        func_09B67638_game_task(o, 0x20);
        break;
    case 0x1D:
        if (func_088D6A54((UnkObj_A *)e, 0x16)) {
            o->power *= 5;
        }
        func_09B67638_game_task(o, 0x20);
        break;
    case 0x60:
    case 0x61:
        if (func_088D6A54((UnkObj_A *)e, 0x26)) {
            o->power *= 5;
        }
        func_09B67638_game_task(o, 0x20);
        break;
    case 0x3C:
    case 0x3D:
        func_09B67638_game_task(o, 0x60);
        func_09B67BF8_game_task(o, o->f8A, 1);
        break;
    default:
        func_09B67638_game_task(o, 0x60);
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
    o->f2B &= 0x3F;
    if (o->f89 == 0) {
        s16 k = func_088DA398((UnkObj_A *)e, 8);

        if (k != 0 && (e->unk5F2 > 0 || e->unk1E8 == 1 || e->unk1E8 == 5)) {
            if (k < 0) {
                if (e->unk322 % 100 < -k) {
                    o->power = (s32)(0.75f * (f32)(u32)o->power);
                    o->f2B |= 0x40;
                }
            } else if (e->unk322 % 100 < k) {
                o->power = (s32)(1.25f * (f32)(u32)o->power);
                o->f2B |= 0x80;
            }
        }
    } else {
        o->power = (s32)(1.25f * (f32)(u32)o->power);
        o->f2B |= 0x80;
    }
    if (e->unk1E8 == 6 && flag_10(e) == 1) {
        o->f31 = 0;
        o->f32_ = 0x12;
        f32 power = (f32)(u32)o->power;

        o->power = (u32)(1.35f * power);
    }
    if (e->unk1E8 == 6 && ok != 0) {
        s32 idx = func_0885F7D4(D_08A62C54, (u8 *)((char *)e + 0x4E8));

        if (idx != -1) {
            u16 *p = func_0885F82C(D_08A62C54, idx);
            u16 fl;
            u16 val;

            if (*o->rec == 0x12) {
                fl = p[1];
                val = p[2];
            } else {
                fl = p[3];
                val = p[4];
            }
            val = func_088DA740((UnkObj_A *)e, fl, val);
            if (fl & 0x1F0) {
                o->flags = fl;
                o->elem = val;
            } else if (fl != 0) {
                if (e->unk322 % 3 == 0) {
                    o->flags = fl;
                    o->elem = val;
                } else {
                    o->flags = 0;
                    o->elem = 0;
                }
            }
        }
        if (o->flags & 0x1F0) {
            o->elem = (u32)(0.7f * (f32)(u32)o->elem);
            switch (o->kind) {
            case 0x65:
            case 0x66:
            case 0x67:
            case 0x68:
            case 0x69:
            case 0x6A:
            case 0x6B:
            case 0x6C:
                o->elem = (u32)(0.7f * (f32)(u32)o->elem);
                break;
            }
        }
    }
    if (o->f1C != 0) {
        s32 a = abs_vfpu(e->unk334 % 100);
        s32 b = abs_vfpu((f32)(u32)e->unk32C) / 2.0f;

        o->f1C += (u8)(a - b - 1);
        if (*(s8 *)&o->f1C < 0) {
            o->f1C = 0;
        }
    }
    func_09B671B8_game_task(o);
    set_pm(o);
}

}
