/* unit_0885C75C: 0x0885C75C-0x0885C818 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_empty.h"
#include "unk_types_game_sub.h"

typedef short s16;
typedef unsigned short u16;
typedef int s32;

extern Unk08A62C50 *D_08A62C50;

extern s32 func_0885AED0(Unk08A62C50 *, u16);
extern s32 func_0885C33C(Unk08A62C50 *, u16);

s32 func_0885C75C(Unk08A62C50 *arg0, u16 *ids, s32 count, Unk09C2B008_4 *out) {
    s32 n;
    s32 i;
    s16 a;
    s32 b;

    n = 0;
    for (i = 0; i < count; i++) {
        a = func_0885AED0(D_08A62C50, ids[i]);
        b = func_0885C33C(D_08A62C50, ids[i]);
        if (a + b > 0) {
            out[n].unk0 = ids[i];
            out[n].unk2 = a;
            out[n].unk4 = b;
            n++;
        }
    }
    return n;
}
