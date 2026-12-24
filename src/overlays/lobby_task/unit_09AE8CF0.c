/* unit_09AE8CF0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AE8CF0_lobby_task.
 */
#include "unk_ui.h"
#pragma optimize_for_size off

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

typedef struct {
    char pad0[0x4E8];
    Equip weapon;   /* 0x4E8 */
    Equip armor[5]; /* 0x4F4 */
    char pad530[0xBC0];
} Player; /* 0x10F0 */

extern Unk089CBBEC *D_089CBBEC;

extern char *func_088CE05C(Player *);
extern void *func_088CE208(Player *, s16);
extern void func_08821CA8(Unk089CBBEC *, Player *);
extern void func_088D897C(Player *);
extern void func_08826FCC(Unk089CBBEC *, Player *, Player *);
extern u8 func_08826EF4(Unk089CBBEC *, Player *, Equip *);
extern u8 func_08826F80(Unk089CBBEC *, s32);
extern s32 func_0882774C(Unk089CBBEC *, Player *);

static inline void equip_copy(Equip *d, Equip *s) {
    d->unk0 = s->unk0;
    d->unk1 = *(volatile u8 *)&s->unk1;
    d->unk2 = s->unk2;
    d->unk4 = s->unk4;
    d->slots = s->slots;
}

static inline s32 is_weapon(Equip *e) {
    return e->unk1 == 5 || e->unk1 == 6;
}

/* Compares the character's skills with and without an equipment, returns the page count. */
u8 func_09AE8CF0_lobby_task(char *self, Player *pl, Equip *e, s32 rows) {
    Player tmp;
    s32 i;
    u8 ret;

    func_088CE05C(&tmp);
    equip_copy(&tmp.weapon, &pl->weapon);
    for (i = 0; i < 5; i++) {
        equip_copy(&tmp.armor[i], &pl->armor[i]);
    }
    if (e->unk1 == 5 || e->unk1 == 6) {
        equip_copy(&tmp.weapon, e);
        if (pl->weapon.unk1 != e->unk1) {
            func_08821CA8(D_089CBBEC, &tmp);
        }
    } else {
        equip_copy(&tmp.armor[e->unk1], e);
    }
    func_088D897C(&tmp);
    func_08826FCC(D_089CBBEC, &tmp, pl);
    equip_copy((Equip *)(self + 0x12), e);
    if (e->unk1 == 5 || e->unk1 == 6) {
        *(u8 *)(self + 0x1E) = 1;
    } else {
        *(u8 *)(self + 0x1E) = func_08826EF4(D_089CBBEC, &tmp, e);
    }
    *(u8 *)(self + 0x20) = func_08826F80(D_089CBBEC, rows);
    *(u8 *)(self + 0x1F) = func_0882774C(D_089CBBEC, &tmp);
    ret = *(u8 *)(self + 0x20);
    func_088CE208(&tmp, -1);
    return ret;
}
