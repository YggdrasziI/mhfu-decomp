/* unit_09AE8A88: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AE8A88_lobby_task.
 */
#include "unk_box.h"
#include "unk_empty.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct {
    s16 slot0;
    s16 slot1;
    s16 slot2;
} Slots;

typedef struct {
    u8 unk0;
    u8 unk1;
    u16 unk2;
    u16 unk4;
    Slots slots;
} Equip; /* 0xC */

extern Unk08A62C54 *D_08A62C54;
extern u32 D_09B0B0D8_lobby_task[];
extern u32 D_09B0B0F8_lobby_task[];

extern u8 *func_0885CA50(Unk08A62C54 *, u8 *);
extern u8 func_0885CD18(Unk08A62C54 *, u8, u16);
extern s32 func_0885E718(Unk08A62C54 *, u16 *);

/* Sort key of an equipment: kind, rarity, colour, slots, id. */
u32 func_09AE8A88_lobby_task(Unk09B22D70_A888 *self, Equip *e) {
    u32 key = D_09B0B0D8_lobby_task[e->unk1];
    u8 *d;

    if (key == 0) {
        if (e->unk1 == 5) {
            key += func_0885CA50(D_08A62C54, (u8 *)e)[0x15] << 15;
        } else {
            d = func_0885CA50(D_08A62C54, (u8 *)e);
            key += (e->unk4 & 7) << 2;
            key += *(u16 *)(d + 0xE) << 15;
        }
        key += D_09B0B0F8_lobby_task[func_0885CD18(D_08A62C54, e->unk1, e->unk2)];
    } else {
        d = func_0885CA50(D_08A62C54, (u8 *)e);
        key += (e->unk4 & 7) << 2;
        key += *(u16 *)(d + 0x1C) << 15;
    }
    key += func_0885E718(D_08A62C54, (u16 *)e);
    return key + (e->unk2 << 5);
}
