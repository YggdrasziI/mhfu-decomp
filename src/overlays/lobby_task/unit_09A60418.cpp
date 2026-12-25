/* unit_09A60418: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A60418_lobby_task.
 * The volatile read of +0x30 is only a matching device: the original reads the
 * field again after the comparison.
 */
#include "unk_shop.h"
#include "unk_models.h"
#include "unk_objects.h"
#include "unk_player.h"
#include "unk_sound.h"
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

typedef unsigned int u32;
struct Obj {
    virtual void v08(s32);
};

extern "C" {
extern Unk089CBBE4 *D_089CBBE4;
extern Unk089CBBEC *D_089CBBEC;
extern Unk089CC438 *D_089CC438;
extern Unk08A62C5C *D_08A62C5C;
extern Unk08A62D8C *D_08A62D8C;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern Unk09B23690 *D_09B23690_lobby_task;

extern s32 func_0881C45C(Unk089CBBEC *, u8 *, u16, u8);
extern void func_0881C68C(Unk089CBBEC *, char *, u16, u8);
extern u16 func_0884FB6C(Unk089CC438 *);
extern void func_08859C40(void *, char *);
extern void func_08868778(Unk08A62C5C *, char *);
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);
extern void func_088DB534(Unk09A4F0C4 *, u8);
extern UnkObj_A *func_088DCEBC(Unk09A4F0C4 *, s32);
extern s32 func_09A609F8_lobby_task(char *, u16);
extern void func_09A60C80_lobby_task(char *, u16);
extern void func_09A7BA50_lobby_task(Unk09B22D70 *, s32);
extern s32 func_09A7C9A8_lobby_task(Unk09B23690 *);
extern void func_09A7D290_lobby_task(Unk09B23690 *);
extern void func_09A7D3C0_lobby_task(Unk09B23690 *);
}

static inline void destroy(Unk08A62C5C *g, char *p) {
    if (p != 0) {
        ((Obj *)p)->v08(1);
    }
    func_08859C40(&g->unk80000, p);
}

extern "C" s32 func_09A60418_lobby_task(char *arg0) {
    u16 pad = func_0884FB6C(D_089CC438);
    s16 sel;
    s32 changed;
    Unk089CC438_4A0 *p;
    UnkObj_A *q;

    if (pad & 8) {
        *(bool *)(arg0 + 0x3F) = !*(bool *)(arg0 + 0x3F);
        if (*(u8 *)(arg0 + 0x3F) == 1) {
            D_089CBBE4->unkAA9 = 1;
            func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
        } else {
            *(s16 *)(arg0 + 6) |= 1;
            D_089CBBE4->unkAA9 = 0;
            func_08883988(D_08A62D8C, 0, 0x11, 0, 0, 0, 0, 0, 0);
        }
    }
    if (*(u8 *)(arg0 + 0x3F) == 1) {
        pad = 0;
    }
    switch (*(s8 *)(arg0 + 0x2A)) {
    case 0:
        *(s8 *)(arg0 + 0x2A) += 1;
        break;
    case 1:
        if (D_089CC438->unk6ADDE == 0 && *(s32 *)(arg0 + 0x38) == 1) {
            pad &= 0xC06;
        }
        if (pad & 0x2000) {
            func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 3);
            if (*(char **)(arg0 + 0x34) != 0) {
                func_08868778(D_08A62C5C, *(char **)(arg0 + 0x34));
                destroy(D_08A62C5C, *(char **)(arg0 + 0x34));
                *(char **)(arg0 + 0x34) = 0;
            }
            func_088DB534(D_09A4F0C4, 1);
            *(s8 *)(arg0 + 0x2A) = 4;
        } else if (pad & 0x4000) {
            *(s8 *)(arg0 + 0x2A) += 1;
            *(s8 *)(arg0 + 3) = 0;
            *(u8 *)(arg0 + 0x2B) = 0;
            *(u8 *)(arg0 + 0x2D) = 0;
            *(s32 *)(arg0 + 0x30) = D_089CC438->unk4A0.unk1C;
            *(u8 *)(arg0 + 0x12) = 4;
            func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 0);
        } else {
            func_0881C68C(D_089CBBEC, arg0 + 0x14, pad, 1);
            if (pad & 0xF0) {
                *(u8 *)(arg0 + 0x2E) = 0;
                *(s32 *)(arg0 + 0x38) = 0;
                func_09A7D3C0_lobby_task(D_09B23690_lobby_task);
            }
            func_09A60C80_lobby_task(arg0, pad);
        }
        break;
    case 2:
        if (D_089CC438->unk6ADDE == 0 && *(s32 *)(arg0 + 0x38) == 1) {
            pad &= 0xC06;
        }
        switch (*(s8 *)(arg0 + 3)) {
        case 0:
            switch (func_09A609F8_lobby_task(arg0, pad)) {
            case 3:
                *(s8 *)(arg0 + 0x2A) -= 1;
                *(s32 *)(arg0 + 0x30) = D_089CC438->unk4A0.unk1C;
                *(u8 *)(arg0 + 0x12) = 3;
                *(s16 *)(arg0 + 6) = 1;
                func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 3);
                break;
            case 0:
                *(s8 *)(arg0 + 3) += 1;
                *(u8 *)(arg0 + 0x13) = 0;
                *(u8 *)(arg0 + 0x12) = 5;
                *(s16 *)(arg0 + 6) = 5;
                func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 0);
                break;
            }
            break;
        case 1:
            sel = -1;
            if (pad & 0x2000) {
                sel = 1;
            } else if (pad & 0x4000) {
                sel = *(u8 *)(arg0 + 0x13);
            }
            switch (sel) {
            case 1:
                *(s8 *)(arg0 + 3) -= 1;
                *(u8 *)(arg0 + 0x12) = 4;
                *(s16 *)(arg0 + 6) = 1;
                func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 3);
                break;
            case 0:
                p = &D_089CC438->unk4A0;
                q = func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
                changed = 0;
                if (*(u16 *)(arg0 + 0x18) > 0) {
                    q->unk532 = p->unk17 = *(u16 *)(arg0 + 0x18) - 1;
                    changed = 1;
                }
                if (p->unk1C != *(u32 *)(arg0 + 0x30)) {
                    *(s32 *)((char *)q + 0x4E4) = p->unk1C = *(volatile s32 *)(arg0 + 0x30);
                    changed = 1;
                }
                if (changed != 0) {
                    func_09A7D290_lobby_task(D_09B23690_lobby_task);
                }
                *(u8 *)(arg0 + 0x2E) = 0;
                *(s8 *)(arg0 + 0x2A) += 1;
                *(s8 *)(arg0 + 3) = 0;
                *(u8 *)(arg0 + 0x12) = 6;
                *(s16 *)(arg0 + 6) = 1;
                func_08883988(D_08A62D8C, 1, 0x83, 0, 0, 0, 0, 0, 0);
                break;
            default:
                func_0881C45C(D_089CBBEC, (u8 *)(arg0 + 0x13), pad, 2);
                break;
            }
            break;
        }
        func_09A60C80_lobby_task(arg0, pad);
        break;
    case 3:
        switch (*(s8 *)(arg0 + 3)) {
        case 0:
            if ((u8)func_09A7C9A8_lobby_task(D_09B23690_lobby_task) == 1) {
                break;
            }
            *(s8 *)(arg0 + 3) += 1;
            *(u8 *)(arg0 + 0x12) = 7;
            *(s16 *)(arg0 + 6) = 3;
        case 1:
            *(s16 *)(arg0 + 6) |= 2;
            if (pad & 0x4000) {
                *(s8 *)(arg0 + 0x2A) = 1;
                *(u8 *)(arg0 + 0x12) = 3;
                *(s16 *)(arg0 + 6) = 1;
                func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 0);
            }
            break;
        }
        break;
    case 4:
        return 3;
    }
    if (*(u8 *)(arg0 + 0x3F) == 1) {
        *(s16 *)(arg0 + 6) &= ~1;
    }
    return 2;
}
