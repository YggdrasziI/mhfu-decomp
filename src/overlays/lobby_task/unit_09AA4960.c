/* unit_09AA4960: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AA4960_lobby_task.
 */
#include "unk_shop.h"
#include "unk_lobby.h"
#include "unk_ui.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk089CC438 *D_089CC438;
extern Unk089CBBEC *D_089CBBEC;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern Unk09B23690 *D_09B23690_lobby_task;

extern s32 func_0884FB6C(Unk089CC438 *);
extern s32 func_0881C2E4(Unk089CBBEC *, s16 *, u16, u8);
extern s32 func_0881C45C(Unk089CBBEC *, s16 *, u16, u8);
extern void func_09A7BA50_lobby_task(Unk09B22D70 *, s32);
extern void func_09A7D3C0_lobby_task(Unk09B23690 *);
extern void func_09A85510_lobby_task(Unk09B23698 *);
extern s32 func_09A85AF8_lobby_task(Unk09B23698 *);
extern void func_09A85AE8_lobby_task(Unk09B23698 *, s32);
extern s32 func_09A85B68_lobby_task(Unk09B23698 *);
extern u8 func_09AA6678_lobby_task(Unk09B23698 *, u8, u16);
extern void func_09AA4E38_lobby_task(Unk09B23698 *);

s32 func_09AA4960_lobby_task(Unk09B23698 *o) {
    Unk09B23698_6C *e = &o->unk10[o->unk40];
    u16 pad = func_0884FB6C(D_089CC438);
    s32 old = o->unk40;

    func_09A85510_lobby_task(o);
    if ((u8)func_09A85AF8_lobby_task(o) == 1) {
        if (D_089CC438->unk6ADDE == 0) {
            return 2;
        }
    }
    if (pad & 0x4000) {
        if (o->unk48 != 0) {
            if (e->unk8 == 0) {
                func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 0);
                return 0;
            }
            func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 7);
            return 1;
        }
    } else if (pad & 0x2000) {
        func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 3);
        if (o->unk4C & 0x20) {
            o->unk4C &= ~0x20;
        } else {
            if (o->unk22 == 0) {
                return 3;
            }
            o->unk22--;
            func_09AA4E38_lobby_task(o);
        }
    } else if ((pad & 0x10) || (pad & 0x40)) {
        if (o->unk48 != 0 && o->unk22 == 0 && !(o->unk4C & 0x20)) {
            func_0881C2E4(D_089CBBEC, &o->unk3C, pad, o->unk48);
            if ((u8)func_09AA6678_lobby_task(o, e->unkA, e->unkC) == 1) {
                o->unk9E18 = o->unk9E10[o->unk3C];
            }
        }
    } else if ((pad & 0x80) || (pad & 0x20)) {
        if (o->unk48 != 0 && o->unk22 != 0) {
            func_0881C45C(D_089CBBEC, &o->unk36, pad, o->unk38);
        }
    } else if (pad & 0x8000) {
        if (o->unk48 != 0 && e->unk8 != 2) {
            func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 0xE);
            o->unk4C &= ~0x20;
            if ((u8)func_09AA6678_lobby_task(o, e->unkA, e->unkC) == 1) {
                o->unk22 ^= 1;
                func_09AA4E38_lobby_task(o);
            } else {
                o->unk22++;
                if (o->unk22 > 2) {
                    o->unk22 = 0;
                }
                func_09AA4E38_lobby_task(o);
            }
        }
    } else if (pad & 0x200) {
        if (o->unk48 != 0 && (u8)func_09AA6678_lobby_task(o, e->unkA, e->unkC) == 0 && e->unk8 != 2 && o->unk22 == 0) {
            func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 0xE);
            if (o->unk4C & 0x20) {
                o->unk4C &= ~0x20;
            } else {
                o->unk4C |= 0x20;
            }
        }
    } else if ((pad & 1) || D_089CC438->unk6ADDE != 0) {
        if (o->unk48 != 0 && e->unk8 != 2 && !(o->unk4C & 0x10) && (u8)func_09A85B68_lobby_task(o) == 1) {
            if (D_089CC438->unk6ADDE == 0) {
                if (o->unk2B == 1 && o->unk2C == 0) {
                    func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 0x13);
                    o->unk2C++;
                } else if (o->unk2B == 0) {
                    func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 3);
                    func_09A85AE8_lobby_task(o, 1);
                }
            } else if (o->unk9E1A == 0) {
                func_09A85AE8_lobby_task(o, 1);
                func_09A7D3C0_lobby_task(D_09B23690_lobby_task);
                o->unk9E1A = 1;
                o->unk2C = 0;
                o->unk2C++;
            }
        }
    }
    o->unk40 = o->unk3C + o->unk32 * 8;
    if (old != o->unk40) {
        func_09A85AE8_lobby_task(o, 1);
        o->unk9E1A = 0;
        func_09A7D3C0_lobby_task(D_09B23690_lobby_task);
    }
    return 2;
}
