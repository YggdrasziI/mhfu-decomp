/* unit_08851078: 0x08851078-0x08851144 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 * Speed setting (`#pragma optimize_for_size off`): needed to match.
 */
#include "unk_game.h"
#include "unk_quest.h"
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned short u16;

typedef struct {
    u16 a;
    s16 b;
} Pair;

extern Unk08A62C7C *D_08A62C7C;
extern Pair *func_08869880(Unk08A62C7C *);

void func_08851078(Unk089CC438 *arg0) {
    Pair *src;
    s32 i;

    for (i = 0; i < 32; i++) {
        arg0->unk390[i].unk0 = 0;
        arg0->unk390[i].unk2 = 0;
    }
    src = func_08869880(D_08A62C7C);
    i = 0;
    while (src->a != 0) {
        arg0->unk390[i].unk0 = src->a;
        arg0->unk390[i].unk2 = src->b;
        src++;
        i++;
        if (i >= 32) break;
    }
    arg0->unk410[0] = 0;
    arg0->unk410[1] = 0;
}
