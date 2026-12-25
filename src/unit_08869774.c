/* unit_08869774: 0x08869774-0x088697D4 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_quest.h"
#include "unk_game.h"

/* func_08869774: returns an offset into arg0 selected by arg1, or 0. */

typedef unsigned short u16;
typedef int s32;

extern Unk089CC438 *D_089CC438;

char *func_08869774(Unk08A62C7C *arg0, s32 arg1) {
    char *p = ((char *)arg0->unk71C);
    char *v;

    if (arg1 == 0) {
        v = *(char **)(p + 0x8);
    } else if (arg1 == 1) {
        v = *(char **)(p + 0xC);
    }
    if (D_089CC438->unk6AF12 == 0) {
        return v;
    }
    if (v == 0) {
        return 0;
    }
    return v + arg0->unk50;
}
