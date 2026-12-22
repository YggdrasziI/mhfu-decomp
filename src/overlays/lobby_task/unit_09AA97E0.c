/* unit_09AA97E0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AA97E0_lobby_task.
 */
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Obj {
    char pad0[0x1E6];
    u16 h1E6;
    char pad1E8[0x98];
    u8 b280;
    char pad281[0x18];
    u8 b299;
    char pad29A[0x176];
    u32 f410;
    char pad414[0x6C];
    s32 w480;
    char pad484[0x1A];
    u16 h49E;
    char pad4A0[0x190];
    s16 h630;
} Obj;

extern Unk089CC438 *D_089CC438;
extern char *D_09B22D70_lobby_task;

static inline u8 pressed(Obj *o) {
    s32 w = o->w480;

    if ((s32)((o->f410 & 8) != 0) == 0 && (w & 0x200) != 0) {
        return 1;
    }
    return 0;
}

static inline u8 cls(Obj *o) {
    u8 r;

    if (*(u8 *)(D_09B22D70_lobby_task + 8) == 1 && D_089CC438->unk28 == o->h1E6) {
        return 0;
    }
    r = 0;
    if (D_089CC438->unk28 == o->h1E6) {
        if (o->h49E >= 0x78) {
            r = 3;
        } else if (o->h49E >= 0x55) {
            r = 1;
        } else if (o->h49E >= 0x28) {
            r = 1;
        }
    } else if (o->b299 == 0 || o->b299 == 0xC) {
        r = 0;
    } else if (o->b299 == 1) {
        r = 1;
    } else {
        r = 5;
    }
    if (o->b280 == 0 && pressed(o) == 1 && (u8)r != 0 && o->h630 == 0) {
        return 5;
    }
    return r;
}

u8 func_09AA97E0_lobby_task(Obj *o) {
    return cls(o);
}
