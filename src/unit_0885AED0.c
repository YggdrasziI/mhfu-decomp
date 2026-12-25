/* unit_0885AED0: 0x0885AED0-0x0885AF28 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_empty.h"
#include "unk_game.h"
#pragma optimize_for_size off
typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef struct { u16 key; s16 val; } Pair;
extern Unk089CC438 *D_089CC438;

typedef struct { char pad[0x3F28]; Pair e[24]; } T;
s32 func_0885AED0(Unk08A62C50 *arg0, u16 key) {
    Unk089CC438_4A0 *p = &D_089CC438->unk4A0;
    s16 i;
    for (i = 0; i < 24; i++) {
        if (p->unk3F28[i].unk0 == key) {
            return p->unk3F28[i].unk2;
        }
    }
    return 0;
}
