/* func_09C729F0_game_sub (game_sub.ovl, ULES01213): builds a position for an
 * entity by kind (two jump tables), then checks it with func_09C725B8_game_sub.
 * Names are hypotheses. */
#include "unk_objects.h"
#pragma optimize_for_size off

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Mtx {
    f32 m[12];
    Vec t;
} __attribute__((aligned(16))) Mtx;

extern char *D_09D1A060_game_sub;

extern void func_08865F24(UnkObj_A *, Vec *, s32);
extern Mtx *func_08865F68(UnkObj_A *, s32);
extern f32 func_09C3DA00_game_sub(char *, Vec *);
extern s16 func_09C725B8_game_sub(UnkObj_A *, Vec *, s32, s32);
extern void func_09C7F420_game_sub(Vec *, s32, s32, s32, f32);
extern void func_09C6F068_game_sub(UnkObj_A *, s32, s32, f32, s32, s32);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void vec_set(Vec *dst, f32 x, f32 y, f32 z, f32 w) {
    f32 *px = &x;
    f32 *py = &y;
    f32 *pz = &z;
    f32 *pw = &w;
    asm {
        lv.s S000, 0(px)
        lv.s S001, 0(py)
        lv.s S002, 0(pz)
        lv.s S003, 0(pw)
        sv.q C000, 0(dst)
    }
}

static inline void vec_add(Vec *a, Vec *b, Vec *dst) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline void vec_xform(Mtx *m, Vec *src, Vec *dst) {
    asm {
        lv.q C100, 0(src)
        lv.q C200, 0(m)
        lv.q C210, 0x10(m)
        lv.q C220, 0x20(m)
        vmov.s S003, S103
        vtfm3.t C000, E200, C100
        sv.q C000, 0(dst)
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

#define ANGLE(e) (6.2831855f * (360.0f * (f32)*(s32 *)((e) + 0x1F4) / 65536.0f / 360.0f))
#define F(e, o) (*(f32 *)((e) + (o)))

s16 func_09C729F0_game_sub(Vec *pos, UnkObj_A *ent, s32 idx, s32 kind, Vec *ofs, s32 arg5) {
    Vec tmp;
    Mtx *m;
    f32 h;
    s16 r;

    switch ((u8)kind) {
    case 0:
    case 3:
    case 4:
    case 6:
    case 7:
    case 9:
    case 18:
    case 20:
        func_08865F24(ent, pos, idx);
        if (ofs != 0) {
            m = func_08865F68(ent, idx);
            vec_xform(m, ofs, &tmp);
            vec_add(pos, &tmp, pos);
        }
        break;
    case 5:
        func_08865F24(ent, pos, idx);
        vec_set(&tmp, 0.0f, -19.0f, -13.0f, 0.0f);
        rot_yp(&tmp, ANGLE((char *)ent));
        vec_add(pos, &tmp, pos);
        break;
    case 8:
    case 39:
        pos->x = F((char *)ent, 0x200);
        pos->y = F((char *)ent, 0x2CC);
        pos->z = F((char *)ent, 0x208);
        if (ent->unk324 == 0x13) {
            vec_set(&tmp, 0.0f, 0.0f, 50.0f, 0.0f);
            rot_yp(&tmp, ANGLE((char *)ent));
            vec_add(pos, &tmp, pos);
        }
        break;
    case 10:
        func_08865F24(ent, pos, idx);
        break;
    case 11:
        func_08865F24(ent, pos, idx);
        pos->y = F((char *)ent, 0x2CC);
        vec_set(&tmp, 0.0f, 0.0f, 20.0f, 0.0f);
        rot_yp(&tmp, ANGLE((char *)ent));
        vec_add(pos, &tmp, pos);
        break;
    case 12:
    case 19:
    case 40:
        m = func_08865F68(ent, idx);
        vec_set(&tmp, 44.0f, 0.0f, 123.0f, 0.0f);
        vec_xform(m, &tmp, &tmp);
        vec_add(&m->t, &tmp, pos);
        h = func_09C3DA00_game_sub(D_09D1A060_game_sub, pos);
        if (pos->y < 50.0f + h) {
            pos->y = h;
        }
        break;
    case 13:
        func_08865F24(ent, pos, idx);
        pos->y = F((char *)ent, 0x2CC);
        break;
    case 14:
    case 15:
        m = func_08865F68(ent, idx);
        vec_set(&tmp, 44.0f, 0.0f, 123.0f, 0.0f);
        vec_xform(m, &tmp, &tmp);
        vec_add(&m->t, &tmp, pos);
        pos->y = func_09C3DA00_game_sub(D_09D1A060_game_sub, pos);
        break;
    case 16:
        if (ent->unk1E9 == 1) {
            func_08865F24(ent, pos, idx);
        } else {
            vec_set(pos, F((char *)ent, 0x200), F((char *)ent, 0x2CC), F((char *)ent, 0x208), 0.0f);
        }
        vec_set(&tmp, 0.0f, 0.0f, -50.0f, 0.0f);
        rot_yp(&tmp, ANGLE((char *)ent));
        vec_add(pos, &tmp, pos);
        break;
    case 17:
        func_08865F24(ent, pos, idx);
        pos->y = F((char *)ent, 0x2CC);
        vec_set(&tmp, 0.0f, 0.0f, -25.0f, 0.0f);
        rot_yp(&tmp, ANGLE((char *)ent));
        vec_add(pos, &tmp, pos);
        break;
    case 21:
        if (ofs != 0) {
            vec_copy(ofs, &tmp);
        } else {
            switch (ent->unk1E8) {
            case 0:
            case 7:
                vec_set(&tmp, 10.0f, -2.0f, 190.0f, 0.0f);
                break;
            case 4:
                vec_set(&tmp, -4.9f, -0.7f, 90.0f, 0.0f);
                break;
            case 3:
            case 9:
                vec_set(&tmp, -7.8f, -10.0f, 220.0f, 0.0f);
                break;
            case 2:
                vec_set(&tmp, -5.0f, -20.0f, 155.0f, 0.0f);
                break;
            case 8:
                vec_set(&tmp, 0.0f, -50.0f, 180.0f, 0.0f);
                break;
            case 6:
                vec_set(&tmp, -4.9f, -0.7f, 90.0f, 0.0f);
                break;
            case 1:
            case 5:
            default:
                vec_set(&tmp, 0.0f, 0.0f, 0.0f, 0.0f);
                break;
            }
        }
        m = func_08865F68(ent, idx);
        vec_xform(m, &tmp, &tmp);
        vec_add(&m->t, &tmp, pos);
        break;
    case 22:
        m = func_08865F68(ent, idx);
        vec_set(&tmp, 0.0f, -2.0f, 16.0f, 0.0f);
        vec_xform(m, &tmp, &tmp);
        vec_add(&m->t, &tmp, pos);
        break;
    case 23:
    case 35:
        func_08865F24(ent, pos, idx);
        break;
    case 24:
        m = func_08865F68(ent, idx);
        vec_set(&tmp, -5.0f, 0.0f, 50.0f, 0.0f);
        vec_xform(m, &tmp, &tmp);
        pos->x = m->t.x + tmp.x;
        pos->y = F((char *)ent, 0x2CC);
        pos->z = m->t.z + tmp.z;
        break;
    case 25:
        vec_set(&tmp, 0.0f, 0.0f, 125.0f, 0.0f);
        rot_yp(&tmp, ANGLE((char *)ent));
        vec_add((Vec *)&ent->unk200, &tmp, pos);
        break;
    case 26:
        m = func_08865F68(ent, idx);
        vec_set(&tmp, 5.0f, -15.0f, 10.0f, 0.0f);
        vec_xform(m, &tmp, &tmp);
        vec_add(&m->t, &tmp, pos);
        break;
    case 31:
        m = func_08865F68(ent, idx);
        vec_set(&tmp, 44.0f, 0.0f, 123.0f, 0.0f);
        vec_xform(m, &tmp, &tmp);
        vec_add(&m->t, &tmp, pos);
        h = func_09C3DA00_game_sub(D_09D1A060_game_sub, pos);
        if (pos->y < 50.0f + h) {
            pos->y = h;
        }
        break;
    case 33:
        vec_set(pos, 13446.23f, 70.0f, 14372.39f, 0.0f);
        break;
    case 36:
        func_08865F24(ent, pos, idx);
        pos->y = 90.0f + F((char *)ent, 0x2CC);
        break;
    case 37:
    case 38:
        vec_set(&tmp, 0.0f, 0.0f, 130.0f, 0.0f);
        rot_yp(&tmp, ANGLE((char *)ent));
        pos->x = F((char *)ent, 0x200) + tmp.x;
        pos->y = F((char *)ent, 0x2CC);
        pos->z = F((char *)ent, 0x208) + tmp.z;
        break;
    case 1:
    case 2:
    case 27:
    case 28:
    case 29:
    case 30:
    case 32:
    case 34:
        break;
    }
    r = func_09C725B8_game_sub(ent, pos, kind, arg5);
    if ((u8)kind == 0x13) {
        if (r == 0) {
            tmp.x = pos->x;
            tmp.y = 20.0f + pos->y;
            tmp.z = pos->z;
            func_09C7F420_game_sub(&tmp, *(u16 *)((char *)ent + 0x1F4), 10, 0, 0.4f);
            func_09C6F068_game_sub(ent, 0xE, 0xE, 1.0f, 0, 0);
        }
    }
    return r;
}
