/* unit_09ADF4F8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ADF4F8_lobby_task.
 */
#include "unk_empty.h"
#include "unk_game.h"

typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;

extern Unk089CC438 *D_089CC438;
extern Unk08A62C50 *D_08A62C50;

extern u8 func_0885B3A0(Unk08A62C50 *, s16, s32, s32);

/* Checks that slot `slot` still holds item `id`, then asks if the item can be used. */
u8 func_09ADF4F8_lobby_task(u16 slot, u16 id, s32 mode) {
    Unk089CC438_4A0 *g = &D_089CC438->unk4A0;

    if (slot != 0xFFFF) {
        if (g->unk2F88[slot].unk2 == 0) {
            return 0;
        }
        if (g->unk2F88[slot].unk0 != id) {
            return 0;
        }
    }
    if (func_0885B3A0(D_08A62C50, id, 1, mode) == 0) {
        return 0;
    }
    return 1;
}
