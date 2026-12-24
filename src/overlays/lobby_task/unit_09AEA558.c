/* unit_09AEA558: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AEA558_lobby_task.
 */
#include "unk_game.h"
#pragma optimize_for_size off

typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;
typedef unsigned int u32;

typedef struct {
    u8 used;
    u8 kind;
    u16 id;
    char pad_04[8];
} Item;

extern Unk089CC438 *D_089CC438;
extern s16 func_08850EC4(Unk089CC438 *);

/* Count the items of one kind (5 stands for the kinds 5 and 6). */
s32 func_09AEA558_lobby_task(char *self, s32 kind) {
    Item *e = (Item *)((char *)D_089CC438 + 0x548);
    s32 count = 0;
    s32 n = func_08850EC4(D_089CC438);

    if (kind < 5) {
        for (; n > 0; n--, e++) {
            if (e->used != 0 && e->kind == kind && e->id > 0) {
                count++;
            }
        }
    } else {
        for (; n > 0; n--, e++) {
            if (e->used != 0 && (e->kind == 5 || e->kind == 6) && e->id > 0) {
                count++;
            }
        }
    }
    return count;
}
