/* unit_09AEA558: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AEA558_lobby_task.
 */
#include "unk_box.h"
#include "unk_game.h"

#pragma exceptions off
#pragma optimize_for_size off

typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;
typedef unsigned int u32;

extern "C" {

extern Unk089CC438 *D_089CC438;
extern s16 func_08850EC4(Unk089CC438 *);

/* Count the items of one kind (5 stands for the kinds 5 and 6). */
s32 Unk09B22D70_A888::func_09AEA558_lobby_task(s32 kind) {
    Unk089CC438_4C0 *e = (Unk089CC438_4C0 *)D_089CC438->unk4A0.unkA8;
    s32 count = 0;
    s32 n = func_08850EC4(D_089CC438);

    if (kind < 5) {
        for (; n > 0; n--, e++) {
            if (e->unk0 != 0 && e->unk1 == kind && e->unk2 > 0) {
                count++;
            }
        }
    } else {
        for (; n > 0; n--, e++) {
            if (e->unk0 != 0 && (e->unk1 == 5 || e->unk1 == 6) && e->unk2 > 0) {
                count++;
            }
        }
    }
    return count;
}

}
