/* unit_09A6DEC0: 0x09A6DEC0-0x09A6DF60, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A6DEC0_game_task.
 */
#include "unk_objects.h"
#include "unk_ui.h"
#include "unk_game.h"
#pragma opt_propagation off
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

extern Unk089CC438 *D_089CC438;
extern Unk089CBBEC *D_089CBBEC;
extern s32 func_088568AC(Unk089CC438 *, s32);
extern u16 func_08832204(Unk089CBBEC *);

s32 func_09A6DEC0_game_task(UnkObj_A *arg0) {
    s32 n;

    if ((s32)(arg0->unk1E6 == D_089CC438->unk28) == 0) {
        return 0;
    }
    n = 0;
    if (func_088568AC(D_089CC438, 0x372) > 0 || func_08832204(D_089CBBEC) == 0x372) {
        n = (s16)(n + 1);
    }
    if (func_088568AC(D_089CC438, 0x371) > 0) {
        n = (s16)(n + 1);
    }
    return n;
}
#pragma opt_propagation reset
