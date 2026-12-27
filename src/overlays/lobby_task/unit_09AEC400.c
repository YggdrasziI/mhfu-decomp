/* unit_09AEC400: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AEC400_lobby_task.
 */
#include "unk_equip.h"
#include "unk_box.h"
#include "unk_empty.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct { char pad[0x2C]; Unk089CC438_4C0 equip[5]; char pad68[0x40]; Unk089CC438_4C0 box[1]; } Stock;
typedef struct { u16 weapon; u16 armor[5]; u8 color[5][4]; } Set;

extern Unk089CC438 *D_089CC438;
extern Unk08A62C54 *D_08A62C54;
extern u8 *func_0885CA50(Unk08A62C54 *, Unk089CC438_4C0 *);

static inline u8 type_mask(u8 type) {
    if (type == 5) {
        return 4;
    }
    return 8;
}

static inline s32 usable(u8 *rec, u8 mask) {
    return (rec[4] & mask) != 0;
}

u8 func_09AEC400_lobby_task(Unk09B22D70_A888 *self, u16 *cur, u16 idx) {
    Unk089CC438_4A0 *st = &D_089CC438->unk4A0;
    Unk089CC438_4C0 *it = &st->unkA8[idx];
    s32 mask;

    if (it->unk1 >= 5) {
        return *cur != idx;
    }
    mask = type_mask(st->unkA8[*cur].unk1);
    if (!usable(func_0885CA50(D_08A62C54, it), mask)) {
        return 0;
    }
    return 1;
}
