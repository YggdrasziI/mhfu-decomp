/* unit_09AEC400: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AEC400_lobby_task.
 */
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct { u8 kind; u8 type; u16 c; u16 d; s16 e[3]; } Item;
typedef struct { char pad[0x2C]; Item equip[5]; char pad68[0x40]; Item box[1]; } Stock;
typedef struct { u16 weapon; u16 armor[5]; u8 color[5][4]; } Set;

extern Unk089CC438 *D_089CC438;
extern char *D_08A62C54;
extern u8 *func_0885CA50(char *, u8 *);

static inline u8 type_mask(u8 type) {
    if (type == 5) {
        return 4;
    }
    return 8;
}

static inline s32 usable(u8 *rec, u8 mask) {
    return (rec[4] & mask) != 0;
}

u8 func_09AEC400_lobby_task(char *self, u16 *cur, u16 idx) {
    Stock *st = (Stock *)((char *)D_089CC438 + 0x4A0);
    Item *it = &st->box[idx];
    s32 mask;

    if (it->type >= 5) {
        return *cur != idx;
    }
    mask = type_mask(st->box[*cur].type);
    if (!usable(func_0885CA50(D_08A62C54, (u8 *)it), mask)) {
        return 0;
    }
    return 1;
}
