/* unit_09A6BCE0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6BCE0_lobby_task.
 */
#include "unk_lobby_parts.h"
#include "unk_text.h"
#include "unk_lobby.h"
#include "unk_ui.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct {
    /* 0x00 */ u16 x;
    /* 0x02 */ u16 y;
    /* 0x04 */ u8 b4;
    /* 0x05 */ u8 b5;
    /* 0x06 */ u8 b6;
    /* 0x07 */ u8 b7;
    /* 0x08 */ u16 h8;
    /* 0x0A */ u16 hA;
    /* 0x0C */ s32 wC;
    /* 0x10 */ s32 w10;
} Style;

typedef struct {
    /* 0x00 */ u16 x;
    /* 0x02 */ u16 y;
    /* 0x04 */ u16 w;
    /* 0x06 */ u16 h;
    /* 0x08 */ u8 b8[4];
    /* 0x0C */ u16 hC;
    /* 0x0E */ s16 hE;
    /* 0x10 */ s16 h10;
    /* 0x12 */ s16 h12;
    /* 0x14 */ s32 w14;
    /* 0x18 */ s32 w18;
    /* 0x1C */ s16 r[6];
} Box;

typedef struct {
    /* 0x00 */ u8 b0;
    /* 0x01 */ u8 b1;
    /* 0x02 */ u8 b2;
    /* 0x03 */ s8 b3;
} Item;

extern const u16 D_09B031C0_lobby_task;
extern const u16 D_09B031C2_lobby_task;
extern const u8 D_09B031C4_lobby_task;
extern const u8 D_09B031C5_lobby_task;
extern const u8 D_09B031C6_lobby_task;
extern const u8 D_09B031C7_lobby_task;
extern const u16 D_09B031C8_lobby_task;
extern const u16 D_09B031CA_lobby_task;
extern const s32 D_09B031CC_lobby_task;
extern const s32 D_09B031D0_lobby_task;
extern Unk089CBBEC *D_089CBBEC;
extern Unk089CC438 *D_089CC438;
extern Unk08A631A8 *D_08A631A8;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern u16 D_09B05300_lobby_task[];
extern u16 D_09B05558_lobby_task;
extern u16 D_09B04E08_lobby_task[];
extern char D_09B031D8_lobby_task[];

extern void func_0882FA24(Box *, Style *, char *, s16, s16);
extern void func_0882F580(Unk089CBBEC *, Box *, char *, s32, s32, s32);
extern u16 func_09A6A5F0_lobby_task(Unk09B22D70_DA88 *, u8, u16, s32);
extern void func_08890E38(Unk08A631A8 *, s8);
extern char *func_09A7B790_lobby_task(Unk09B22D70 *, u16);
extern void func_08891474(Unk08A631A8 *, s16, s16, char *, ...);

void func_09A6BCE0_lobby_task(Unk09B22D70_DA88 *arg0, u8 arg1, u8 arg2) {
    Style st;
    Box box;
    s16 y;
    s32 i;
    Item *it;
    u16 price;
    char *s;

    st.x = D_09B031C0_lobby_task;
    st.y = D_09B031C2_lobby_task;
    st.b4 = D_09B031C4_lobby_task;
    st.b5 = D_09B031C5_lobby_task;
    st.b6 = D_09B031C6_lobby_task;
    st.b7 = D_09B031C7_lobby_task;
    st.h8 = D_09B031C8_lobby_task;
    st.wC = D_09B031CC_lobby_task;
    st.w10 = D_09B031D0_lobby_task;
    st.hA = D_09B031CA_lobby_task;
    st.hA = arg0->unk4;
    func_0882FA24(&box, &st, 0, 0, 0);
    if (arg2 != 0) {
        box.w18 = 0x80808080;
    }
    func_0882F580(D_089CBBEC, &box, 0, arg1, 0xFF, 0);
    y = box.hE;
    for (i = 0; i < arg0->unk4; i++) {
        it = (Item *)&D_089CC438->unk4A0.unk69254.unk8[arg0->unkC[i]];
        price = func_09A6A5F0_lobby_task(arg0, it->b3, arg0->unk14, *(u8 *)&arg0->unk16);
        func_08890E38(D_08A631A8, D_089CC438->unk4A0.unk69250 >= price ? 0 : 10);
        func_08891474(D_08A631A8, (s16)box.hC, y,
                      func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B05300_lobby_task[it->b1]));
        s = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B05558_lobby_task);
        func_08891474(D_08A631A8, box.hC + 0x77, y, s,
                      func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04E08_lobby_task[it->b3]));
        func_08891474(D_08A631A8, box.hC + 0xA1, y, D_09B031D8_lobby_task, price);
        y += box.h10;
    }
}
