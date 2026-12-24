/* unit_09A7D2D8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A7D2D8_lobby_task.
 */
#include "unk_game.h"
#pragma optimize_for_size off

typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;

/* One entry of the queue (8 of them, 0x84 bytes each). */
typedef struct Entry {
    s32 state;    /* 0x00 */
    char pad_04[0x31];
    u8 unk_35;
    s16 unk_36;
    s16 unk_38;
    char pad_3A[0x4A];
} Entry;

extern Unk089CC438 *D_089CC438;
extern s32 func_08856CA0(Unk089CC438 *, u8);

void func_09A7D2D8_lobby_task(Entry *arg0, u8 arg1, u16 arg2, u8 arg3) {
    s32 i;

    for (i = 0; i < 8; i++) {
        if (arg0[i].state == 0) {
            arg0[i].state = 4;
            arg0[i].unk_35 = func_08856CA0(D_089CC438, arg1);
            arg0[i].unk_36 = arg2;
            arg0[i].unk_38 = arg3;
            break;
        }
    }
}
