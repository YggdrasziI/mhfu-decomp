/* unit_09A798C0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A798C0_lobby_task.
 */
#include "unk_village.h"
#include "unk_task.h"
#include "unk_game.h"

#pragma exceptions off

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

extern "C" {

extern Unk089CC01C *D_089CC01C;
extern Unk089CC438 *D_089CC438;
extern Unk09CFBBC8 *D_09CFBBC8_game_sub;

extern void func_09C27610(Unk09CFBBC8 *);

static inline u8 busy(void) {
    s32 s = D_089CC01C->unk1C;

    if (s == 0 || s == 3) {
        return 0;
    }
    return 1;
}

void Unk09A0FDC4::func_09A798C0_lobby_task() {
    if (busy() == 1) {
        return;
    }
    if (D_089CC438->unk6AF0E == 0xD) {
        func_09C27610(D_09CFBBC8_game_sub);
    }
}

}
