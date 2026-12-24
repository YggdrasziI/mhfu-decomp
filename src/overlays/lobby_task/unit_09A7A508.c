/* unit_09A7A508: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A7A508_lobby_task.
 */
#include "unk_lobby.h"
#include "unk_main.h"
#include "unk_game.h"
#include "unk_objects.h"

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;

static inline u8 online(void) {
    return (D_08A631A0->unkF7A57C & 1) != 0;
}

s32 func_09A7A508_lobby_task(Unk09B22D70 *arg0, UnkObj_A *arg1) {
    Unk089CC438 *g = D_089CC438;
    u16 id = arg1->unk29A;

    if (id != g->unk6AF0E) {
        return 0;
    }
    if (online() == 0) {
        return 1;
    }
    if (arg1->unk1E6 != g->unk28) {
        return id == 0x55 ? 1 : 0;
    }
    return 1;
}
