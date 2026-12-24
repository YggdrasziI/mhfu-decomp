/* unit_0886E978: 0x0886E978-0x0886E9F4 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_quest.h"
#include "unk_game.h"

typedef int s32;
typedef short s16;

extern Unk089CC438 *D_089CC438;

void func_0886E978(Unk08A62C7C *arg0, s32 arg1) {
    s16 *p = ((s16 *)arg0->unk54);
    s16 i = 0;
    s16 key;

    switch (D_089CC438->unk2E) {
    case 0:
    case 1:
    case 2:
        key = arg1 == 0 ? -1 : 0x26;
    loop:
        if (*p == key) goto done;
        p += 4;
        i++;
        goto loop;
    done:
        arg0->unk1C = i;
        D_089CC438->unk2E = 3;
        break;
    }
}
