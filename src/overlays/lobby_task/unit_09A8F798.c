/* unit_09A8F798: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A8F798_lobby_task.
 */
#include "unk_lobby_parts.h"
#include "unk_village.h"
#include "unk_lobby.h"
#include "unk_net.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct Addr {
    s8 b[6];
    u8 b6;
    u8 b7;
} Addr;

extern Unk089CC438 *D_089CC438;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern Unk09CFBC28 *D_09CFBC28_game_sub;
extern Unk09A0B544 *D_09A0B544;

extern void func_09A8F170_lobby_task(Unk09B22D70_A780 *);
extern Unk09B22D70_A780_20 *func_09A8F678_lobby_task(Unk09B22D70_A780 *);

static inline u8 has(u32 *p, u32 k) {
    return (*p & k) != 0;
}

s32 func_09A8F798_lobby_task(Unk09B22D70_A780 *o) {
    Unk09B22D70_A780_20 *r;
    u32 *p;

    p = (u32 *)&D_09A0B544->unk12C4;
    if (has(p, 0x200)) {
        *p &= ~0x200;
        return 1;
    }
    func_09A8F170_lobby_task(o);
    r = func_09A8F678_lobby_task(o);
    if (r == 0) {
        return 1;
    }
    if (r->unk13 == 0) {
        return 1;
    }
    if (r->unk6 >= r->unk7) {
        return 2;
    }
    return 0;
}
