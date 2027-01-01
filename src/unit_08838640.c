/* unit_08838640: 0x08838640-0x08838894 (ULES01213) */
#include "unk_equip.h"
#include "unk_types_game_sub.h"
#include "unk_box.h"
#include "unk_lobby.h"
#include "unk_ui.h"
#include "unk_game.h"
#include "unk_types_boot.h"

typedef int s32;
typedef signed char s8;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;

extern Unk09B22D70 *D_09B22D70_lobby_task;
extern Unk089CC438 *D_089CC438;
extern u16 D_089AC8CE;
extern u16 D_089AC8C4[];
extern char D_0893B218[];
extern Unk09CD0610 D_0893B318;
extern Unk0893B0F4 D_0893B32C;

extern char *func_0885151C(Unk089CC438 *, u16);
extern int sprintf(char *, char *, ...);
extern void func_0882FA24(Unk0882F580_1 *, Unk09CD0610 *, char *, s16, s16);
extern void func_0882F580(Unk089CBBEC *, Unk0882F580_1 *, char *, s32, s32, s32);
extern void func_0882FC50(Unk089CBBEC *, Unk0893B0F4 *, char *, s32);
extern void func_0882FB38(Unk089CBBEC *, Unk0882F580_1 *, u16, u16, s32, s32);
extern void func_0881B9A0(Unk089CBBEC *, s16, s16, u8, u8, s32, u8);
extern void func_08838894(Unk089CBBEC *, char *, Unk089CC438_4C0 *, s32, s16);

void func_08838640(Unk089CBBEC *arg0, char *arg1, s16 arg2, s16 arg3, s32 arg4) {
    Unk09B22D70_A888 *p = &D_09B22D70_lobby_task->unkA888;
    Unk0882F580_1 box;
    char text[0x40];
    Unk0893B0F4 rec;
    u8 sel = arg4 & 0xF;
    u8 n;

    sprintf(text, D_0893B218, func_0885151C(D_089CC438, D_089AC8CE));
    func_0882FA24(&box, &D_0893B318, text, arg2, arg3);
    if (p->unk1E == 0) {
        rec = D_0893B32C;
        box.unkA = 0xA;
        func_0882F580(arg0, &box, text, -1, 0xFF, 0);
        rec.unkA = 0xA;
        func_0882FC50(arg0, &rec, func_0885151C(D_089CC438, D_089AC8C4[1]), 0xFF);
    } else {
        func_0882F580(arg0, &box, text, -1, 0xFF, 0);
        n = p->unk20;
        if (n > 1) {
            func_0882FB38(arg0, &box, (u8)sel, n, 0, 0);
        }
        func_0881B9A0(arg0, box.unkC, box.unkE, sel, p->unk1F, 9, p->unk12.unk1);
        func_0882FC50(arg0, &D_0893B32C, func_0885151C(D_089CC438, D_089AC8C4[1]), 0xFF);
        func_08838894(arg0, arg1, &p->unk12, (s16)D_0893B32C.unkC, D_0893B32C.unkE + D_0893B32C.unk10);
    }
}
