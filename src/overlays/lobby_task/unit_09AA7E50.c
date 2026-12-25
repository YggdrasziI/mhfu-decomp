/* unit_09AA7E50: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AA7E50_lobby_task.
 */
#include "unk_shop.h"
#include "unk_ui.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct {
    s32 price;  /* 0x00 */
    char *name; /* 0x04 */
    s16 state;  /* 0x08 */
    u16 unkA;   /* 0x0A */
    u16 id;     /* 0x0C */
    u16 unkE;   /* 0x0E */
} Entry; /* 0x10 */

extern Unk089CC438 *D_089CC438;
extern Unk089CBBEC *D_089CBBEC;

extern u8 func_088303E8(Unk089CBBEC *, Unk089CC438_4C0 *, s32, Unk089CC438_4C0 *);

static inline void equip_copy(Unk089CC438_4C0 *d, Unk089CC438_4C0 *s) {
    d->unk0 = s->unk0;
    d->unk1 = s->unk1;
    d->unk2 = s->unk2;
    d->unk4 = s->unk4;
    d->unk6 = s->unk6;
}

void func_09AA7E50_lobby_task(Unk09B23698 *o) {
    switch (o->unk25) {
    case 0:
        break;
    case 1:
        equip_copy((Unk089CC438_4C0 *)&o->unk5E, &D_089CC438->unk4A0.unkA8[o->unk40]);
        switch (o->unk22) {
        case 0:
            o->unk36 = 0;
            o->unk38 = 0;
            break;
        case 1:
            o->unk36 = 0;
            o->unk38 = func_088303E8(D_089CBBEC, (Unk089CC438_4C0 *)&o->unk5E, 0, 0);
            break;
        }
        break;
    case 2:
        equip_copy((Unk089CC438_4C0 *)&o->unk5E, &D_089CC438->unk4A0.unkA8[o->unk40]);
        switch (o->unk22) {
        case 0:
            o->unk36 = 0;
            o->unk38 = 0;
            break;
        case 1:
            o->unk36 = 0;
            o->unk38 = func_088303E8(D_089CBBEC, (Unk089CC438_4C0 *)&o->unk5E, 0, 0);
            break;
        }
        break;
    }
}
