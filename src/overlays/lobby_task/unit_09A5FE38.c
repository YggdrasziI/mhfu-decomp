/* unit_09A5FE38: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A5FE38_lobby_task.
 */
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
extern UnkObj_A *func_088DCEBC(Unk09A4F0C4 *, s32);
extern void func_09A603A8_lobby_task(char *);
extern s32 func_09A60418_lobby_task(char *);
extern void func_09A60FF8_lobby_task(char *);
extern s32 func_09A61008_lobby_task(char *);
extern void func_09A7BA50_lobby_task(Unk09B22D70 *, s32);
extern s32 func_09A7C9A8_lobby_task(Unk09B23690 *);
extern void func_09A7D290_lobby_task(Unk09B23690 *);
extern s32 func_09A7D3E0_lobby_task(Unk09B23690 *);

static inline void set_anim(Unk089CBBE4 *g, u8 kind, u8 flag) {
    char *t = (char *)g + 0x7E0;

    *(u8 *)(*(s32 *)(t + 0x54) + (s32)t + 0x31) = kind;
    func_088131FC(g, 0, flag);
}

s32 func_09A5FE38_lobby_task(char *arg0) {
    u16 pad = func_0884FB6C(D_089CC438);
    Unk089CC438_4A0 *p;

    switch (*(s8 *)(arg0 + 2)) {
    case 0:
        if (*(u8 *)(arg0 + 0x3E) == 1) {
            if ((u8)func_09A7D3E0_lobby_task(D_09B23690_lobby_task) == 1 ||
                (u8)func_09A7C9A8_lobby_task(D_09B23690_lobby_task) == 0) {
                func_088DCEBC(D_09A4F0C4, D_089CC438->unk28)->unk614 |= 0x20000;
            }
        } else {
            func_088DCEBC(D_09A4F0C4, D_089CC438->unk28)->unk614 |= 0x20000;
        }
        if ((u8)func_09A7C9A8_lobby_task(D_09B23690_lobby_task) == 0 && (u8)func_088134C0(D_089CBBE4) == 0) {
            *(s8 *)(arg0 + 2) = 1;
        }
        break;
    case 1:
        *(u8 *)(arg0 + 0x12) = *(u8 *)(arg0 + 0x9) + 0xA;
        func_0881C2E4(D_089CBBEC, (u8 *)(arg0 + 0x9), pad, *(u8 *)(arg0 + 0xA));
        *(s16 *)(arg0 + 6) = 1;
        if (pad & 0x4000) {
            func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 0);
            switch (*(u8 *)(arg0 + 0x9)) {
            case 0:
                set_anim(D_089CBBE4, 4, 0);
                break;
            case 1:
                set_anim(D_089CBBE4, 5, 1);
                break;
            }
            *(s8 *)(arg0 + 2) = 2;
        } else if (pad & 0x2000) {
            if (*(u8 *)(arg0 + 0x3E) == 1) {
                p = &D_089CC438->unk4A0;
                p->unk4020[2] = *(u16 *)(arg0 + 0x20);
                p->unk4020[1] = *(u16 *)(arg0 + 0x22);
                p->unk4020[3] = *(u16 *)(arg0 + 0x24);
                p->unk4020[4] = *(u16 *)(arg0 + 0x26);
                p->unk4020[5] = *(u16 *)(arg0 + 0x28);
                func_08850910(D_089CC438);
                equip_copy((Equip *)((char *)D_089CC438 + 0x78), (Equip *)((char *)p + 0x38));
                equip_copy((Equip *)((char *)D_089CC438 + 0x6C), (Equip *)((char *)p + 0x2C));
                equip_copy((Equip *)((char *)D_089CC438 + 0x84), (Equip *)((char *)p + 0x44));
                equip_copy((Equip *)((char *)D_089CC438 + 0x90), (Equip *)((char *)p + 0x50));
                equip_copy((Equip *)((char *)D_089CC438 + 0x9C), (Equip *)((char *)p + 0x5C));
                func_09A7D290_lobby_task(D_09B23690_lobby_task);
            }
            *(s8 *)(arg0 + 2) = 6;
            func_08813388(D_089CBBE4, 0);
            func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 3);
        }
        break;
    case 2:
        if ((u8)func_088134C0(D_089CBBE4) == 0) {
            switch (*(u8 *)(arg0 + 0x9)) {
            case 0:
                func_09A603A8_lobby_task(arg0);
                *(s8 *)(arg0 + 2) = 3;
                break;
            case 1:
                func_09A60FF8_lobby_task(arg0);
                *(s8 *)(arg0 + 2) = 4;
                break;
            }
        }
        break;
    case 3:
        *(s16 *)(arg0 + 4) |= 1;
        if (func_09A60418_lobby_task(arg0) == 3) {
            func_08813388(D_089CBBE4, 0);
            *(s8 *)(arg0 + 2) = 5;
        }
        break;
    case 4:
        *(s16 *)(arg0 + 4) |= 1;
        if (func_09A61008_lobby_task(arg0) == 3) {
            func_08813388(D_089CBBE4, 0);
            *(s8 *)(arg0 + 2) = 5;
        }
        break;
    case 5:
        *(u8 *)(arg0 + 0x12) = *(u8 *)(arg0 + 0x9) + 0xA;
        if ((u8)func_088134C0(D_089CBBE4) == 0) {
            *(s8 *)(arg0 + 2) = 1;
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
