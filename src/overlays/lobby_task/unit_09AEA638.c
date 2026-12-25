/* unit_09AEA638: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AEA638_lobby_task.
 */
#include "unk_box.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;
typedef unsigned int u32;

extern Unk089CC438 *D_089CC438;
extern s16 func_08850EC4(Unk089CC438 *);

/* Next item of one kind from *pos on; *pos is left after it. */
Unk089CC438_4C0 *func_09AEA638_lobby_task(Unk09B22D70_A888 *self, s32 kind, s32 *pos) {
    Unk089CC438_4A0 *box = &D_089CC438->unk4A0;
    s32 n = func_08850EC4(D_089CC438);
    s32 i = *pos;
    Unk089CC438_4C0 *e = &box->unkA8[i];

    if (kind < 5) {
        for (; i < n; i++, e++) {
            (*pos)++;
            if (e->unk0 != 0 && e->unk1 == kind && e->unk2 > 0) {
                return e;
            }
        }
    } else {
        for (; i < n; i++, e++) {
            (*pos)++;
            if (e->unk0 != 0 && (e->unk1 == 5 || e->unk1 == 6) && e->unk2 > 0) {
                return e;
            }
        }
    }
    return 0;
}
