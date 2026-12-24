/* unit_09B82110: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B82110_game_task.
 * Owns the jump tables 0x09C102E8 (first switch) and 0x09C102C8 (second), 8
 * words each.
 */
#include "unk_sound.h"
#include "unk_objects.h"
#include "unk_game.h"
#include "unk_nodes.h"

#pragma optimize_for_size off

typedef signed int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef signed char s8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Sub {
    char pad0[4];
    char *w4;
    char pad8[8];
    Vec v10;
    s16 h20;
} Sub;

struct Obj {
    virtual void v08(s32);
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C();
    virtual void v40();
    virtual void v44(char *);
    virtual void v48();
    virtual void v4C(char *);
    Obj *next;      /* 0x04 */
    Obj *prev;      /* 0x08 */
    u8 bC;
    u8 kind;        /* 0x0D */
    u8 bE;
    u8 bF;
    char *owner;    /* 0x10 */
    u8 b14;
    u8 b15;
    char pad16[2];
    u16 id;         /* 0x18 */
    char pad1A[4];
    u8 b1E;         /* 0x1E */
    char pad1F[0x21];
    Vec pos;        /* 0x40 */
    char pad50[0x25];
    u8 b75;
    u8 b76;
    u8 b77;
    char pad78[0x12];
    u8 b8A;
    char pad8B[9];
    s32 w94;
    char pad98[0x48];
    Sub sub;        /* 0xE0 */
};

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk08A62D8C *D_08A62D8C;
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern s32 func_08883B54(Unk08A62D8C *, s32, s32, s32, s32, s32, Vec *, s32, s32, s32, u8);
extern void func_08859C40(void *, Obj *);
extern u8 func_088D6A1C(UnkObj_A *, u8);
extern s32 func_09AD7188_game_task(UnkObj_A *arg0, Vec *pos, char **out, s16 *node, Vec *hit);
extern s32 func_09B67BE8_game_task(Obj *);
extern void func_09C752D0(Vec *, s32, f32);

static inline void vec_rot_y(Vec *v, f32 a) {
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

static inline void vec_add(Vec *v, f32 x, f32 y, f32 z) {
    v->x += x;
    v->y += y;
    v->z += z;
}

static inline void scale_rate(Obj *o) {
    u16 v = (u16)(1.5f * (f32)(u32)o->b1E);

    if (v > 0xFF) {
        v = 0xFF;
    }
    o->b1E = v;
}


static inline void link(Unk09C18FD0 *m, Obj *o) {
    if (m->unk502C == 0) {
        m->unk502C = (Unk09C18FD0_502C *)o;
    } else {
        o->next = (Obj *)m->unk502C;
        o->prev = 0;
        m->unk502C->unk8 = (Unk09C18FD0_502C *)o;
        m->unk502C = (Unk09C18FD0_502C *)o;
    }
    m->unk5030 = (Unk09C18FD0_502C *)o;
    m->unk5034++;
}

static inline void unlink(Unk09C18FD0 *m, Obj *o) {
    Obj *next = o->next;
    Obj *prev = o->prev;

    if (next == 0 && prev == 0) {
        if (m->unk502C != (Unk09C18FD0_502C *)o) {
            return;
        }
        m->unk502C = 0;
    }
    if (next != 0) {
        if (prev != 0) {
            next->prev = prev;
        } else {
            m->unk502C = (Unk09C18FD0_502C *)next;
            next->prev = 0;
        }
    }
    if (prev != 0) {
        if (next != 0) {
            prev->next = next;
        } else {
            prev->next = 0;
            m->unk5030 = (Unk09C18FD0_502C *)prev;
        }
    }
    m->unk5034--;
}

static inline void destroy(Unk09C18FD0 *m, Obj *o) {
    if (o != 0) {
        o->v08(1);
    }
    func_08859C40(&m->unk5000, o);
}

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))

void func_09B82110_game_task(Obj *o, UnkObj_A *owner, Vec *pos, s32 kind, s32 id) {
    Vec v;
    Sub *sub;

    o->bC = 0xA;
    o->kind = kind;
    o->bF = 0;
    o->owner = (char *)owner;
    o->b15 = owner->unk1E6;
    o->pos.x = pos->x;
    o->pos.y = pos->y;
    o->pos.z = pos->z;
    o->pos.w = pos->w;
    o->id = id;
    o->b75 = 1;
    o->w94 = owner->unk1F4;
    switch (o->kind) {
    case 0:
    case 2:
    case 3:
    case 7:
    default:
        o->pos.y += 50.0f;
        if (o->id == D_089CC438->unk6AF0E) {
            func_08883B54(D_08A62D8C, 1, 0x3C, 0, func_09B67BE8_game_task(o), 0, &o->pos, 1, 0, 0, 0);
        }
        break;
    case 1:
        o->pos.y += 75.0f;
        if (o->id == D_089CC438->unk6AF0E) {
            func_08883B54(D_08A62D8C, 1, 0x3C, 0, func_09B67BE8_game_task(o), 0, &o->pos, 1, 0, 0, 0);
        }
        break;
    case 4:
        v.x = 0.0f;
        v.y = 0.0f;
        v.z = 80.0f;
        vec_rot_y(&v, ANG(owner->unk1F4));
        o->pos.x += v.x;
        o->pos.y += v.y;
        o->pos.z += v.z;
        break;
    case 5:
        sub = &o->sub;
        if ((u8)func_09AD7188_game_task(owner, pos, &sub->w4, &sub->h20, &sub->v10) == 0) {
            if ((u16)id == D_089CC438->unk6AF0E) {
                func_09C752D0(pos, 0x10, 0.5f);
            }
            unlink(D_09C18FD0_game_task, o);
            destroy(D_09C18FD0_game_task, o);
            return;
        }
        o->b77 = 0xFA;
        if (o->id == D_089CC438->unk6AF0E) {
            func_08883B54(D_08A62D8C, 1, 0x3C, 0, func_09B67BE8_game_task(o), 0, &o->pos, 1, 0, 0, 0);
            func_08883B54(D_08A62D8C, 1, 0x94, 0, func_09B67BE8_game_task(o), 0, &o->pos, 1, 0, 0, 0);
        }
        if (func_088D6A1C(owner, 0x45) == 1) {
            scale_rate(o);
        }
        break;
    case 6:
        o->pos.y += 35.0f;
        if (o->id == D_089CC438->unk6AF0E) {
            func_08883B54(D_08A62D8C, 1, 0x3C, 0, func_09B67BE8_game_task(o), 0, &o->pos, 1, 0, 0, 0);
        }
        break;
    }
    o->b8A = 0;
    if (owner != 0) {
        switch ((u8)kind) {
        case 0:
        case 1:
        case 6:
        case 7:
            o->v44((char *)owner);
            break;
        case 4:
            o->v4C((char *)owner);
            break;
        case 2:
        case 3:
        case 5:
            break;
        }
        if (func_088D6A1C(owner, 0x45) == 1) {
            o->b8A = 1;
        }
    }
    link(D_09C18FD0_game_task, o);
}

}
