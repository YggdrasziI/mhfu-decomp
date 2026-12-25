/* unit_09A91B10: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A91B10_lobby_task.
 */
#include "unk_lobby_parts.h"
#include "unk_sound.h"
#include "unk_lobby.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct Entry {
    u16 id;
    u16 bag;      /* count held in the bag */
    u16 unk4;
} Entry;

typedef struct Used {
    u16 id;
    u16 bag;
    u16 box;
} Used;

extern Unk089CC438 *D_089CC438;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern Unk08A62D8C *D_08A62D8C;

extern s32 func_0884FB6C(Unk089CC438 *);
extern u8 func_09A91D10_lobby_task(Unk09B22D70_12BB0 *, u8);
extern u8 func_09A91D38_lobby_task(Unk09B22D70_12BB0 *, u8);
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);
extern s32 func_09A7BE60_lobby_task(Unk09B22D70 *, s32, s32);

s32 func_09A91B10_lobby_task(Unk09B22D70_12BB0 *o) {
    Unk089CC438_6A238 *b = &D_089CC438->unk4A0.unk69D98;
    u16 pad = func_0884FB6C(D_089CC438);
    u8 slot = o->unk2;

    if (pad & 0x4000) {
        if (o->unk1 == 0) {
            if (func_09A91D10_lobby_task(o, slot) == 1 && func_09A91D38_lobby_task(o, slot) == 0) {
                func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
                return 0;
            }
            func_08883988(D_08A62D8C, 0, 0x15, 0, 0, 0, 0, 0, 0);
        } else {
            if (func_09A91D10_lobby_task(o, slot) == 1 && b->unkB0[slot].unk2 < 2) {
                func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
                return 0;
            }
            func_08883988(D_08A62D8C, 0, 0x15, 0, 0, 0, 0, 0, 0);
        }
    } else if (pad & 0x2000) {
        func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
        return 3;
    } else {
        o->unk2 = func_09A7BE60_lobby_task(D_09B22D70_lobby_task, o->unk2, 3);
    }
    return 2;
}
