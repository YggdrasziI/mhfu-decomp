/* unit_09B15088: 0x09B15088-0x09B15128, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B15088_game_task.
 */
#include "unk_objects.h"
#include "unk_nodes.h"

/* func_09B15088_game_task: refreshes the state copy at +0x796 from +0x324;
 * in state 0x3F2, at key 12.0 issues a call whose id depends on the byte
 * at +0x1E8. Offsets are raw. */
#pragma optimize_for_size off

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

extern Unk09C18FD0 *D_09C18FD0_game_task;
extern u8 func_08864348(char *, s32, float);
extern void func_09B64480_game_task(Unk09C18FD0 *, UnkObj_A *, s32);

void func_09B15088_game_task(char *p) {
    char *s = p + 0x790;

    if (*(u16 *)(p + 0x324) != *(s16 *)(s + 6)) {
        *(s16 *)(s + 6) = *(u16 *)(p + 0x324);
    }
    switch (*(s16 *)(s + 6)) {
    case 0x3F2:
        if (func_08864348(p + 0x80, 0, 12.0f)) {
            if (*(u8 *)(p + 0x1E8) == 0x50) {
                func_09B64480_game_task(D_09C18FD0_game_task, (UnkObj_A *)p, 0x14);
            } else {
                func_09B64480_game_task(D_09C18FD0_game_task, (UnkObj_A *)p, 6);
            }
        }
        break;
    }
}
