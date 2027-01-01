/* unit_09A5FE38: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A5FE38_lobby_task.
 */
#include "unk_lobby_parts.h"
#include "unk_shop.h"
#include "unk_objects.h"
#include "unk_player.h"
#include "unk_lobby.h"
#include "unk_camera.h"
#include "unk_ui.h"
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
extern Unk089CBBEC *D_089CBBEC;
extern Unk089CC438 *D_089CC438;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern Unk09B23690 *D_09B23690_lobby_task;

extern void func_088131FC(Unk089CBBE4 *, char *, u8);
extern void func_08813388(Unk089CBBE4 *, s32);
extern s32 func_088134C0(Unk089CBBE4 *);
extern s32 func_0881C2E4(Unk089CBBEC *, u8 *, u16, u8);
extern u16 func_0884FB6C(Unk089CC438 *);
extern void func_08850910(Unk089CC438 *);
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern void func_09A603A8_lobby_task(Unk09B22D70_12B10 *);
extern s32 func_09A60418_lobby_task(Unk09B22D70_12B10 *);
extern void func_09A60FF8_lobby_task(Unk09B22D70_12B10 *);
extern s32 func_09A61008_lobby_task(Unk09B22D70_12B10 *);
extern void func_09A7BA50_lobby_task(Unk09B22D70 *, s32);
extern s32 func_09A7C9A8_lobby_task(Unk09B23690 *);
extern void func_09A7D290_lobby_task(Unk09B23690 *);
extern s32 func_09A7D3E0_lobby_task(Unk09B23690 *);

static inline void set_anim(Unk089CBBE4 *g, u8 kind, u8 flag) {
    char *t = (char *)&g->unkB0[4].unkA0.view5.unk10;

    *(u8 *)(*(s32 *)(t + 0x54) + (s32)t + 0x31) = kind;
    func_088131FC(g, 0, flag);
}

s32 func_09A5FE38_lobby_task(Unk09B22D70_12B10 *arg0) {
    u16 pad = func_0884FB6C(D_089CC438);
    Unk089CC438_4A0 *p;

    switch (arg0->unk2) {
    case 0:
        if (arg0->unk3E == 1) {
            if ((u8)func_09A7D3E0_lobby_task(D_09B23690_lobby_task) == 1 ||
                (u8)func_09A7C9A8_lobby_task(D_09B23690_lobby_task) == 0) {
                func_088DCEBC(D_09A4F0C4, D_089CC438->unk28)->unk614 |= 0x20000;
            }
        } else {
            func_088DCEBC(D_09A4F0C4, D_089CC438->unk28)->unk614 |= 0x20000;
        }
        if ((u8)func_09A7C9A8_lobby_task(D_09B23690_lobby_task) == 0 && (u8)func_088134C0(D_089CBBE4) == 0) {
            arg0->unk2 = 1;
        }
        break;
    case 1:
        arg0->unk12 = arg0->unk9 + 0xA;
        func_0881C2E4(D_089CBBEC, &arg0->unk9, pad, arg0->unkA);
        arg0->unk6 = 1;
        if (pad & 0x4000) {
            func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 0);
            switch (arg0->unk9) {
            case 0:
                set_anim(D_089CBBE4, 4, 0);
                break;
            case 1:
                set_anim(D_089CBBE4, 5, 1);
                break;
            }
            arg0->unk2 = 2;
        } else if (pad & 0x2000) {
            if (arg0->unk3E == 1) {
                p = &D_089CC438->unk4A0;
                p->unk4020[2] = arg0->unk20[0];
                p->unk4020[1] = arg0->unk20[1];
                p->unk4020[3] = arg0->unk20[2];
                p->unk4020[4] = arg0->unk20[3];
                p->unk4020[5] = arg0->unk20[4];
                func_08850910(D_089CC438);
                equip_copy((Equip *)&D_089CC438->unk30[0].unk30[2].unk0, (Equip *)&p->unk20[2].unk0);
                equip_copy((Equip *)&D_089CC438->unk30[0].unk30[1].unk0, (Equip *)&p->unk20[1].unk0);
                equip_copy((Equip *)&D_089CC438->unk30[0].unk30[3].unk0, (Equip *)&p->unk20[3].unk0);
                equip_copy((Equip *)&D_089CC438->unk30[0].unk30[4].unk0, (Equip *)&p->unk20[4].unk0);
                equip_copy((Equip *)&D_089CC438->unk30[0].unk30[5].unk0, (Equip *)&p->unk20[5].unk0);
                func_09A7D290_lobby_task(D_09B23690_lobby_task);
            }
            arg0->unk2 = 6;
            func_08813388(D_089CBBE4, 0);
            func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 3);
        }
        break;
    case 2:
        if ((u8)func_088134C0(D_089CBBE4) == 0) {
            switch (arg0->unk9) {
            case 0:
                func_09A603A8_lobby_task(arg0);
                arg0->unk2 = 3;
                break;
            case 1:
                func_09A60FF8_lobby_task(arg0);
                arg0->unk2 = 4;
                break;
            }
        }
        break;
    case 3:
        arg0->unk4 |= 1;
        if (func_09A60418_lobby_task(arg0) == 3) {
            func_08813388(D_089CBBE4, 0);
            arg0->unk2 = 5;
        }
        break;
    case 4:
        arg0->unk4 |= 1;
        if (func_09A61008_lobby_task(arg0) == 3) {
            func_08813388(D_089CBBE4, 0);
            arg0->unk2 = 5;
        }
        break;
    case 5:
        arg0->unk12 = arg0->unk9 + 0xA;
        if ((u8)func_088134C0(D_089CBBE4) == 0) {
            arg0->unk2 = 1;
        }
        break;
    case 6:
        if ((u8)func_09A7D3E0_lobby_task(D_09B23690_lobby_task) == 1 ||
            (u8)func_09A7C9A8_lobby_task(D_09B23690_lobby_task) == 0) {
            func_088DCEBC(D_09A4F0C4, D_089CC438->unk28)->unk614 &= ~0x20000;
        }
        if ((u8)func_09A7C9A8_lobby_task(D_09B23690_lobby_task) == 0 && (u8)func_088134C0(D_089CBBE4) == 0) {
            return 3;
        }
        break;
    }
    return 2;
}
