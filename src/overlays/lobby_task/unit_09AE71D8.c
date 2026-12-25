/* unit_09AE71D8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AE71D8_lobby_task.
 */
#include "unk_box.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct Slot {
    u16 id;
    s16 num;
} Slot;

typedef struct Deco {
    s16 d[3];
} Deco;

typedef struct Equip {
    u8 kind;
    u8 level;
    u16 id;
    u16 unk4;
    Deco deco;
} Equip;

extern Unk089CC438 *D_089CC438;

extern s16 func_08850EC4(Unk089CC438 *);
extern char *func_09AE74B0_lobby_task(Unk09B22D70_A888 *, s32);
extern u16 func_09AE87A0_lobby_task(Unk09B22D70_A888 *, char *, Equip *);

void func_09AE71D8_lobby_task(Unk09B22D70_A888 *self, s32 kind) {
    char *save = (char *)&D_089CC438->unk4A0;
    char *list = func_09AE74B0_lobby_task(self, kind);
    s32 n = func_08850EC4(D_089CC438);

    if ((u8)kind == 0) {
        Slot *s = (Slot *)list;
        Slot *d = (Slot *)(save + 0x2F88);

        for (; n != 0; n--, s++, d++) {
            d->id = s->id;
            d->num = s->num;
        }
    } else {
        Equip *s;
        Equip *d;
        u32 i;
        u16 *p;
        s32 j;

        if (*(u16 *)(save + 0x4020) != 0xFFFF) {
            *(u16 *)(save + 0x4020) = func_09AE87A0_lobby_task(self, list, (Equip *)(save + *(u16 *)(save + 0x4020) * 12 + 0xA8));
        }
        if (*(u16 *)(save + 0x4022) != 0xFFFF) {
            *(u16 *)(save + 0x4022) = func_09AE87A0_lobby_task(self, list, (Equip *)(save + *(u16 *)(save + 0x4022) * 12 + 0xA8));
        }
        if (*(u16 *)(save + 0x4024) != 0xFFFF) {
            *(u16 *)(save + 0x4024) = func_09AE87A0_lobby_task(self, list, (Equip *)(save + *(u16 *)(save + 0x4024) * 12 + 0xA8));
        }
        if (*(u16 *)(save + 0x4026) != 0xFFFF) {
            *(u16 *)(save + 0x4026) = func_09AE87A0_lobby_task(self, list, (Equip *)(save + *(u16 *)(save + 0x4026) * 12 + 0xA8));
        }
        if (*(u16 *)(save + 0x4028) != 0xFFFF) {
            *(u16 *)(save + 0x4028) = func_09AE87A0_lobby_task(self, list, (Equip *)(save + *(u16 *)(save + 0x4028) * 12 + 0xA8));
        }
        if (*(u16 *)(save + 0x402A) != 0xFFFF) {
            *(u16 *)(save + 0x402A) = func_09AE87A0_lobby_task(self, list, (Equip *)(save + *(u16 *)(save + 0x402A) * 12 + 0xA8));
        }
        for (i = 0; i < 20; i++) {
            p = (u16 *)(save + i * 0x20 + 0x4334);
            if (*p != 0xFFFF) {
                *p = func_09AE87A0_lobby_task(self, list, (Equip *)(save + *p * 12 + 0xA8));
            }
            for (j = 0; j < 5; j++) {
                if (p[1] != 0xFFFF) {
                    p[1] = func_09AE87A0_lobby_task(self, list, (Equip *)(save + p[1] * 12 + 0xA8));
                }
                p++;
            }
        }
        s = (Equip *)list;
        d = (Equip *)(save + 0xA8);
        for (; n != 0; n--, s++, d++) {
            d->kind = s->kind;
            d->level = s->level;
            d->id = s->id;
            d->unk4 = s->unk4;
            d->deco = s->deco;
        }
    }
}
