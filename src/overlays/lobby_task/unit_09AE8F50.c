/* unit_09AE8F50: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AE8F50_lobby_task.
 */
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

typedef struct {
    char pad0[0x4E8];
    Unk089CC438_4C0 weapon;   /* 0x4E8 */
    Unk089CC438_4C0 armor[5]; /* 0x4F4 */
    char pad530[0xBC0];
} Player; /* 0x10F0 */

extern Unk089CC438 *D_089CC438;
extern Unk089CBBEC *D_089CBBEC;

extern char *func_088CE05C(Player *);
extern void *func_088CE208(Player *, s16);
extern void func_088D897C(Player *);
extern void func_08826FCC(Unk089CBBEC *, Player *, Player *);
extern u8 func_08826F80(Unk089CBBEC *, s32);
extern s32 func_0882774C(Unk089CBBEC *, Player *);
extern void *memset(void *, s32, u32);

static inline void equip_copy(Unk089CC438_4C0 *d, Unk089CC438_4C0 *s) {
    d->unk0 = s->unk0;
    d->unk1 = s->unk1;
    d->unk2 = s->unk2;
    d->unk4 = s->unk4;
    d->unk6 = s->unk6;
}

/* Skills of a registered set (or of the set being edited when idx < 0). */
void func_09AE8F50_lobby_task(char *self, s32 idx) {
    Player tmp;
    Unk089CC438_4A0 *g;
    u16 *set;
    s32 i;

    func_088CE05C(&tmp);
    g = &D_089CC438->unk4A0;
    if (idx >= 0) {
        set = (u16 *)&g->unk4334[idx];
    } else {
        set = (u16 *)(self + 0xA2);
    }
    if (set[0] == 0xFFFF) {
        *(u8 *)(self + 0x64) = 1;
        *(u8 *)(self + 0x63) = 0;
        func_088CE208(&tmp, -1);
        return;
    }
    equip_copy(&tmp.weapon, (Unk089CC438_4C0 *)&g->unkA8[set[0]]);
    for (i = 0; i < 5; i++) {
        if (set[i + 1] == 0xFFFF) {
            memset(&tmp.armor[i], 0, 0xC);
        } else {
            equip_copy(&tmp.armor[i], (Unk089CC438_4C0 *)((char *)g + set[i + 1] * 0xC + 0xA8));
        }
    }
    func_088D897C(&tmp);
    func_08826FCC(D_089CBBEC, &tmp, 0);
    if (set[0] == 0xFFFF) {
        *(u8 *)(self + 0x1E) = 0;
    } else {
        *(u8 *)(self + 0x1E) = 1;
    }
    *(u8 *)(self + 0x20) = func_08826F80(D_089CBBEC, 5);
    *(u8 *)(self + 0x64) = *(u8 *)(self + 0x20);
    *(u8 *)(self + 0x63) = 0;
    *(u8 *)(self + 0x1F) = func_0882774C(D_089CBBEC, &tmp);
    func_088CE208(&tmp, -1);
}
