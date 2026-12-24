/* unit_09BB6C40: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BB6C40_game_task.
 */
#include "unk_game.h"

typedef int s32;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;

#define U8(p, o) (*(u8 *)((p) + (o)))

typedef struct {
    u16 unk0;
    u16 unk2;
} Pair;

extern Unk089CC438 *D_089CC438;
extern s16 D_0899D1A0[][12];

void func_09BB6C40_game_task(char *p) {
    if (U8(p, 0x5F6) == 0xFF) {
        U8(p, 0x55C) = 0;
    } else {
        U8(p, 0x55C) = D_0899D1A0[((Pair *)((char *)D_089CC438 + 0x6AEA6))[U8(p, 0x5F6)].unk0][0];
    }
}
