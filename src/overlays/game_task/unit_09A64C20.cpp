/* unit_09A64C20: 0x09A64C20-0x09A64E48, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A64C20_game_task.
 */
#include "unk_monsters.h"
#include "unk_player.h"
#include "unk_quest.h"
#include "unk_sound.h"
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

#include "unk_game.h"
#include "unk_objects.h"
#include "unk_records.h"

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk08A62C7C *D_08A62C7C;
extern Unk09C121B0 *D_09C121B0_game_task;
extern UnkRec1D0_A D_09BB89B0_game_task[];

extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern s32 func_088564F8(Unk089CC438 *);
s32 func_09A64C20_game_task(Unk08A62D90 *arg0);
}

static inline char *get_entry(s32 base, s32 i) {
    if (i < 0 || i >= 20) {
        return 0;
    }
    return *(char **)(i * 4 + base + 0x1220);
}

s32 func_09A64C20_game_task(Unk08A62D90 *arg0) {
    s32 found;
    s32 j;
    u16 id;
    s32 i;
    Unk09AC46B0 *e;
    s32 t;

    found = 0;
    if (D_089CC438->unk422 != 0) {
        return 0;
    }
    id = func_088DCEBC(D_09A4F0C4, D_089CC438->unk28)->unk29A;
    if (id == func_088564F8(D_089CC438)) {
        return 0;
    }
    if (D_08A62C7C->unk28 & 0x600) {
        return 0;
    }
    for (i = 0; i < 20; i++) {
        e = (Unk09AC46B0 *)get_entry((s32)D_09C121B0_game_task, i);
        if (e == 0) {
            continue;
        }
        t = e->unk1E8;
        if (t == 15 || t == 45) {
            return 0;
        }
        if (t == 59) {
            found = 1;
        }
        if ((D_09BB89B0_game_task[(u8)t].unk5C[0] & 1) == 1 && e->unk298 != 5 &&
            e->unk4B9 == 1 && e->unk29A == D_089CC438->unk6AF0E && t != 29) {
            if (t == 59) {
                if ((s32)((e->unk638 & 0x20) != 0) != 0) {
                    return 2;
                }
            } else {
                return 2;
            }
        }
    }
    if ((s16)found) {
        return 0;
    }
    for (j = 0; j < 4; j++) {
        e = (Unk09AC46B0 *)func_088DCEBC(D_09A4F0C4, j);
        if (e != 0 && e->unk566 != 0 && e->unk29A == D_089CC438->unk6AF0E) {
            return 1;
        }
    }
    return 0;
}
