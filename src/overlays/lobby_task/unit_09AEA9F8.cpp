/* unit_09AEA9F8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AEA9F8_lobby_task.
 */
#include "unk_text.h"
#include "unk_player.h"
#include "unk_lobby.h"
#include "unk_ui.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

/* C++: the items are copied member by member. */

typedef struct {
    s16 a;
    s16 b;
    s16 c;
} Slots;

typedef struct {
    u8 used;
    u8 kind;
    u16 id;
    u16 h4;
    Slots slots;
} Item;

typedef struct {
    char pad_00[0x20];
    Item weapon;
    Item armor[5];
    char pad_68[0x40];
    Item items[1];
} Chest;

typedef struct {
    char pad_000[0x1E8];
    u8 b1E8;
    char pad_1E9[0x4E8 - 0x1E9];
    Item weapon;
    Item armor[5];
    char pad_530[4];
    u16 h534;
} Player;

extern "C" {

extern Unk089CBBEC *D_089CBBEC;
extern Unk089CC438 *D_089CC438;
extern Unk08A631A8 *D_08A631A8;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern u16 D_089AC8C6;
extern u16 D_09B050EE_lobby_task;
extern u16 D_09B05C68_lobby_task;
extern u8 D_09B0ADD0_lobby_task[][6];
extern char D_09B0AE20_lobby_task[];
extern char D_09B0B178_lobby_task[];
extern s16 D_09B0B230_lobby_task[];
extern s16 D_09B0B232_lobby_task;
extern u8 D_09B0B23A_lobby_task;
extern s16 D_09B0B23C_lobby_task;
extern u16 D_09B0B23E_lobby_task;
extern s32 D_09B0B240_lobby_task;

extern void *memset(void *, int, unsigned int);
extern int sprintf(char *, char *, ...);
extern void func_08826FCC(Unk089CBBEC *, Player *, char *);
extern void func_088277DC(Unk089CBBEC *, Player *);
extern void func_0882E6F0(Unk089CBBEC *, u16, u16, u16, u8);
extern void func_0882FC50(Unk089CBBEC *, char *, char *, s32);
extern s32 func_08830078(Unk089CBBEC *, Item *, s32, s32, s32, char *, s32);
extern void func_08838894(Unk089CBBEC *, Player *, u8 *, s32, s16);
extern char *func_0885151C(Unk089CC438 *, u16);
extern void func_08890DE8(Unk08A631A8 *, s8, u8);
extern s32 func_08890E48(Unk08A631A8 *, char *);
extern void func_088915B0(Unk08A631A8 *, s16, s16, s8, char *, ...);
extern UnkObj_A *func_088DCEBC(Unk09A4F0C4 *, s32);
extern char *func_09A7B790_lobby_task(Unk09B22D70 *, u16);
extern void func_09AE93F0_lobby_task(char *, Player *, s32, s32, u32);
extern void func_09AE9BD8_lobby_task(char *, u16 *, s32, s32, s32, s32);
extern u16 func_09AEA760_lobby_task(char *, s32, s32);
extern void func_09AEB300_lobby_task(char *, u16 *);
extern void func_09AEB660_lobby_task(char *, u16 *);
extern void func_09AEBA60_lobby_task(char *, Player *, s32, s16, s16);
extern u8 func_09AEE2D0_lobby_task(char *);

static inline u8 flag(s32 m) {
    return (D_089CC438->unk4A0.unk6A79D & m) != 0;
}

static inline s32 self_flag(char *self, s32 m) {
    return (*(s32 *)(self + 0x30) & m) != 0;
}

/* Preview of an equipment set: dress the character with it, draw the windows of
 * the current page, then put the worn equipment back. */
void func_09AEA9F8_lobby_task(char *self, s32 mode, u16 *slots, s32 page, s32 sel, s32 count, s32 flags) {
    char buf[0x40];
    Item boxWeapon;
    Item boxArmor[5];
    Item weapon;
    Item armor[5];
    Chest *chest = (Chest *)&D_089CC438->unk4A0;
    Player *p;
    s32 tab;
    s32 b1E8;
    s32 h534;
    s16 x;
    s32 i;
    s32 i0;
    s32 i1;
    s32 i2;
    s32 i3;

    tab = func_09AEE2D0_lobby_task(self);
    if (slots[0] == 0xFFFF) {
        D_09B0B23A_lobby_task = 10;
    } else {
        D_09B0B23A_lobby_task = 5;
    }
    p = (Player *)func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
    b1E8 = p->b1E8;
    h534 = p->h534;
    if (slots[0] != 0xFFFF) {
        boxWeapon = chest->weapon;
        for (i0 = 0; i0 < 5; i0++) {
            boxArmor[i0] = chest->armor[i0];
        }
        weapon = p->weapon;
        for (i1 = 0; i1 < 5; i1++) {
            armor[i1] = p->armor[i1];
        }
        p->weapon = chest->items[slots[0]];
        chest->weapon = p->weapon;
        for (i = 0; i < 5; i++) {
            if (slots[i + 1] == 0xFFFF) {
                memset(&chest->armor[i], 0, sizeof(Item));
                memset(&p->armor[i], 0, sizeof(Item));
            } else {
                p->armor[i] = chest->items[slots[i + 1]];
                chest->armor[i] = p->armor[i];
            }
        }
        *(u8 *)(self + 0x1E) = 1;
    } else {
        *(u8 *)(self + 0x1E) = 0;
    }
    func_088277DC(D_089CBBEC, p);
    func_08826FCC(D_089CBBEC, p, 0);
    switch (mode) {
    case 0:
        func_09AE9BD8_lobby_task(self, slots, page, sel, count, flags);
        if (self_flag(self, 8) == 0) {
            func_0882FC50(D_089CBBEC, (char *)D_09B0B230_lobby_task, func_0885151C(D_089CC438, D_089AC8C6), 0xFF);
            if (slots[0] != 0xFFFF) {
                func_08838894(D_089CBBEC, p, 0, D_09B0B23C_lobby_task, D_09B0B23E_lobby_task + D_09B0B240_lobby_task);
            }
        } else {
            func_08830078(D_089CBBEC,
                          &chest->items[func_09AEA760_lobby_task(self, *(u8 *)(self + 0x80), *(u16 *)(self + 0x82))],
                          D_09B0B230_lobby_task[0], D_09B0B232_lobby_task, *(u8 *)(self + 0x55) | 0x40, 0, 0);
        }
        if (D_09B0ADD0_lobby_task[(u8)tab][*(u8 *)(self + 0x37)] != 2 || *(u8 *)(self + 0x3A) == 0 ||
            *(u8 *)(self + 0x3A) == 6) {
            func_09AEB300_lobby_task(self, slots);
        }
        break;
    case 1:
        func_09AE9BD8_lobby_task(self, slots, page, sel, count, flags);
        func_0882FC50(D_089CBBEC, (char *)D_09B0B230_lobby_task,
                      func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B050EE_lobby_task), 0xFF);
        if (slots[0] != 0xFFFF) {
            func_09AEBA60_lobby_task(self, p, D_09B0B23C_lobby_task, D_09B0B23E_lobby_task + D_09B0B240_lobby_task,
                                     D_09B0B240_lobby_task);
        }
        break;
    case 2:
        func_09AE93F0_lobby_task(self, p, 0xE0, 0, *(u8 *)(self + 0x63) | 0xF0000000);
        x = 0xE8;
        if (*(u8 *)(self + 0x20) > 1 && *(u8 *)(self + 0x1E) != 0) {
            x += 0x14;
        }
        func_08890DE8(D_08A631A8, 14, 14);
        func_088915B0(D_08A631A8, x, 7, 5, func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B05C68_lobby_task),
                      page + 1);
        if (flags & 1) {
            func_0882E6F0(D_089CBBEC, 0xE0, 7, 0xF2, 0xF0);
            sprintf(buf, D_09B0B178_lobby_task, page + 1, count);
            x = 0x1CB - func_08890E48(D_08A631A8, buf) * 7;
            if (*(u8 *)(self + 0x1E) == 1 && *(u8 *)(self + 0x20) > 1) {
                x -= 0x14;
            }
            func_088915B0(D_08A631A8, x, 7, 0, D_09B0AE20_lobby_task, buf);
        }
        if (D_09B0ADD0_lobby_task[(u8)tab][*(u8 *)(self + 0x37)] != 2 || *(u8 *)(self + 0x3A) == 0) {
            if (flag(1) == 1 || flag(4) == 1) {
                func_09AEB660_lobby_task(self, slots);
            }
        }
        break;
    }
    if (slots[0] != 0xFFFF) {
        chest->weapon = boxWeapon;
        for (i2 = 0; i2 < 5; i2++) {
            chest->armor[i2] = boxArmor[i2];
        }
        p->weapon = weapon;
        for (i3 = 0; i3 < 5; i3++) {
            p->armor[i3] = armor[i3];
        }
        func_088277DC(D_089CBBEC, p);
        p->b1E8 = b1E8;
        p->h534 = h534;
    }
}

}
