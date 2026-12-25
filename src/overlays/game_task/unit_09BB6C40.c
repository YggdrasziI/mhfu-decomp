/* unit_09BB6C40: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BB6C40_game_task.
 */
#include "unk_objects.h"
#include "unk_game.h"

typedef int s32;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;

#define U8(p, o) (*(u8 *)((p) + (o)))

extern Unk089CC438 *D_089CC438;
extern s16 D_0899D1A0[][12];

void func_09BB6C40_game_task(Unk09A652A0 *p) {
    if (p->unk5F6 == 0xFF) {
        p->unk55C = 0;
    } else {
        p->unk55C = D_0899D1A0[D_089CC438->unk6AEA6[p->unk5F6].unk0][0];
    }
}
