/* unit_09A6BCE0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6BCE0_lobby_task.
 */
#include "unk_lobby_parts.h"
#include "unk_text.h"
#include "unk_lobby.h"
#include "unk_ui.h"
#include "unk_game.h"
#include "unk_types_boot.h"
#include "unk_types_game_sub.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct {
    /* 0x00 */ u8 b0;
    /* 0x01 */ u8 b1;
    /* 0x02 */ u8 b2;
    /* 0x03 */ s8 b3;
} Item;

extern const Unk09CD0610 D_09B031C0_lobby_task;
extern Unk089CBBEC *D_089CBBEC;
extern Unk089CC438 *D_089CC438;
extern Unk08A631A8 *D_08A631A8;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern u16 D_09B05300_lobby_task[];
extern u16 D_09B05558_lobby_task;
extern u16 D_09B04E08_lobby_task[];
extern char D_09B031D8_lobby_task[];

extern void func_0882FA24(Unk0882F580_1 *, Unk09CD0610 *, char *, s16, s16);
extern void func_0882F580(Unk089CBBEC *, Unk0882F580_1 *, char *, s32, s32, s32);
extern u16 func_09A6A5F0_lobby_task(Unk09B22D70_DA88 *, u8, u16, s32);
extern void func_08890E38(Unk08A631A8 *, s8);
extern char *func_09A7B790_lobby_task(Unk09B22D70 *, u16);
extern void func_08891474(Unk08A631A8 *, s16, s16, char *, ...);

void func_09A6BCE0_lobby_task(Unk09B22D70_DA88 *arg0, u8 arg1, u8 arg2) {
    Unk09CD0610 st;
    Unk0882F580_1 box;
    s16 y;
    s32 i;
    Item *it;
    u16 price;
    char *s;

    st.unk0 = D_09B031C0_lobby_task.unk0;
    st.unk2 = D_09B031C0_lobby_task.unk2;
    st.unk4 = D_09B031C0_lobby_task.unk4;
    st.unk5 = D_09B031C0_lobby_task.unk5;
    st.unk6 = D_09B031C0_lobby_task.unk6;
    st.unk7 = D_09B031C0_lobby_task.unk7;
    st.unk8 = D_09B031C0_lobby_task.unk8;
    st.unkC = D_09B031C0_lobby_task.unkC;
    st.unk10 = D_09B031C0_lobby_task.unk10;
    st.unkA = D_09B031C0_lobby_task.unkA;
    st.unkA = arg0->unk4;
    func_0882FA24(&box, &st, 0, 0, 0);
    if (arg2 != 0) {
        box.unk18 = 0x80808080;
    }
    func_0882F580(D_089CBBEC, &box, 0, arg1, 0xFF, 0);
    y = box.unkE;
    for (i = 0; i < arg0->unk4; i++) {
        it = (Item *)&D_089CC438->unk4A0.unk69254.unk8[arg0->unkC[i]];
        price = func_09A6A5F0_lobby_task(arg0, it->b3, arg0->unk14, *(u8 *)&arg0->unk16);
        func_08890E38(D_08A631A8, D_089CC438->unk4A0.unk69250 >= price ? 0 : 10);
        func_08891474(D_08A631A8, (s16)box.unkC, y,
                      func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B05300_lobby_task[it->b1]));
        s = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B05558_lobby_task);
        func_08891474(D_08A631A8, box.unkC + 0x77, y, s,
                      func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04E08_lobby_task[it->b3]));
        func_08891474(D_08A631A8, box.unkC + 0xA1, y, D_09B031D8_lobby_task, price);
        y += box.unk10;
    }
}
