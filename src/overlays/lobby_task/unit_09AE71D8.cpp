/* unit_09AE71D8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AE71D8_lobby_task.
 */
#include "unk_box.h"
#include "unk_game.h"

#pragma exceptions off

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

extern "C" {

extern Unk089CC438 *D_089CC438;

extern s16 func_08850EC4(Unk089CC438 *);
extern u16 func_09AE87A0_lobby_task(Unk09B22D70_A888 *, char *, Equip *);

void Unk09B22D70_A888::func_09AE71D8_lobby_task(u8 kind) {
    Unk089CC438_4A0 *save = &D_089CC438->unk4A0;
    char *list = this->func_09AE74B0_lobby_task(kind);
    s32 n = func_08850EC4(D_089CC438);

    if ((u8)kind == 0) {
        Slot *s = (Slot *)list;
        Slot *d = (Slot *)save->unk2F88;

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

        if (save->unk4020[0] != 0xFFFF) {
            save->unk4020[0] = func_09AE87A0_lobby_task(this, list, (Equip *)&save->unkA8[save->unk4020[0]]);
        }
        if (save->unk4020[1] != 0xFFFF) {
            save->unk4020[1] = func_09AE87A0_lobby_task(this, list, (Equip *)&save->unkA8[save->unk4020[1]]);
        }
        if (save->unk4020[2] != 0xFFFF) {
            save->unk4020[2] = func_09AE87A0_lobby_task(this, list, (Equip *)&save->unkA8[save->unk4020[2]]);
        }
        if (save->unk4020[3] != 0xFFFF) {
            save->unk4020[3] = func_09AE87A0_lobby_task(this, list, (Equip *)&save->unkA8[save->unk4020[3]]);
        }
        if (save->unk4020[4] != 0xFFFF) {
            save->unk4020[4] = func_09AE87A0_lobby_task(this, list, (Equip *)&save->unkA8[save->unk4020[4]]);
        }
        if (save->unk4020[5] != 0xFFFF) {
            save->unk4020[5] = func_09AE87A0_lobby_task(this, list, (Equip *)&save->unkA8[save->unk4020[5]]);
        }
        for (i = 0; i < 20; i++) {
            p = (u16 *)&save->unk4334[i];
            if (*p != 0xFFFF) {
                *p = func_09AE87A0_lobby_task(this, list, (Equip *)&save->unkA8[*p]);
            }
            for (j = 0; j < 5; j++) {
                if (p[1] != 0xFFFF) {
                    p[1] = func_09AE87A0_lobby_task(this, list, (Equip *)&save->unkA8[p[1]]);
                }
                p++;
            }
        }
        s = (Equip *)list;
        d = (Equip *)save->unkA8;
        for (; n != 0; n--, s++, d++) {
            d->kind = s->kind;
            d->level = s->level;
            d->id = s->id;
            d->unk4 = s->unk4;
            d->deco = s->deco;
        }
    }
}

}
