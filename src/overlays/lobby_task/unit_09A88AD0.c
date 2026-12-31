/* unit_09A88AD0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A88AD0_lobby_task.
 */
#include "unk_shop.h"
#include "unk_village.h"
#include "unk_lobby.h"
#include "unk_net.h"
#include "unk_game.h"
#include "unk_types_lobby_task.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk089CC438 *D_089CC438;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern Unk09CFBC28 *D_09CFBC28_game_sub;
extern Unk09A0B544 *D_09A0B544;

extern void func_0884FBA4(Unk089CC438 *, s32);
extern void func_09A7BA50_lobby_task(Unk09B22D70 *, s32);
extern Unk09A87D08_r *func_09A87D08_lobby_task(Unk09B23820 *, u16);

s32 func_09A88AD0_lobby_task(Unk09B23820 *o, u16 id) {
    Unk09A87D08_r *q;

    q = func_09A87D08_lobby_task(o, id);
    if (D_089CC438->unk4A0.unk69250 < q->unk4) {
        return 1;
    }
    D_089CC438->unk47C = q->unk4;
    func_0884FBA4(D_089CC438, -q->unk4);
    func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 8);
    return 0;
}
