/* unit_088295C0: 0x088295C0-0x08829674 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 *
 * Search the next used slot from the current index.
 */
#include "unk_ui.h"
#include "unk_game.h"
#include "unk_objects.h"

typedef int s32;
typedef short s16;
typedef unsigned short u16;

extern Unk089CC438 *D_089CC438;

extern u16 *func_08856884(Unk089CC438 *, s32);

s32 func_088295C0(Unk089CBBEC *arg0, Unk09A652A0 *arg1) {
    u16 n;
    u16 i;

    if (*func_08856884(D_089CC438, arg1->unk648) != 0) {
        return arg1->unk648;
    }
    i = arg1->unk648;
    n = 24;
    do {
        if (*func_08856884(D_089CC438, i) != 0) {
            arg1->unk648 = i;
            return i;
        }
        i++;
        if (i >= 24) {
            i = 0;
        }
        n--;
    } while ((s32)n > 0);
    return -1;
}
