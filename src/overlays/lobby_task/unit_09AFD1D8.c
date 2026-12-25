/* unit_09AFD1D8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AFD1D8_lobby_task.
 * Owns the initialiser of t at 0x09B0E060 (8 bytes).
 * Names are hypotheses read from the code.
 */
#include "unk_stage.h"
#include "unk_main.h"
#pragma optimize_for_size off
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Obj {
    char *vtbl;         /* 0x00 */
    s32 flags;          /* 0x04 */
    s32 w08;            /* 0x08 */
    s32 w0C;            /* 0x0C */
    char pad10[0xC];
    char pm[0xC];       /* 0x1C */
    char pad28[4];
    char *mdl;          /* 0x2C */
    char *w30;          /* 0x30 */
    char *owner;        /* 0x34 */
    u8 kind;            /* 0x38 */
    char pad39;
    s16 part;           /* 0x3A */
    u16 frame;          /* 0x3C */
    s16 h3E;            /* 0x3E */
    u16 h40;            /* 0x40 */
    u16 h42;            /* 0x42 */
    u16 h44;            /* 0x44 */
    u16 h46;            /* 0x46 */
    u8 b48;             /* 0x48 */
    char pad49[7];
    Vec pos;            /* 0x50 */
    Vec v60;            /* 0x60 */
    Vec ang;            /* 0x70 */
    s32 w80[4];         /* 0x80 */
} Obj;

#define RND() func_088900C4(D_08A631A0, 1)

extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern Unk09A4F060 *D_09A4F060;
extern void func_088C5E9C(Unk09A4F060 *, u8, char *, s32, s16, Vec *, s32 *);

typedef struct Cnt {
    u8 base, range;
} Cnt;

typedef struct Ang {
    s32 x, y, z, w;
} __attribute__((aligned(16))) Ang;

void func_09AFD1D8_lobby_task(Obj *o) {
    Cnt t[4] = { { 5, 2 }, { 5, 3 }, { 4, 4 }, { 2, 3 } };
    Ang ang;
    s16 i;
    s16 j;
    s16 n;
    u16 k;

    for (i = 0; i < 4; i++) {
        n = t[i].base + (u16)RND() % t[i].range;
        k = 0xFFFF / n;
        for (j = 0; j < n; j++) {
            ang.x = 0;
            ang.y = j * k + (u16)RND() % k;
            ang.z = j * k + (u16)RND() % k;
            func_088C5E9C(D_09A4F060, o->kind + 10, o->owner, o->h3E, i + 7, &o->pos, &ang.x);
        }
    }
    o->flags &= ~1;
}
