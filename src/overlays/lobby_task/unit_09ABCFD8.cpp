/* unit_09ABCFD8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ABCFD8_lobby_task.
 * Same code as func_088D6108 (src/unit_088D6108.c) with other symbols.
 */
#include "unk_classes.h"
#include "unk_player.h"
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;

extern "C" {

extern Unk09A4F0C4 *D_09A4F0C4;

extern char *func_08865254(Unk089BB034 *, u32);

char *Unk089BB034::func_09ABCFD8_lobby_task(u32 arg1) {
    Unk09A4F0C4 *g;
    char *base;
    u32 id;
    u32 *entry;
    s32 off;

    if (arg1 >= 1000) {
        return func_08865254(this, arg1);
    }
    g = D_09A4F0C4;
    if (g == 0) {
        return func_08865254(this, arg1);
    }
    base = g->unk40;
    if (base == 0) {
        return func_08865254(this, arg1);
    }
    id = arg1 % 100;
    entry = (u32 *)(base + (arg1 / 100) * 8);
    if (id >= entry[0]) {
        return 0;
    }
    off = *(s32 *)(base + entry[1] + id * 4);
    if (off == -1) {
        return 0;
    }
    return base + off;
}

}
