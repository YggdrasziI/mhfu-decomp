/* unit_09B8B288: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B8B288_game_task.
 */
#include "unk_sound.h"
#include "unk_objects.h"
#include "unk_game.h"
#pragma optimize_for_size off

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

typedef struct Part {
    s32 w0;
    s32 flags;      /* 0x04 */
    char pad8[8];
    s32 w10;        /* 0x10 */
    char pad14[0xC];
    Vec pos;        /* 0x20 */
    struct Obj *self; /* 0x30 */
    f32 draw[3];    /* 0x34 */
} Part;

typedef struct Obj {
    void *vtbl;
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
    f32 step[3];    /* 0x78 */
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

extern Unk089CC438 *D_089CC438;
extern Unk08A62D8C *D_08A62D8C;
extern s8 D_089AA1C8[];
extern char *D_09C121B0_game_task;
extern s32 func_08883B54(Unk08A62D8C *, s32, s32, s32, s32, s32, Vec *, s32, s32, s32, u8);
extern s32 func_09ACB3E0_game_task(UnkObj_A *, s32, s32, s32, s32, Vec *, s32);
extern s32 func_09B67BE8_game_task(Obj *);

static inline u16 cur_id(char *g) {
    return *(u16 *)(g + 0x6AF0E);
}

typedef struct Mgr {
    char pad0[0x1220];
    char *ent[20];
} Mgr;

static inline char *get_entry(char *base, s32 i) {
    if (i < 0 || i >= 20) {
        return 0;
    }
    return ((Mgr *)base)->ent[i];
}

void func_09B8B288_game_task(Obj *o, s16 step) {
    char *e;
    s16 i;

    if (o->id != cur_id((char *)D_089CC438)) {
        return;
    }
    switch (o->kind) {
    case 0:
        switch (step) {
        case 0:
            func_08883B54(D_08A62D8C, 6, 0x38, 0, func_09B67BE8_game_task(o), 0, &o->pos, 8, 0, 0, 0);
            break;
        case 1:
            func_08883B54(D_08A62D8C, 6, 0x30, 0, func_09B67BE8_game_task(o), 0, &o->pos, 8, 0, 0, 0);
            break;
        }
        break;
    case 1:
        switch (step) {
        case 0:
            break;
        case 1:
            func_08883B54(D_08A62D8C, 6, 0x32, 0, func_09B67BE8_game_task(o), 0, &o->pos, 8, 0, 0, 0);
            break;
        }
        break;
    case 2:
    case 3:
    case 8:
        switch (step) {
        case 0:
            func_08883B54(D_08A62D8C, 6, 0x34, 0, func_09B67BE8_game_task(o), 0, &o->pos, 8, 0, 0, 0);
            break;
        }
        break;
    case 4:
        for (i = 0; i < 20; i++) {
            e = get_entry(D_09C121B0_game_task, i);
            if (e != 0 && *(u8 *)(e + 0x1E9) != 0 && (*(u8 *)(e + 0x1E8) == 7 || *(u8 *)(e + 0x1E8) == 0x32)) {
                break;
            }
        }
        switch (step) {
        case 0:
            func_09ACB3E0_game_task((UnkObj_A *)e, 0x2C, D_089AA1C8[*(u8 *)(e + 0x1E8)], func_09B67BE8_game_task(o), 0, &o->pos, 1);
            break;
        case 1:
            func_09ACB3E0_game_task((UnkObj_A *)e, 0x2D, D_089AA1C8[*(u8 *)(e + 0x1E8)], func_09B67BE8_game_task(o), 0, &o->pos, 1);
            break;
        case 2:
            func_09ACB3E0_game_task((UnkObj_A *)e, 0x2B, D_089AA1C8[*(u8 *)(e + 0x1E8)], func_09B67BE8_game_task(o), 0, &o->pos, 1);
            break;
        }
        break;
    case 7:
        switch (step) {
        case 1:
            func_08883B54(D_08A62D8C, 6, 0x34, 0, func_09B67BE8_game_task(o), 0, &o->pos, 8, 0, 0, 0);
            break;
        case 2:
            func_08883B54(D_08A62D8C, 6, 0x36, 0, func_09B67BE8_game_task(o), 0, &o->pos, 8, 0, 0, 0);
            break;
        }
        break;
    }
}
