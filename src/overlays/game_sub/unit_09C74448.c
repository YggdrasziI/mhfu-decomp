/* func_09C74448_game_sub: computes a position for an owner by a kind
 * (mode byte, first switch) and the owner state byte at +0x1E8 (inner
 * switches): node point, node point plus an offset rotated about Y by the
 * owner angle, or a node matrix translation plus a transformed offset;
 * then passes it to func_09C725B8_game_sub. Names are hypotheses. */
#include "unk_game.h"
#pragma optimize_for_size off

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Mtx {
    Vec r[4];
} __attribute__((aligned(16))) Mtx;

typedef struct Obj {
    char pad0[0x1E8];
    u8 b1E8;
    char pad1E9[0x1F4 - 0x1E9];
    s32 ang;
    char pad1F8[0x200 - 0x1F8];
    f32 px;
    f32 py;
    f32 pz;
    char pad20C[0x2CC - 0x20C];
    f32 ground;
} Obj;

extern Unk089CC438 *D_089CC438;
extern char *D_08A631A0;

extern void func_08865F24(Obj *, Vec *, s32);
extern Mtx *func_08865F68(Obj *, s32);
extern u16 func_088900C4(char *, s32);
extern s32 func_09C725B8_game_sub(Obj *, Vec *, s32, s32);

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

static inline void vec_xform(Vec *src, Mtx *m, Vec *dst) {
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

static inline void vec_add(Vec *dst, Vec *a, Vec *b) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline void vec_scale(Vec *dst, Vec *src, f32 s) {
    f32 *ps = &s;
    asm {
        lv.q C000, 0(src)
        lv.s S010, 0(ps)
        vscl.t C000, C000, S010
        sv.q C000, 0(dst)
    }
}

s16 func_09C74448_game_sub(Vec *out, Obj *o, s32 node, s32 mode) {
    Vec off;
    Mtx *m;
    s32 f;

    switch ((u8)mode) {
    case 0:
        switch (o->b1E8) {
        case 0xC:
        case 0x46:
        case 0x19:
            func_08865F24(o, out, node);
            out->y = o->ground;
            off.z = -10.0f;
            off.x = 0.0f;
            off.y = 0.0f;
            rot_yp(&off, 6.2831855f * (360.0f * (f32)o->ang / 65536.0f / 360.0f));
            out->x += off.x;
            out->y += off.y;
            out->z += off.z;
            break;
        case 0x12:
            func_08865F24(o, out, node);
            out->y = o->ground;
            off.z = -20.0f;
            off.x = 0.0f;
            off.y = 0.0f;
            rot_yp(&off, 6.2831855f * (360.0f * (f32)o->ang / 65536.0f / 360.0f));
            out->x += off.x;
            out->y += off.y;
            out->z += off.z;
            break;
        default:
            func_08865F24(o, out, node);
            out->y = o->ground;
            break;
        }
        break;
    case 3:
        switch (o->b1E8) {
        case 4:
        case 5:
        case 0x44:
        case 0x20:
            if ((s16)node == 0x11) {
                func_08865F24(o, out, node);
                func_08865F24(o, &off, 0xE);
                vec_add(out, out, &off);
                vec_scale(out, out, 0.5f);
            } else {
                func_08865F24(o, out, node);
            }
            out->y = o->ground;
            break;
        case 9:
        case 0x17:
            func_08865F24(o, out, node);
            out->y = o->ground;
            off.x = 0.02f * (f32)((func_088900C4(D_08A631A0, 1) & 0x3FF) - 0x200);
            off.y = 0.0f;
            off.z = 0.0f;
            rot_yp(&off, 6.2831855f * (360.0f * (f32)o->ang / 65536.0f / 360.0f));
            out->x += off.x;
            out->y += off.y;
            out->z += off.z;
            break;
        default:
            func_08865F24(o, out, node);
            out->y = o->ground;
            break;
        }
        break;
    case 6:
        switch (o->b1E8) {
        default:
            func_08865F24(o, out, node);
            out->y = o->ground;
            break;
        case 0xC:
        case 0x46:
        case 0x19:
            out->x = o->px;
            out->y = o->ground;
            out->z = o->pz;
            break;
        }
        break;
    case 7:
        switch (o->b1E8) {
        default:
            func_08865F24(o, out, node);
            out->y = o->ground;
            break;
        case 9:
        case 0x17:
            func_08865F24(o, out, node);
            break;
        case 0x11:
        case 0x2F:
        case 0x16:
            m = func_08865F68(o, node);
            off.x = 100.0f;
            off.y = 0.0f;
            off.z = 0.0f;
            vec_xform(&off, m, &off);
            func_08865F24(o, out, node);
            out->y = o->ground;
            out->x += off.x;
            out->z += off.z;
            break;
        }
        break;
    case 0x13:
    case 0x28:
        func_08865F24(o, out, node);
        out->y = o->ground;
        break;
    case 0x14:
        switch (o->b1E8) {
        default:
            func_08865F24(o, out, node);
            out->y = o->ground;
            break;
        case 0xC:
        case 0x46:
        case 0x19:
            func_08865F24(o, out, node);
            out->y = o->ground;
            off.z = -10.0f;
            off.x = 0.0f;
            off.y = 0.0f;
            rot_yp(&off, 6.2831855f * (360.0f * (f32)o->ang / 65536.0f / 360.0f));
            out->x += off.x;
            out->y += off.y;
            out->z += off.z;
            break;
        }
        break;
    case 0x1C:
        f = *(u32 *)(s32)((char *)D_089CC438 + 0x6AF14) & 1;
        if (((u32)(f != 0) != 0 && o->b1E8 == 1) || ((s32)(f != 0) == 0 && o->b1E8 == 10)) {
            m = func_08865F68(o, node);
            off.z = 15.0f;
            off.x = 0.0f;
            off.y = 0.0f;
            vec_xform(&off, m, &off);
            out->x = m->r[3].x;
            out->y = m->r[3].y;
            out->z = m->r[3].z;
            out->x += off.x;
            out->y += off.y;
            out->z += off.z;
        }
        break;
    case 0x1E:
        m = func_08865F68(o, node);
        off.y = -14.0f;
        off.z = 45.0f;
        off.x = 0.0f;
        vec_xform(&off, m, &off);
        out->x = m->r[3].x;
        out->y = m->r[3].y;
        out->z = m->r[3].z;
        out->x += off.x;
        out->y += off.y;
        out->z += off.z;
        break;
    case 0x20:
        m = func_08865F68(o, node);
        off.x = 58.2f;
        off.z = -474.0f;
        off.y = 0.0f;
        vec_xform(&off, m, &off);
        out->x = m->r[3].x;
        out->y = m->r[3].y;
        out->z = m->r[3].z;
        out->x += off.x;
        out->y = o->ground;
        out->z += off.z;
        break;
    }
    return (s16)func_09C725B8_game_sub(o, out, mode, 0);
}
