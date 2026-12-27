/* unit_09AA0FA0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AA0FA0_lobby_task.
 */
#include "unk_equip.h"
#include "unk_objects.h"
#include "unk_box.h"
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
extern u16 D_09B04E60_lobby_task;
extern u16 D_09B04E62_lobby_task;

extern "C" {
extern u8 func_08826EF4(Unk089CBBEC *, UnkObj_A *, Unk089CC438_4C0 *);
extern u8 func_088303E8(Unk089CBBEC *, char *, s32, char *);
extern char *func_09A7B790_lobby_task(Unk09B22D70 *, u16);
extern u8 func_09AE8CF0_lobby_task(Unk09B22D70_A888 *, UnkObj_A *, char *, s32);
extern void func_09AA16F8_lobby_task(Unk09B23698 *, u8);
extern void func_09AA17C8_lobby_task(Unk09B23698 *, u8, u16, u16);
}

/* Prepares the detail page +0x22 of the selected entry. */
extern "C" void func_09AA0FA0_lobby_task(Unk09B23698 *arg0) {
    s32 idx = arg0->unk40;
    Unk09B23698_6C *e = &arg0->unk10[idx];

    if (arg0->unk24 == 0) {
        func_09AA16F8_lobby_task(arg0, e->unkA);
        func_09AA17C8_lobby_task(arg0, e->unkA, e->unkC, 0);
        if (arg0->unk25 == 0) {
            switch (arg0->unk22) {
            case 0:
                arg0->unk4C &= ~0x10;
                arg0->unk36 = 0;
                arg0->unk38 = 0;
                arg0->unk8 = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04E60_lobby_task);
                break;
            case 1:
                arg0->unk4C &= ~0x10;
                arg0->unk36 = 0;
                arg0->unk38 = (u8)func_088303E8(D_089CBBEC, (char *)&arg0->unk52, 0x10, (char *)&arg0->unk5E);
                arg0->unk8 = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04E60_lobby_task);
                break;
            case 2:
                arg0->unk4C |= 0x10;
                arg0->unk36 = 0;
                arg0->unk38 = (u8)func_09AE8CF0_lobby_task((Unk09B22D70_A888 *)(&D_09B22D70_lobby_task->unkA888), (UnkObj_A *)arg0->unk0, (char *)&arg0->unk5E, 9);
                arg0->unk8 = 0;
                break;
            }
        } else {
            switch (arg0->unk22) {
            case 0:
                arg0->unk4C &= ~0x10;
                arg0->unk36 = 0;
                arg0->unk38 = 0;
                arg0->unk8 = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04E62_lobby_task);
                break;
            case 1:
                arg0->unk4C &= ~0x10;
                arg0->unk36 = 0;
                arg0->unk38 = (u8)func_088303E8(D_089CBBEC, (char *)&arg0->unk52, 0x10, (char *)&arg0->unk5E);
                arg0->unk8 = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04E62_lobby_task);
                break;
            case 2:
                arg0->unk4C |= 0x10;
                arg0->unk36 = 0;
                arg0->unk38 = (u8)func_09AE8CF0_lobby_task((Unk09B22D70_A888 *)(&D_09B22D70_lobby_task->unkA888), (UnkObj_A *)arg0->unk0, (char *)&arg0->unk5E, 9);
                if (!func_08826EF4(D_089CBBEC, (UnkObj_A *)arg0->unk0, &arg0->unk5E)) {
                    arg0->unk38 = 0;
                }
                arg0->unk8 = 0;
                break;
            }
        }
    } else {
        s32 off = idx * 0xC;

        arg0->unk5E = *(Unk089CC438_4C0 *)((char *)D_089CC438 + off + 0x548);
        switch (arg0->unk22) {
        case 0:
            arg0->unk36 = 0;
            arg0->unk38 = 0;
            break;
        case 1:
            arg0->unk36 = 0;
            arg0->unk38 = (u8)func_088303E8(D_089CBBEC, (char *)&arg0->unk5E, 0, 0);
            break;
        }
    }
}
