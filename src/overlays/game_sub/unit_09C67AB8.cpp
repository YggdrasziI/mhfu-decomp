/* unit_09C67AB8: 0x09C67AB8-0x09C67DE4, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C67AB8_game_sub.
 * Owns the jump table jtbl_09CF9C68_game_sub (11 words) in its .rodata and
 * the pointer-to-member constant D_09CE9610_game_sub {0, 0x20, 0} in its
 * .data.
 */
#include "unk_main.h"
#include "unk_nodes.h"
#pragma optimize_for_size off
typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;

struct C {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
};
typedef void (C::*PMF)();

struct Ent {
    char *child;        /* 0x00 */
    char pad04[0x1C];
    f32 f20;            /* 0x20 */
    f32 f24;            /* 0x24 */
    f32 f28;            /* 0x28 */
    char pad2C[8];
    f32 f34;            /* 0x34 */
    char pad38[4];
    s16 h3C;            /* 0x3C */
    s16 h3E;            /* 0x3E */
    s16 h40;            /* 0x40 */
    s16 h42;            /* 0x42 */
    s16 h44;            /* 0x44 */
    char pad46[0xA];
};

struct Obj {
    char pad00[0x10];
    f32 x, y, z;        /* 0x10 */
    char pad1C[8];
    u8 kind;            /* 0x24 */
    char pad25[0x13];
    s16 h38;            /* 0x38 */
    char pad3A[2];
    f32 f3C;            /* 0x3C */
    char pad40[0xC];
    PMF pm;             /* 0x4C */
    char pad58[8];
    Ent ent[1];         /* 0x60 */
    char padB0[0x240 - 0xB0];
    f32 f240;           /* 0x240 */
    f32 f244;
    f32 f248;           /* 0x248 */
};

extern "C" {
extern Unk08A631A0 *D_08A631A0;
extern Unk09D19760 *D_09D19760_game_sub;
extern s16 D_09CE95B0_game_sub[];
u16 func_088900C4(Unk08A631A0 *, s32);
char *func_09C336F0_game_sub(Unk09D19760 *p, u8 count, u8 val, u8 mode);
void func_09C56DF8_game_sub(char *p, Obj *v);
void func_09C68310_game_sub(Obj *p);

void func_09C67AB8_game_sub(Obj *obj) {
    s16 n;
    Ent *e;
    s16 i;
    f32 y;
    char *c;

    obj->h38 = 0;
    n = D_09CE95B0_game_sub[obj->kind];
    e = obj->ent;
    switch (obj->kind) {
    case 0:
        obj->y += 20.0f;
        break;
    case 6:
        y = obj->y;
        obj->x = 0.0f;
        obj->y = 0.0f;
        obj->z = 0.0f;
        break;
    }
    for (i = 0; i < n; i++, e++) {
        e->h3C = i;
        e->h42 = 0;
        e->f34 = obj->f3C;
        e->h44 = 0;
        e->f20 = 0.0f;
        e->f24 = 0.0f;
        e->f28 = 0.0f;
        switch (obj->kind) {
        case 0:
            e->h3E = func_088900C4(D_08A631A0, 1);
            e->h40 = 0;
            break;
        case 1:
        case 5:
        case 8:
        case 9:
        case 10:
            e->h3C = func_088900C4(D_08A631A0, 1) & 7;
            e->h42 = -(i & 1) * 4;
            e->h3E = 0;
            e->h40 = 0;
            e->f20 = (f32)i * (10.0f * obj->f240 * (0.001f * (f32)((func_088900C4(D_08A631A0, 1) & 0x3FF) - 0x200)));
            e->f24 = 0.0f;
            e->f28 = (f32)i * (10.0f * obj->f248 * (0.001f * (f32)((func_088900C4(D_08A631A0, 1) & 0x3FF) - 0x200)));
            break;
        case 2:
            e->h3C = func_088900C4(D_08A631A0, 1) & 7;
            e->h3E = 0;
            e->h40 = 0;
            break;
        case 3:
        case 4:
        case 7:
            e->h3E = func_088900C4(D_08A631A0, 1);
            e->h40 = (u8)func_088900C4(D_08A631A0, 1) - 0x80;
            break;
        case 6:
            e->h42 = -i * 2;
            e->f24 = y;
            e->h3C = func_088900C4(D_08A631A0, 1) & 7;
            e->h3E = 0;
            e->h40 = 0;
            break;
        }
        c = func_09C336F0_game_sub(D_09D19760_game_sub, 1, 8, 0);
        e->child = c;
        if (c != 0) {
            c[0x20] = i;
            func_09C56DF8_game_sub(e->child, obj);
        }
    }
    func_09C68310_game_sub(obj);
    {
        PMF pm = &C::v6;
        if (pm) {
            obj->pm = pm;
        }
    }
}

}
