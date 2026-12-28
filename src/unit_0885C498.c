/* unit_0885C498: 0x0885C498-0x0885C580 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_empty.h"
#include "unk_types_boot.h"
#include "unk_game.h"

/* func_0885C498: for item arg1 (low 16 bits; -1 for item 0), walks the
 * func_08850EC4() slots at D_089CC438 + 0x4A0 + 0x2F88 (u16 id, s16 count)
 * and returns the cap minus the room left: the cap is 99 unless the
 * D_0899D198[id].unk3 byte is 0xFF (then that byte, and no deduction).
 * Stops at the first empty slot or once the room reaches 0 (returns the cap).
 *
 * Speed setting (pointer stepped, loop guarded and tested at the bottom).
 * s32 arg1 masked at each use, the table index written `(u16)arg1` and the
 * other uses `arg1 & 0xFFFF` (keeps the s2 copy and the v1 index copy).
 * The cap is reassigned with the room: `r = max = 99;`. Declaration order
 * p, max, e, n, r sets the a1/a2/a3 registers.
 */

typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern Unk089CC438 *D_089CC438;
extern Unk0899D198 D_0899D198[];

extern s16 func_08850EC4(Unk089CC438 *arg0);

s32 func_0885C498(Unk08A62C50 *arg0, s32 arg1) {
    Unk089CC438_4A0 *p;
    s32 max;
    Unk089CC438_390 *e;
    s32 n;
    s32 r;

    p = &D_089CC438->unk4A0;
    if ((arg1 & 0xFFFF) == 0) {
        return -1;
    }
    n = func_08850EC4(D_089CC438);
    max = D_0899D198[(u16)arg1].unk3;
    r = max;
    if (max != 0xFF) {
        r = max = 99;
    }
    for (e = (Unk089CC438_390 *)p->unk2F88; n > 0; n--, e++) {
        if (e->unk0 == 0) {
            return max;
        }
        if (e->unk0 == (arg1 & 0xFFFF) && max != 0xFF) {
            r -= max - e->unk2;
            if (r <= 0) {
                return max;
            }
        }
    }
    return max - r;
}
