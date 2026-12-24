/* unit_09B83920: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B83920_game_task.
 * Owns the jump table 0x09C10348 (8 words) and four pointers to virtual
 * members, 12 bytes each, 8-aligned, all {0, 0x28, 0} (v28): 0x09C03088,
 * 0x09C03098, 0x09C030A8 and 0x09C030B8.
 */
#include "unk_player.h"
#include "unk_sound.h"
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

struct C {
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
};
typedef void (C::*PMF)();

struct Obj;

struct VObj {
    virtual void v08();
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
    virtual void v44();
    virtual void v48();
    virtual void v4C();
    virtual void v50();
    virtual void v54(s32, s32, Obj *, s32);
};

typedef struct Node {
    char pad0[4];
    s32 flags;      /* 0x04 */
    char pad8[0x18];
    Vec pos;        /* 0x20 */
} Node;

struct Obj {
    char pad0[0xD];
    u8 kind;        /* 0x0D */
    char padE[2];
    char *owner;    /* 0x10 */
    u8 b14;
    char pad15[3];
    u16 id;         /* 0x18 */
    char pad1A[2];
    u8 b1C;
    u8 b1D;
    char pad1E[0x1E];
    u8 b3C;
    char pad3D[3];
    Vec pos;        /* 0x40 */
    char pad50[0x26];
    u8 b76;
    char pad77;
    PMF pm;         /* 0x78 */
    Node *node;     /* 0x84 */
    char pad88[2];
    u8 b8A;
    char pad8B[0x37];
    s16 timer;      /* 0xC2 */
    s16 hC4;
    char padC6[0x7A];
    u8 b140;
};

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk08A62D8C *D_08A62D8C;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern s32 func_08883B54(Unk08A62D8C *, s32, s32, s32, s32, s32, Vec *, s32, s32, s32, u8);
extern UnkObj_A *func_088DCEBC(Unk09A4F0C4 *, s32);
extern void func_09B642D0_game_task(s32, s32, s32, s32, s32, s32);
extern s32 func_09B67BE8_game_task(Obj *);
extern u8 func_09B83E80_game_task(Obj *);
extern void func_09B846B8_game_task(Obj *);
extern void func_09B84750_game_task(Obj *);
extern void func_09C752D0(Vec *, s32, f32);
extern void func_09CB22E8(Vec *, s32, f32);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void set_pm(Obj *o, PMF pm) {
    if (pm) {
        o->pm = pm;
    }
}

static inline u16 cur_id(char *g) {
    return *(u16 *)(g + 0x6AF0E);
}

void func_09B83920_game_task(Obj *o) {
    if (++o->timer > 9000) {
        if (o->b76 == 0) {
            VObj *p = (VObj *)func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
            p->v54(0xF, 0, o, 0);
        }
        o->b14 = 0;
        set_pm(o, &C::v28);
        return;
    }
    switch (o->kind) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 6:
    case 7:
    default:
        if (o->b3C != 0) {
            if (o->b76 == 0) {
                Unk09A4F0C4 *m = D_09A4F0C4;
                VObj *p = (VObj *)func_088DCEBC(m, D_089CC438->unk28);
                p->v54(9, 0, o, 0);
            }
            set_pm(o, &C::v28);
            if (o->kind == 0) {
                if (o->id == cur_id((char *)D_089CC438)) {
                    func_09C752D0(&o->pos, 0x10, 2.0f);
                }
                func_09B642D0_game_task((s32)D_09C18FD0_game_task, (s32)o->owner, (s32)&o->pos, 2, o->id, o->b8A);
            } else if (o->kind == 1) {
                if (o->id == cur_id((char *)D_089CC438)) {
                    func_09C752D0(&o->pos, 0x10, 3.0f);
                }
                func_09B642D0_game_task((s32)D_09C18FD0_game_task, (s32)o->owner, (s32)&o->pos, 0x16, o->id, o->b8A);
            } else if (o->kind == 7) {
                if (o->id == cur_id((char *)D_089CC438)) {
                    func_09C752D0(&o->pos, 0x10, 2.0f);
                }
                func_09B642D0_game_task((s32)D_09C18FD0_game_task, (s32)o->owner, (s32)&o->pos, 0x29, o->id, o->b8A);
            } else {
                if (o->id == cur_id((char *)D_089CC438)) {
                    func_09CB22E8(&o->pos, 0xD, 1.0f);
                    func_09CB22E8(&o->pos, 0xE, 1.0f);
                    func_08883B54(D_08A62D8C, 1, 0x93, 0, func_09B67BE8_game_task(o), 0, &o->pos, 1, 0, 0, 0);
                }
                func_09B642D0_game_task((s32)D_09C18FD0_game_task, (s32)o->owner, (s32)&o->pos, 0x23, o->id, o->b8A);
            }
        } else if (o->kind == 7) {
            func_09B84750_game_task(o);
        }
        break;
    case 4:
        if (func_09B83E80_game_task(o) == 1) {
            o->b14 = 0;
            set_pm(o, &C::v28);
            return;
        }
        o->b1D = 0x63;
        break;
    case 5:
        if (o->timer <= 0xE0) {
            func_09B846B8_game_task(o);
            o->b1C = 0x63;
        } else if (o->hC4 == 0) {
            o->b1C = 5;
            if (o->id == cur_id((char *)D_089CC438)) {
                func_08883B54(D_08A62D8C, 1, 0x4F, 0, func_09B67BE8_game_task(o), 0, &o->pos, 0xE, 0, 0, 0);
                func_09C752D0(&o->pos, 0x10, 2.0f);
            }
            o->hC4++;
            o->b140 = 0;
        }
        if (o->b14 == 0) {
            set_pm(o, &C::v28);
            return;
        }
        break;
    }
    if (o->node != 0) {
        vec_copy(&o->pos, &o->node->pos);
        o->node->flags &= ~4;
    }
}

}
