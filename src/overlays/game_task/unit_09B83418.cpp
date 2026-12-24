/* unit_09B83418: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B83418_game_task.
 * Owns the jump table 0x09C10328 (8 words) and two pointers to virtual
 * members, 12 bytes each, 8-aligned: 0x09C03058 {0, 0x10, 0} (v10) and
 * 0x09C03068 {0, 0x24, 0} (v24).
 */
#include "unk_sound.h"
#include "unk_objects.h"
#include "unk_nodes.h"
#include "unk_game.h"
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
};
typedef void (C::*PMF)();

struct Obj;

typedef struct Node {
    char pad0[4];
    s32 flags;      /* 0x04 */
    char pad8[0x18];
    Vec pos;        /* 0x20 */
    Obj *owner;     /* 0x30 */
    PMF pm;         /* 0x34 */
} Node;

struct Obj {
    char pad0[0xD];
    u8 kind;        /* 0x0D */
    u8 bE;
    u8 bF;
    char *owner;    /* 0x10 */
    u8 b14;
    u8 b15;
    u8 b16;
    u8 b17;
    u16 id;         /* 0x18 */
    char pad1A[4];
    u8 b1E;         /* 0x1E */
    char pad1F[0x15];
    char *w34;      /* 0x34 */
    char *w38;      /* 0x38 */
    char pad3C[4];
    Vec pos;        /* 0x40 */
    char pad50[0x18];
    s32 w68;
    char pad6C[4];
    s32 w70;
    char pad74[4];
    PMF pm;         /* 0x78 */
    Node *node;     /* 0x84 */
    char pad88[2];
    u8 b8A;
    char pad8B[9];
    s32 w94;
    char pad98[0x2A];
    s16 timer;      /* 0xC2 */
    s16 hC4;
    char padC6[0x7A];
    u8 b140;
};

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk08A62D8C *D_08A62D8C;
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern char *D_09C02ED0_game_task[];
extern char D_09C02F80_game_task[];
extern s16 D_09C02F88_game_task[];
extern s32 func_08883B54(Unk08A62D8C *, s32, s32, s32, s32, s32, Vec *, s32, s32, s32, u8);
extern Node *func_09B66C68_game_task(Unk09C18FD0 *);
extern void func_09B671B8_game_task(Obj *);
extern void func_09B672F8_game_task(Obj *);
extern void func_09B674C0_game_task(Obj *, UnkObj_A *, s32, char *);
extern s32 func_09B67638_game_task(Obj *, s32);
extern s32 func_09B67BE8_game_task(Obj *);
extern void func_09B837B0_game_task(Obj *);
extern void func_09B846B8_game_task(Obj *);
extern void func_09CB22E8(Vec *, s32, f32);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void scale_rate(Obj *o) {
    u16 v = (u16)(1.5f * (f32)(u32)o->b1E);

    if (v > 0xFF) {
        v = 0xFF;
    }
    o->b1E = v;
}

static inline void set_pm(Obj *o, PMF pm) {
    if (pm) {
        o->pm = pm;
    }
}

static inline void set_owner(Node *n, Obj *o, PMF pm) {
    if (o != 0 && pm) {
        n->owner = o;
        n->pm = pm;
    }
}

static inline u16 cur_id(char *g) {
    return *(u16 *)(g + 0x6AF0E);
}

void func_09B83418_game_task(Obj *o) {
    o->b140 = 1;
    o->bE = 0xFF;
    o->b14 = 0;
    o->b16 = 0;
    o->w68 = 0;
    o->w70 = 0;
    if (D_09C02F88_game_task[o->kind] != -1) {
        func_09B674C0_game_task(o, (UnkObj_A *)o->owner, D_09C02F88_game_task[o->kind], D_09C02F80_game_task);
    }
    switch (o->kind) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 6:
    default:
        o->w34 = 0;
        o->w38 = D_09C02ED0_game_task[o->kind];
        func_09B67638_game_task(o, 0x100);
        break;
    case 4:
        o->w34 = D_09C02ED0_game_task[o->kind];
        o->w38 = 0;
        func_09B67638_game_task(o, 0x400);
        o->w94 = 0;
        o->b140 = 0;
        if (o->id == cur_id((char *)D_089CC438)) {
            func_09CB22E8(&o->pos, 5, 1.0f);
            func_08883B54(D_08A62D8C, 1, 0x89, 0, func_09B67BE8_game_task(o), 0, &o->pos, 1, 0, 0, 0);
        }
        func_09B837B0_game_task(o);
        break;
    case 5:
        o->w34 = D_09C02ED0_game_task[o->kind];
        o->w38 = 0;
        func_09B67638_game_task(o, 4);
        func_09B846B8_game_task(o);
        o->hC4 = 0;
        switch (o->b8A) {
        case 1:
            scale_rate(o);
            break;
        }
        break;
    case 7:
        o->b14 = 0;
        o->w34 = D_09C02ED0_game_task[o->kind];
        o->w38 = D_09C02ED0_game_task[0];
        func_09B67638_game_task(o, 0x100);
        break;
    }
    o->timer = 0;
    o->node = func_09B66C68_game_task(D_09C18FD0_game_task);
    if (o->node != 0) {
        set_owner(o->node, o, (PMF)&C::v10);
        vec_copy(&o->pos, &o->node->pos);
        o->node->flags &= ~4;
    } else {
        func_09B672F8_game_task(o);
        return;
    }
    func_09B671B8_game_task(o);
    set_pm(o, &C::v24);
}

}
