/* unit_09B31A80: 0x09B31A80-0x09B31BA4, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B31A80_game_task.
 */
#include "unk_objects.h"
#include "unk_game.h"
#pragma optimize_for_size off
typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

typedef struct Pair {
    u16 a;
    u16 b;
} Pair;

extern Unk089CC438 *D_089CC438;
extern u16 D_09CE4808[];
extern Pair D_09BF4628_game_task[];
extern Pair D_09BF4638_game_task[];

u16 func_09B31A80_game_task(Unk09AC46B0 *unused, u16 r) {
    s32 idx = D_089CC438->unk6AF10;
    u16 k = D_09CE4808[idx];
    u16 total;
    Pair *tbl;
    Pair *p;
    u16 acc;

    k = (k != 0xFFFF) ? k : idx;
    switch (k) {
    case 6:
    case 0x1A:
    case 0x1E:
    case 0x1F:
        tbl = D_09BF4628_game_task;
        break;
    case 4:
        tbl = D_09BF4638_game_task;
        break;
    default:
        return 0xFFFF;
    }
    total = 0;
    for (p = tbl; p->a != 0xFFFF; p++) {
        total += p->a;
    }
    r = r % total;
    acc = 0;
    for (p = tbl; p->a != 0xFFFF; p++) {
        acc += p->a;
        if (r < acc) {
            return p->b;
        }
    }
    return 0xFFFF;
}
