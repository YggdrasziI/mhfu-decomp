/* unit_09B87180: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B87180_game_task.
 */
#include "unk_objects.h"
#pragma optimize_for_size off
typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Node {
    char pad0[4];
    s32 flags;      /* 0x04 */
    char pad8[0x18];
    Vec pos;        /* 0x20 */
} Node;

typedef struct Obj {
    char *vt;
    char pad4[8];
    u8 group;       /* 0x0C */
    u8 kind;        /* 0x0D */
    char padE[2];
    char *owner;    /* 0x10 */
    u8 b14;
    char pad15[3];
    u16 id;         /* 0x18 */
    char pad1A[0x26];
    Vec pos;        /* 0x40 */
    char pad50[0x28];
    s32 pm[3];      /* 0x78 */
    Node *node;     /* 0x84 */
    char pad88;
    u8 state;       /* 0x89 */
    u8 b8A;
    u8 b8B;
    char pad8C[4];
    s32 rx;         /* 0x90 */
    s32 ry;
    s32 rz;
    char pad9C[4];
    f32 scale;      /* 0xA0 */
    f32 velY;       /* 0xA4 */
    f32 speed;      /* 0xA8 */
    char padAC[8];
    f32 accY;       /* 0xB4 */
    char padB8[0xA];
    s16 timer;      /* 0xC2 */
    s16 hC4;
} Obj;

extern void func_08865F24(UnkObj_A *, Vec *, s16);

void func_09B87180_game_task(Obj *o, UnkObj_A *e) {
    Vec a;
    Vec b;

    if (o->kind == 4 || o->kind == 6) {
        func_08865F24((UnkObj_A *)(char *)e, &a, 6);
        o->pos.x = a.x;
        o->pos.y = a.y;
        o->pos.z = a.z;
    } else if (o->kind != 8) {
        func_08865F24((UnkObj_A *)(char *)e, &a, 6);
        func_08865F24((UnkObj_A *)(char *)e, &b, 9);
        o->pos.x = (a.x + b.x) / 2.0f;
        if (o->kind == 1) {
            o->pos.y = 20.0f * o->scale + (a.y + b.y) / 2.0f;
        } else {
            o->pos.y = 20.0f + (a.y + b.y) / 2.0f;
        }
        o->pos.z = (a.z + b.z) / 2.0f;
    } else {
        func_08865F24((UnkObj_A *)(char *)e, &a, 6);
        o->pos.x = a.x;
        o->pos.y = a.y;
        o->pos.z = a.z;
    }
    o->rx = e->unk1F0;
    o->ry = e->unk1F4;
    o->rz = e->unk1F8;
}
