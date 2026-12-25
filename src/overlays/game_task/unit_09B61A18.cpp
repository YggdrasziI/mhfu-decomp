/* unit_09B61A18: func_09B61A18_game_task, overlay game_task.ovl (ULES01213)
 * Calls func_088DCEBC with D_09A4F0C4 and the byte at +0x28 of D_089CC438,
 * stores 10 at +0x552 of the result, then resets the halfwords at
 * +0x46E/+0x472/+0x7F8 of the object, stores the second argument at +0x470
 * and 1 at +0x7FA. Offsets are raw; bounds are a hypothesis.
 */
#include "unk_player.h"
#include "unk_objects.h"
#include "unk_kinds.h"
#include "unk_game.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
void func_09B61A18_game_task(Unk089BD130 *p, s32 a);
}

void func_09B61A18_game_task(Unk089BD130 *p, s32 a) {
    Unk088CE05C *e = func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
    ((char *)e)[0x552] = 10;
    p->unk46E = 0;
    p->unk470 = a;
    p->unk472 = 0;
    p->unk790.unk6A = 1;
    p->unk790.unk68 = 0;
}
