#include "unk_box.h"
#include "unk_objects.h"
#include "unk_player.h"
#include "unk_game.h"
#pragma opt_rebuildconditionals off
/* unit_09AEE320: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AEE320_lobby_task.
 */
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef unsigned long long u64;
typedef float f32;

extern Unk089CC438 *D_089CC438;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern s32 func_08856CA0(Unk089CC438 *, u8);
extern u8 func_08851DBC(Unk089CC438 *, s32, s32);

static inline u8 is_kind(char *pl, u8 idx, u8 kind) {
    if (kind == func_08851DBC(D_089CC438, *(u16 *)(pl + 0x1E6), (u8)func_08856CA0(D_089CC438, idx))) {
        return 1;
    }
    return 0;
}

/* Tells whether the piece `idx` (any of the five when it is 5) has the kind `kind`. */
u8 func_09AEE320_lobby_task(Unk09B22D70_A888 *arg0, u8 kind, u8 idx) {
    Unk088CE05C *pl = func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
    s32 i;

    if (idx == 5) {
        for (i = 0; i < 5; i++) {
            if (kind == func_08851DBC(D_089CC438, pl->unk1E6, (u8)func_08856CA0(D_089CC438, i))) {
                return 1;
            }
        }
    } else if (kind == func_08851DBC(D_089CC438, pl->unk1E6, (u8)func_08856CA0(D_089CC438, idx))) {
        return 1;
    }
    return 0;
}
