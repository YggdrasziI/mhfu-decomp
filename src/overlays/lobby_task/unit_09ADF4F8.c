/* unit_09ADF4F8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ADF4F8_lobby_task.
 */
#include "unk_game.h"

typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;

typedef struct {
    u16 id;
    s16 num;
} Item;

typedef struct {
    char pad0[0x2F88];
    Item item[1000]; /* 0x2F88 */
} Box;

extern Unk089CC438 *D_089CC438;
extern s32 D_08A62C50;

extern u8 func_0885B3A0(s32, s16, s32, s32);

/* Checks that slot `slot` still holds item `id`, then asks if the item can be used. */
u8 func_09ADF4F8_lobby_task(u16 slot, u16 id, s32 mode) {
    Box *g = (Box *)((char *)D_089CC438 + 0x4A0);

    if (slot != 0xFFFF) {
        if (g->item[slot].num == 0) {
            return 0;
        }
        if (g->item[slot].id != id) {
            return 0;
        }
    }
    if (func_0885B3A0(D_08A62C50, id, 1, mode) == 0) {
        return 0;
    }
    return 1;
}
