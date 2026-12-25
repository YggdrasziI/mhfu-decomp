/* unit_09AFD0D8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AFD0D8_lobby_task.
 * Names are hypotheses read from the code.
 */
#include "unk_village.h"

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

extern Unk09CFB898 *D_09CFB898;
extern s32 func_09C1C108(Unk09CFB898 *);
extern void func_09AFD1D8_lobby_task(Obj *);
extern void func_09AFD378_lobby_task(Obj *);
extern void func_09AFD3D0_lobby_task(Obj *);
extern void func_09AFD590_lobby_task(Obj *);
extern void func_09AFD8F0_lobby_task(Obj *);

void func_09AFD0D8_lobby_task(Obj *o) {
    if (func_09C1C108(D_09CFB898) != 5 && func_09C1C108(D_09CFB898) != 7) {
        o->flags &= ~1;
        return;
    }
    switch (o->kind) {
    case 0:
        func_09AFD1D8_lobby_task(o);
        break;
    case 1:
        func_09AFD378_lobby_task(o);
        break;
    case 2:
        func_09AFD3D0_lobby_task(o);
        break;
    case 10:
        func_09AFD590_lobby_task(o);
        break;
    case 11:
        func_09AFD8F0_lobby_task(o);
        break;
    }
    o->frame++;
}
