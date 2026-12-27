/* unit_0885B5B8: 0x0885B5B8-0x0885B718 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_empty.h"
#include "unk_objects.h"
#include "unk_player.h"
#include "unk_game.h"
#include "unk_types_boot.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;

extern Unk089A4E88 D_089A4E88[];
extern Unk089A47D0 D_089A47D0[];
extern Unk089CC438 *D_089CC438;
extern Unk09A4F0C4 *D_09A4F0C4;

extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern u8 func_0885B160(Unk08A62C50 *, void *, Unk089A47D0 *, s32);

Unk089A47D0 *func_0885B5B8(Unk08A62C50 *arg0, s16 a, s16 b, s32 arg3, s32 arg4, s32 arg5) {
    Unk089A47D0 *e;
    s32 n;
    Unk089A4E88 *r;
    s16 t;

    if (a > b) {
        t = b;
        b = a;
        a = t;
    }
    r = &D_089A4E88[a];
    n = r->unk0;
    if (n == 0) {
        return 0;
    }
    e = &D_089A47D0[r->unk1];
    if (n != 0) do {
        if (e->unk0 != b) {
            goto next;
        }
        if (arg3 & 1) {
            return e;
        }
        switch (arg5) {
        case 1:
            return e;
        case 0:
            if (func_0885B160(arg0, func_088DCEBC(D_09A4F0C4, D_089CC438->unk28), e, arg4) == 1) {
                return e;
            }
            break;
        case -1:
            if (!(e->unk7 & 1)) {
                return e;
            }
            break;
        }
    next:
        n--;
        e++;
    } while (n != 0);
    return 0;
}
