/* unit_0885B3A0: 0x0885B3A0-0x0885B5B8 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_empty.h"
#include "unk_objects.h"
#include "unk_player.h"
#include "unk_game.h"
#include "unk_types_boot.h"

/* func_0885B3A0: one `void *` local holds the group range pointer of both
 * loops and the entry pointer of the second loop (it sets the s0 / s1 choice
 * of the second loop). */

typedef int s32;
typedef short s16;
typedef unsigned char u8;

extern Unk089A4E88 D_089A4E88[];
extern Unk089A47D0 D_089A47D0[];
extern Unk089CC438 *D_089CC438;
extern Unk09A4F0C4 *D_09A4F0C4;

extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern u8 func_0885B160(Unk08A62C50 *, void *, Unk089A47D0 *, s32);

u8 func_0885B3A0(Unk08A62C50 *arg0, s16 arg1, s32 arg2, s32 mode) {
    void *p;
    s32 a;
    Unk089A47D0 *e;
    s32 i;
    s32 n;

    a = (s16)arg1;
    p = &D_089A4E88[a];
    n = ((Unk089A4E88 *)p)->unk0;
    if (n != 0) {
        e = &D_089A47D0[((Unk089A4E88 *)p)->unk1];
        for (; n > 0; n--, e++) {
            switch (mode) {
            case 1:
                return 1;
            case 0:
                if (func_0885B160(arg0, func_088DCEBC(D_09A4F0C4, D_089CC438->unk28), e, arg2) == 1) {
                    return 1;
                }
                break;
            case -1:
                if (!(e->unk7 & 1)) {
                    return 1;
                }
                break;
            }
        }
    }
    for (i = 0; i < (s16)arg1; i++) {
        p = &D_089A4E88[i];
        n = ((Unk089A4E88 *)p)->unk0;
        if (n == 0) {
            continue;
        }
        p = &D_089A47D0[((Unk089A4E88 *)p)->unk1];
        for (; n > 0; n--, p = (Unk089A47D0 *)p + 1) {
            if (((Unk089A47D0 *)p)->unk0 != (s16)arg1) {
                continue;
            }
            switch (mode) {
            case 1:
                return 1;
            case 0:
                if (func_0885B160(arg0, func_088DCEBC(D_09A4F0C4, D_089CC438->unk28), p, arg2) == 1) {
                    return 1;
                }
                break;
            case -1:
                if (!(((Unk089A47D0 *)p)->unk7 & 1)) {
                    return 1;
                }
                break;
            }
        }
    }
    return 0;
}
