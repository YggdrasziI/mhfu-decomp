/* unit_09A5FBC0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A5FBC0_lobby_task.
 */
#include "unk_lobby_parts.h"
#include "unk_shop.h"
#include "unk_camera.h"
#include "unk_game.h"

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

typedef struct {
    s16 x, y, z;
} Svec;

typedef struct {
    u8 kind;
    u8 level;
    u16 id;
    u16 color;
    Svec v;
} Equip;

static inline void equip_copy(Equip *d, Equip *s) {
    d->kind = s->kind;
    d->level = s->level;
    d->id = s->id;
    d->color = s->color;
    d->v = s->v;
}

extern Unk089CBBE4 *D_089CBBE4;
extern Unk089CC438 *D_089CC438;
extern Unk09B23690 *D_09B23690_lobby_task;

extern void func_08813320(Unk089CBBE4 *, f32, f32);
extern void func_08850910(Unk089CC438 *);
extern void func_09A7D290_lobby_task(Unk09B23690 *);

void func_09A5FBC0_lobby_task(Unk09B22D70_12B10 *arg0) {
    Unk089CC438_4A0 *p;
    s32 n;

    arg0->unk9 = 0;
    arg0->unkA = 2;
    arg0->unk3F = 0;
    arg0->unk12 = arg0->unk9 + 0xA;
    p = &D_089CC438->unk4A0;
    n = 0;
    arg0->unk20[0] = p->unk4020[2];
    arg0->unk20[1] = p->unk4020[1];
    arg0->unk20[2] = p->unk4020[3];
    arg0->unk20[3] = p->unk4020[4];
    arg0->unk20[4] = p->unk4020[5];
    if (arg0->unk20[0] != 0xFFFF) {
        p->unk4020[2] = 0xFFFF;
        n++;
    }
    if (arg0->unk20[1] != 0xFFFF) {
        p->unk4020[1] = 0xFFFF;
        n++;
    }
    if (arg0->unk20[2] != 0xFFFF) {
        p->unk4020[3] = 0xFFFF;
        n++;
    }
    if (arg0->unk20[3] != 0xFFFF) {
        p->unk4020[4] = 0xFFFF;
        n++;
    }
    if (arg0->unk20[4] != 0xFFFF) {
        p->unk4020[5] = 0xFFFF;
        n++;
    }
    if (n != 0) {
        func_08850910(D_089CC438);
        equip_copy((Equip *)(&D_089CC438->unk30[0].unk30[2]), (Equip *)((char *)&p->unk20[2]));
        equip_copy((Equip *)(&D_089CC438->unk30[0].unk30[1]), (Equip *)((char *)&p->unk20[1]));
        equip_copy((Equip *)(&D_089CC438->unk30[0].unk30[3]), (Equip *)((char *)&p->unk20[3]));
        equip_copy((Equip *)(&D_089CC438->unk30[0].unk30[4]), (Equip *)((char *)&p->unk20[4]));
        equip_copy((Equip *)(&D_089CC438->unk30[0].unk30[5]), (Equip *)((char *)&p->unk20[5]));
        func_09A7D290_lobby_task(D_09B23690_lobby_task);
        arg0->unk3E = 1;
    } else {
        arg0->unk3E = 0;
    }
    func_08813320(D_089CBBE4, 120.0f, 300.0f);
}
