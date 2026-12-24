/* unit_09A69D30: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A69D30_lobby_task.
 */
#include "unk_game.h"

/* Records the first byte of each of the five 0x70-byte records at
 * D_089CC438 + 0x696FC in id[] and its index in order[] (-1 for an empty one),
 * and the byte at +0x69935 in b11. */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct {
    char pad0[4];
    s8 b4;
    char pad5[1];
    s8 b6;
    s8 b7;
    s8 b8;
    char pad9[3];
    s8 order[5];
    u8 b11;
    u8 b12;
    char pad13[1];
    u16 h14;
    u16 h16;
    char pad18[2];
    u16 h1A;
    s8 id[5];
    u8 b21;
    u8 b22;
    char pad23[5];
    struct {
        u16 h0;
        u16 h2;
        u16 h4;
    } ent[1];
} Obj;

extern Unk089CC438 *D_089CC438;

void func_09A69D30_lobby_task(Obj *o)
{
    s32 i;
    s8 c;

    for (i = 0; i < 5; i++) {
        c = D_089CC438->unk4A0.unk69254.unk8[(s8)i].unk0;
        if (c != 0) {
            o->id[i] = c;
            o->order[i] = i;
        } else {
            o->id[i] = -1;
            o->order[i] = -1;
        }
    }
    o->b11 = D_089CC438->unk4A0.unk69254.unk241;
}
