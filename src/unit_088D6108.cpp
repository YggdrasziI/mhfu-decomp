/* unit_088D6108: 0x088D6108-0x088D61CC (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 *
 * Optimized for speed: divisions by a constant are multiplications.
 */
#include "unk_objects.h"
#include "unk_player.h"
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;

extern "C" {
extern Unk09A4F0C4 *D_09A4F0C4;

extern char *func_08865254(Unk088CE05C *, u32);
}

/* func_088D6108 */
char *Unk088CE05C::vfunc_20(unsigned int arg1) {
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
    base = ((char *)g->unk40);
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