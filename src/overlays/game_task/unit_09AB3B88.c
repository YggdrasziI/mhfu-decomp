/* unit_09AB3B88: 0x09AB3B88-0x09AB3CB0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AB3B88_game_task.
 */
#include "unk_monsters.h"
#include "unk_objects.h"
#include "unk_game.h"

/* func_09AB3B88_game_task: for each id of the 0xFF-terminated list returned by
 * func_0884FC94, returns 1 when an entry of the 20-slot table at base + 0x1220
 * has that id at +0x1E8 (skipping entries filtered by the two flags). */
#pragma optimize_for_size off
typedef unsigned char u8;
typedef int s32;

extern Unk089CC438 *D_089CC438;

extern u8 *func_0884FC94(Unk089CC438 *, u8);
extern u8 func_08865BAC(UnkObj_A *);

static inline char *get_entry(Unk09C121B0 *base, s32 i) {
    if (i < 0 || i >= 20) {
        return 0;
    }
    return (char *)base->unk1220[i];
}

s32 func_09AB3B88_game_task(Unk09C121B0 *base, u8 kind, u8 check, u8 alive) {
    u8 *p;
    s32 i;
    char *e;

    p = func_0884FC94(D_089CC438, kind);
    while (*p != 0xFF) {
        for (i = 0; i < 20; i++) {
            e = get_entry(base, i);
            if (e == 0) {
                continue;
            }
            if (alive == 1 && *(u8 *)(e + 0x298) == 5) {
                continue;
            }
            if (check == 1 && (u8)func_08865BAC((UnkObj_A *)e) != 1) {
                continue;
            }
            if (*(u8 *)(e + 0x1E8) == *p) {
                return 1;
            }
        }
        p++;
    }
    return 0;
}
