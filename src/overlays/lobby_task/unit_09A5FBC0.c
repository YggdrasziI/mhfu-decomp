/* unit_09A5FBC0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A5FBC0_lobby_task.
 */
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

void func_09A5FBC0_lobby_task(char *arg0) {
    Unk089CC438_4A0 *p;
    s32 n;

    *(u8 *)(arg0 + 0x9) = 0;
    *(u8 *)(arg0 + 0xA) = 2;
    *(u8 *)(arg0 + 0x3F) = 0;
    *(u8 *)(arg0 + 0x12) = *(u8 *)(arg0 + 0x9) + 0xA;
    p = &D_089CC438->unk4A0;
    n = 0;
    *(u16 *)(arg0 + 0x20) = p->unk4020[2];
    *(u16 *)(arg0 + 0x22) = p->unk4020[1];
    *(u16 *)(arg0 + 0x24) = p->unk4020[3];
    *(u16 *)(arg0 + 0x26) = p->unk4020[4];
    *(u16 *)(arg0 + 0x28) = p->unk4020[5];
    if (*(u16 *)(arg0 + 0x20) != 0xFFFF) {
        p->unk4020[2] = 0xFFFF;
        n++;
    }
    if (*(u16 *)(arg0 + 0x22) != 0xFFFF) {
        p->unk4020[1] = 0xFFFF;
        n++;
    }
    if (*(u16 *)(arg0 + 0x24) != 0xFFFF) {
        p->unk4020[3] = 0xFFFF;
        n++;
    }
    if (*(u16 *)(arg0 + 0x26) != 0xFFFF) {
        p->unk4020[4] = 0xFFFF;
        n++;
    }
    if (*(u16 *)(arg0 + 0x28) != 0xFFFF) {
        p->unk4020[5] = 0xFFFF;
        n++;
    }
    if (n != 0) {
        func_08850910(D_089CC438);
        equip_copy((Equip *)((char *)D_089CC438 + 0x78), (Equip *)((char *)p + 0x38));
        equip_copy((Equip *)((char *)D_089CC438 + 0x6C), (Equip *)((char *)p + 0x2C));
        equip_copy((Equip *)((char *)D_089CC438 + 0x84), (Equip *)((char *)p + 0x44));
        equip_copy((Equip *)((char *)D_089CC438 + 0x90), (Equip *)((char *)p + 0x50));
        equip_copy((Equip *)((char *)D_089CC438 + 0x9C), (Equip *)((char *)p + 0x5C));
        func_09A7D290_lobby_task(D_09B23690_lobby_task);
        *(u8 *)(arg0 + 0x3E) = 1;
    } else {
        *(u8 *)(arg0 + 0x3E) = 0;
    }
    func_08813320(D_089CBBE4, 120.0f, 300.0f);
}
