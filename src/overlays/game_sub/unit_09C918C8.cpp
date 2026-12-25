/* unit_09C918C8: 0x09C918C8-0x09C91988, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C918C8_game_sub.
 * Owns the pointer-to-member constant D_09CF2408_game_sub {0, 0x20, 0} in
 * its .data (12 bytes, 0x09CF2408-0x09CF2414).
 */
#include "unk_nodes.h"
#include "unk_objects.h"
#include "unk_draw.h"

typedef int s32;
typedef unsigned char u8;

typedef void (Unk09D19760_19030_0::*PMF)();

typedef struct Ent {
    char *e;
    char pad4[0x4C];
} Ent;

extern "C" {
extern Unk089CBFFC *D_089CBFFC;
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, char *, s32);

void func_09C918C8_game_sub(Unk09D19760_19030_0 *o) {
    PMF p = &Unk09D19760_19030_0::vfunc_20;
    Ent *e;
    s32 i;

    if ((u8)(o->unk4C == p) == 1) {
        e = (Ent *)((char *)o + 0x60);
        for (i = 0; i < 3; i++, e++) {
            if (e->e != 0 && (s32)((*(s32 *)(e->e + 4) & 4) != 0) == 0) {
                func_0884CBD8(D_089CBFFC, 7, (UnkObj_A *)e->e, e->e + 0x10, 0);
            }
        }
    }
}
}
