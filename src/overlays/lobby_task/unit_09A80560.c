/* unit_09A80560: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A80560_lobby_task.
 */
#include "unk_box.h"
#include "unk_shop.h"
#include "unk_text.h"
#include "unk_lobby.h"
#include "unk_ui.h"

/* Draws the shop window on the display list `arg1`: the page of the current step, then the
 * category tabs and their cursor.
 */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

extern Unk089CBBEC *D_089CBBEC;
extern Unk08A631A8 *D_08A631A8;
extern Unk09B22D70 *D_09B22D70_lobby_task;

extern void func_08890E08(Unk08A631A8 *, s8);
extern void func_08825DA8(Unk089CBBEC *);
extern void func_08890DE8(Unk08A631A8 *, s8, u8);
extern void func_08890E38(Unk08A631A8 *, s8);
extern void func_0883E400(Unk089CBBEC *);
extern void func_08825EE8(Unk089CBBEC *, char *, char *, s16, s16, s32, s32);
extern void func_0882B624(Unk089CBBEC *, u16, u16, u8, u8, u8, s32, s32);
extern void func_09A80A48_lobby_task(Unk09B23698 *);
extern void func_09A81120_lobby_task(Unk09B23698 *);
extern void func_09A817B8_lobby_task(Unk09B23698 *);
extern void func_09A824B8_lobby_task(Unk09B23698 *);
extern void func_09A829D0_lobby_task(Unk09B23698 *);
extern void func_09A85B90_lobby_task(Unk09B23698 *);
extern void func_09AEC6A0_lobby_task(Unk09B22D70_A888 *, s16, s32, s32);

void func_09A80560_lobby_task(Unk09B23698 *arg0, s32 arg1) {
    s32 flags;
    s32 layer;
    Unk089CBBEC *g;

    g = D_089CBBEC;
    switch (arg1) {
    case 0:
        g->unk534 = 9;
        break;
    case 1:
        g->unk534 = 0xA;
        break;
    case 2:
        g->unk534 = 0xB;
        break;
    case 3:
        g->unk534 = 0xC;
        break;
    case 4:
        g->unk534 = 0xD;
        break;
    case 5:
        g->unk534 = 0xE;
        break;
    }
    func_08890E08(D_08A631A8, arg1);
    func_08825DA8((Unk089CBBEC *)g);
    func_08890DE8(D_08A631A8, 0xE, 0xE);
    func_08890E38(D_08A631A8, 0);
    if (arg0->unk21 >= 6 && (arg0->unk4C & 0x10) == 0) {
        switch (arg0->unk29) {
        case 0:
            func_09A81120_lobby_task(arg0);
            func_0883E400(D_089CBBEC);
            break;
        case 1:
            func_09A824B8_lobby_task(arg0);
            func_09A85B90_lobby_task(arg0);
            func_0883E400(D_089CBBEC);
            break;
        case 2:
            func_09A824B8_lobby_task(arg0);
            func_09A85B90_lobby_task(arg0);
            func_0883E400(D_089CBBEC);
            break;
        case 3:
            func_09A829D0_lobby_task(arg0);
            func_0883E400(D_089CBBEC);
            break;
        case 4:
            switch (arg0->unk23) {
            case 1:
                layer = 1;
                flags = 0x4000280;
                break;
            case 2:
                flags = arg0->unk24 == 0 ? 0x400 : 0x2000000;
                layer = 3;
                break;
            case 3:
                flags = arg0->unk25 == 1 ? 0x20000000 : 0x40000000;
                layer = 3;
                break;
            }
            if (arg0->unk22 != 0) {
                func_09AEC6A0_lobby_task((Unk09B22D70_A888 *)(&D_09B22D70_lobby_task->unkA888), *(s16 *)&arg0->unk40,
                                         flags | 0x18 | (arg0->unk36 & 7) | 0x20, layer);
            } else {
                func_09AEC6A0_lobby_task((Unk09B22D70_A888 *)(&D_09B22D70_lobby_task->unkA888), *(s16 *)&arg0->unk40, flags | 0x10, layer);
            }
            break;
        case 5: {
            s16 pos[2] = {0xE8, 0x18};

            func_08825EE8(D_089CBBEC, (char *)&arg0->unk52, (char *)&arg0->unk5E, pos[0], pos[1], 0x80, 0);
            func_0883E400(D_089CBBEC);
            break;
        }
        }
        if ((arg0->unk4C & 0x40) == 0) {
            func_09A817B8_lobby_task(arg0);
        }
    }
    if (arg0->unk29 != 4) {
        func_09A80A48_lobby_task(arg0);
        {
            u16 cur[3] = {0x12C, 0x24, 0x24};

            switch (arg0->unk21) {
            case 1:
                func_0882B624(D_089CBBEC, cur[0], cur[1] + cur[2] * arg0->unk24, 0, 0xC0, 0x40, 0x8E, 0);
                break;
            case 2:
                func_0882B624(D_089CBBEC, cur[0], cur[1] + cur[2] * arg0->unk25, 0, 0xC0, 0x40, 0x8E, 0);
                break;
            case 3:
                func_0882B624(D_089CBBEC, cur[0], cur[1] + cur[2] * arg0->unk26, 0, 0xC0, 0x40, 0x8E, 0);
                break;
            }
        }
    }
}
