/* unit_09B8B018: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B8B018_game_task.
 */
#include "unk_objects.h"
#include "unk_game.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

struct Obj;
typedef void (Obj::*PMF)();

typedef struct Part {
    s32 w0;
    s32 flags;      /* 0x04 */
    char pad8[8];
    s32 w10;        /* 0x10 */
    char pad14[0xC];
    Vec pos;        /* 0x20 */
    struct Obj *self; /* 0x30 */
    PMF draw;       /* 0x34 */
} Part;

typedef struct Obj {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    struct Obj *next; /* 0x04 */
    struct Obj *prev; /* 0x08 */
    u8 bC;
    u8 kind;        /* 0x0D */
    u8 bE;
    u8 bF;
    char *owner;    /* 0x10 */
    u8 b14;
    u8 b15;
    char pad16[2];
    u16 id;         /* 0x18 */
    char pad1A[3];
    u8 b1D;
    char pad1E[8];
    u8 b26;
    char pad27[0xD];
    s32 w34;
    s32 w38;
    char pad3C[4];
    Vec pos;        /* 0x40 */
    Vec old;        /* 0x50 */
    char pad60[6];
    u16 h66;
    char pad68[0xF];
    u8 b77;
    PMF step;       /* 0x78 */
    Part *part;     /* 0x84 */
    char pad88[2];
    u8 b8A;
    u8 state;       /* 0x8B */
    char pad8C[4];
    s32 rx;         /* 0x90 */
    s32 ry;
    s32 rz;
    char pad9C[4];
    Vec vel;        /* 0xA0 */
    Vec acc;        /* 0xB0 */
    char padC0[2];
    s16 timer;      /* 0xC2 */
    s16 hC4;
    char padC6[0xA];
    u16 hD0;
    char padD2[0xE];
    u8 bE0;
} Obj;

extern "C" {

extern Unk089CC438 *D_089CC438;
extern void func_09B8B160_game_task(Obj *);
extern void func_09C59338(s16, u8, u8, Vec *, f32);
extern void func_09C6F590(UnkObj_A *, Vec *, s32, f32);

static inline u16 cur_id(char *g) {
    return *(u16 *)(g + 0x6AF0E);
}

void func_09B8B018_game_task(Obj *o) {
    switch (o->kind) {
    case 0:
    case 1:
    case 5:
    case 6:
    default:
        o->v8();
        break;
    case 2:
    case 3:
    case 7:
    case 8:
        o->v7();
        break;
    case 4:
        if (o->id == cur_id((char *)D_089CC438)) {
            func_09B8B160_game_task(o);
            func_09C59338(0, 0xB, 0, &o->pos, 2.0f);
            func_09C59338(0, 0xB, 1, &o->pos, 2.0f);
            func_09C6F590((UnkObj_A *)o->owner, &o->pos, 0x22, 16.0f);
        }
        o->b1D = 0;
        o->v8();
        break;
    }
}

}
