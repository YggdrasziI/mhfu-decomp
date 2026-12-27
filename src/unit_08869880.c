/* unit_08869880: 0x08869880-0x088698B8 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_quest.h"
#include "unk_game.h"

/* func_08869880 */
typedef unsigned short u16;
typedef int s32;

extern Unk089CC438 *D_089CC438;

char *func_08869880(Unk08A62C7C *arg0) {
    Unk08A62C7C_4C *p = arg0->unk4C;

    if (D_089CC438->unk6AF12 == 0) {
        return 0;
    }
    return *(char **)((char *)p + 8) + arg0->unk50;
}
