/* unit_09AEA638: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AEA638_lobby_task.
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

typedef struct {
    char pad_00[0xA8];
    Item items[1];
} Box;

extern Unk089CC438 *D_089CC438;
extern s16 func_08850EC4(Unk089CC438 *);

/* Next item of one kind from *pos on; *pos is left after it. */
Item *func_09AEA638_lobby_task(char *self, s32 kind, s32 *pos) {
    Box *box = (Box *)((char *)D_089CC438 + 0x4A0);
    s32 n = func_08850EC4(D_089CC438);
    s32 i = *pos;
    Item *e = &box->items[i];

    if (kind < 5) {
        for (; i < n; i++, e++) {
            (*pos)++;
            if (e->used != 0 && e->kind == kind && e->id > 0) {
                return e;
            }
        }
    } else {
        for (; i < n; i++, e++) {
            (*pos)++;
            if (e->used != 0 && (e->kind == 5 || e->kind == 6) && e->id > 0) {
                return e;
            }
        }
    }
    return 0;
}
