/* unit_09A614C0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A614C0_lobby_task.
 */
#include "unk_shop.h"
#include "unk_task.h"
#include "unk_models.h"
#include "unk_files.h"
#include "unk_sound.h"
#include "unk_lobby.h"
#include "unk_ui.h"
#include "unk_objects.h"
#include "unk_game.h"

typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned char u8;

extern Unk089CC438 *D_089CC438;
extern Unk089CC01C *D_089CC01C;
extern Unk089CBBEC *D_089CBBEC;
extern Unk08A62D8C *D_08A62D8C;
extern Unk08A62C5C *D_08A62C5C;
extern Unk09A4F0D0 *D_09A4F0D0;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern Unk09B23A98 *D_09B23A98_lobby_task;

extern u16 func_0884FB6C(Unk089CC438 *);
extern char *func_09ADC438_lobby_task(Unk09B23A98 *, u8);
extern void func_09ABD3B8_lobby_task(UnkObj_A *, s32, u16);
extern void func_0884D790(Unk089CC01C *, s16, s32);
extern void func_09A7BA50_lobby_task(Unk09B22D70 *, s32);
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);
extern s32 func_0881C2E4(Unk089CBBEC *, u8 *, u16, u8);
extern void func_08868968(Unk08A62C5C *, char *);
extern void func_09ADB4F8_lobby_task(Unk09B23A98 *, s32);
extern void func_09ADB410_lobby_task(Unk09B23A98 *, u8);
extern s32 func_088DDF10(Unk09A4F0D0 *, s32);
extern void func_09ADB550_lobby_task(Unk09B23A98 *, char *, u8);

static inline u8 busy(void) {
    s32 s = D_089CC01C->unk1C;

    if (s == 0 || s == 3) {
        return 0;
    }
    return 1;
}

s32 func_09A614C0_lobby_task(char *arg0) {
    u16 pad;
    char *npc;
    char *o;
    s32 a;

    pad = func_0884FB6C(D_089CC438);
    npc = func_09ADC438_lobby_task(D_09B23A98_lobby_task, 0x1D);
    switch (*(s8 *)(arg0 + 2)) {
    case 0:
        switch (*(s8 *)(arg0 + 3)) {
        case 0:
            if (busy() == 0) {
                *(s8 *)(arg0 + 3) += 1;
            }
            break;
        case 1:
            o = func_09ADC438_lobby_task(D_09B23A98_lobby_task, 0x1D);
            if (o != 0) {
                func_09ABD3B8_lobby_task((UnkObj_A *)o, 0, 0x90);
            }
            *(u8 *)(arg0 + 0x12) = 8;
            *(s8 *)(arg0 + 3) += 1;
            break;
        case 2:
            func_0884D790(D_089CC01C, 0x10, 0);
            *(s8 *)(arg0 + 2) = 1;
            break;
        }
        break;
    case 1:
        if (busy() == 1) {
            pad &= 0xF0;
        }
        if (pad & 0x2000) {
            func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 3);
            return 3;
        }
        if (pad & 0x4000) {
            u8 sel = ((u8 *)(arg0 + 0x40))[*(u8 *)(arg0 + 9)];
            u8 *cur = (u8 *)((char *)D_089CC438 + 0x6A5EB);

            if (*cur != sel) {
                *cur = sel;
                *(s8 *)(arg0 + 2) = 2;
                func_08883988(D_08A62D8C, 1, 0x8C, 0, 0, 0, 0, 0, 0);
                *(u8 *)(arg0 + 0x12) = 0xD;
            } else {
                func_08883988(D_08A62D8C, 0, 0x15, 0, 0, 0, 0, 0, 0);
            }
        } else {
            func_0881C2E4(D_089CBBEC, (u8 *)(arg0 + 9), pad, *(u8 *)(arg0 + 0xA));
        }
        break;
    case 2:
        if (npc != 0) {
            a = *(u8 *)(npc + 0x230);
            *(u8 *)(npc + 0x230) = a > 0x10 ? a - 0x10 : 0;
            if (*(u8 *)(npc + 0x230) == 0) {
                *(u8 *)(npc + 0x4E9) |= 2;
                *(s32 *)(npc + 4) |= 4;
                func_08868968(D_08A62C5C, npc);
                func_09ADB4F8_lobby_task(D_09B23A98_lobby_task, 4);
                func_09ADB410_lobby_task(D_09B23A98_lobby_task, 4);
                *(s8 *)(arg0 + 2) = 3;
            }
        }
        break;
    case 3:
        if ((u8)func_088DDF10(D_09A4F0D0, 0x14) == 0) {
            func_09ADB550_lobby_task(D_09B23A98_lobby_task, npc, 4);
            *(u8 *)(npc + 0x4E9) &= ~2;
            *(s32 *)(npc + 4) &= ~4;
            func_09ABD3B8_lobby_task((UnkObj_A *)npc, 0, 0x90);
            *(s8 *)(arg0 + 2) = 4;
        }
        break;
    case 4:
        if (npc != 0) {
            a = *(u8 *)(npc + 0x230);
            *(u8 *)(npc + 0x230) = a < 0xF0 ? a + 0x10 : 0xFF;
            if (*(u8 *)(npc + 0x230) == 0xFF) {
                *(s8 *)(arg0 + 2) = 5;
            }
        }
        break;
    case 5:
        *(u8 *)(arg0 + 0x12) = 9;
        *(s16 *)(arg0 + 6) = 3;
        if (pad & 0x4000) {
            *(s8 *)(arg0 + 2) = 1;
            *(u8 *)(arg0 + 0x12) = 8;
            *(s16 *)(arg0 + 6) = 1;
            func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 0);
        }
        break;
    }
    return 2;
}
