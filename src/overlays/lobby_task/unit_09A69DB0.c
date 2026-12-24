/* unit_09A69DB0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A69DB0_lobby_task.
 */
#include "unk_game.h"

/* Returns 1 when nothing changed since func_09A69D30_lobby_task: flag b21 clear,
 * same byte at +0x69935, same record ids, and order[] still the identity. */
#pragma optimize_for_size off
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

u8 func_09A69DB0_lobby_task(Obj *o)
{
    s32 i;

    if (o->b21 != 0) {
        return 0;
    }
    if (o->b11 != D_089CC438->unk4A0.unk69254.unk241) {
        return 0;
    }
    for (i = 0; i < 5; i++) {
        if (o->id[i] != -1) {
            if (o->id[i] != D_089CC438->unk4A0.unk69254.unk8[(s8)i].unk0) {
                return 0;
            }
        }
    }
    for (i = 0; i < 5; i++) {
        if (o->order[i] == -1) {
            break;
        }
        if (o->order[i] != i) {
            return 0;
        }
    }
    return 1;
}
