/* unit_09C7AD80: 0x09C7AD80-0x09C7AE3C, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C7AD80_game_sub.
 */
#include "unk_main.h"

/* func_09C7AD80_game_sub (game_sub.ovl, ULES01213) */
#pragma optimize_for_size off

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

typedef struct Obj {
    char pad0[0x2A];
    u8 b2A;
    u8 b2B;
} Obj;

typedef struct Ent {
    char pad0[0x34];
    s16 h34;
    s16 h36;
    char pad38[0x2];
    s16 h3A;
} Ent;

extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *, s32);

u8 func_09C7AD80_game_sub(Obj *o, Ent *e) {
    u8 n = o->b2A;
    if (n >= o->b2B) {
        return 0;
    }
    switch (e->h3A) {
    default:
        return 0;
    case 3:
    case 4:
        if (n == 0) {
            e->h34 = -14;
        } else {
            e->h34 = -6;
        }
        break;
    case 6:
        e->h36 = func_088900C4(D_08A631A0, 1);
        e->h34 = 1;
        o->b2A++;
        return 1;
    }
    return 0;
}
