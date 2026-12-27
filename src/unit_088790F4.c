/* unit_088790F4: 0x088790F4-0x08879158 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 *
 * arg0 is unused: the callers pass D_08A62CB4 in $a0 (same code).
 */
#include "unk_result.h"
#include "unk_game.h"
#include "unk_types_boot.h"

typedef short s16;
typedef int s32;
typedef unsigned short u16;

extern Unk089CC438 *D_089CC438;
extern Unk0899D198 D_0899D198[];

s32 func_088790F4(Unk08A62CB4 *arg0) {
    Unk089CC438_390 *s = (Unk089CC438_390 *)D_089CC438->unk390;
    s32 i;
    s32 sum = 0;
    s32 c;
    s32 id;

    for (i = 0; i < 0x20; i++, s++) {
        id = s->unk0;
        if (id != 0) {
            c = s->unk2;
            sum += c * D_0899D198[id].unk10;
        }
    }
    return sum;
}
