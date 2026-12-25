/* unit_09AFB310: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AFB310_lobby_task.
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
    s32 vptr;
    s32 flags;
    char pad8[0x24];
    char *mdl;
    char *anim;
    char *unk34;
    u8 step;
    u8 kind;
    u8 alpha;
    u8 pad3B;
    s16 h3C;
    u16 timer;
    u8 b40;
    u8 b41;
    char pad42[0xE];
    Vec pos;
    Vec base;
    Vec goal;
    Vec vel;
    Vec rot;
    f32 mtx[16];
} Obj;

extern Unk09CFB898 *D_09CFB898;
extern s32 func_09C1C108(Unk09CFB898 *);
extern void func_09AFB438_lobby_task(Obj *);
extern void func_09AFB528_lobby_task(Obj *);
extern void func_09AFB7D8_lobby_task(Obj *);
extern void func_09AFB898_lobby_task(Obj *);
extern void func_09AFBA48_lobby_task(Obj *);

void func_09AFB310_lobby_task(Obj *o) {
    if (func_09C1C108(D_09CFB898) != 2) {
        o->flags &= ~1;
        return;
    }
    o->timer++;
    switch (o->kind) {
    case 0:
    case 4:
    case 5:
        func_09AFB438_lobby_task(o);
        break;
    case 1:
    case 2:
    case 3:
        func_09AFB528_lobby_task(o);
        break;
    case 6:
        func_09AFB7D8_lobby_task(o);
        break;
    case 10:
        func_09AFB898_lobby_task(o);
        break;
    case 14:
    case 15:
        func_09AFBA48_lobby_task(o);
        break;
    }
}
