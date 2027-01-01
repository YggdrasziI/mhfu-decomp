/* unit_09A6AEB0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6AEB0_lobby_task.
 */
#include "unk_types_game_sub.h"
#include "unk_lobby_parts.h"
#include "unk_text.h"
#include "unk_lobby.h"
#include "unk_ui.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct Box {
    u16 tx;
    u16 ty;
    u16 tw;
    u8 unk6[6];
    u16 x;
    s16 y;
    u16 h;
    u8 unk12[6];
    s32 color;
    u16 bx;
    u16 by;
    u16 bw;
    u16 bh;
    s16 cx;
} Box;

extern Unk089CBBEC *D_089CBBEC;
extern Unk089CC438 *D_089CC438;
extern Unk08A631A8 *D_08A631A8;
extern const Unk09CD0610 D_09B030F8_lobby_task;
extern u16 D_09B05300_lobby_task[];
extern u16 D_09B05518_lobby_task;
extern Unk09B22D70 *D_09B22D70_lobby_task;

extern char *func_09A7B790_lobby_task(Unk09B22D70 *, u16);
extern void func_0882FA24(Box *, Unk09CD0610 *, char *, s16, s16);
extern s32 func_08853004(Unk089CC438 *, char *, s16, s16);
extern void func_0882F580(Unk089CBBEC *, Box *, char *, s32, s32, s32);
extern void func_0882F4A4(Unk089CBBEC *, u16, u16, u16, u16, s32);
extern void func_08890E38(Unk08A631A8 *, s32);
extern void func_08891474(Unk08A631A8 *, s16, s16, char *, ...);
extern void func_09A6BC48_lobby_task(Unk09B22D70_DA88 *, Unk089CC438 *);
extern void func_09A6BBC8_lobby_task(Unk09B22D70_DA88 *, s32, u8);

void func_09A6AEB0_lobby_task(Unk09B22D70_DA88 *self) {
    Unk09B22D70_DA88 *obj = self;
    Unk09CD0610 st;
    Box box;
    char *s;
    s16 y;
    s32 i;

    st.unk0 = D_09B030F8_lobby_task.unk0;
    st.unk2 = D_09B030F8_lobby_task.unk2;
    st.unk4 = D_09B030F8_lobby_task.unk4;
    st.unk5 = D_09B030F8_lobby_task.unk5;
    st.unk6 = D_09B030F8_lobby_task.unk6;
    st.unk7 = D_09B030F8_lobby_task.unk7;
    st.unk8 = D_09B030F8_lobby_task.unk8;
    st.unkC = D_09B030F8_lobby_task.unkC;
    st.unk10 = D_09B030F8_lobby_task.unk10;
    st.unkA = D_09B030F8_lobby_task.unkA;
    st.unkA = obj->unk4;
    if (obj->unk4 < 2) {
        st.unk10 = 0x80808080;
    }
    s = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B05518_lobby_task);
    func_0882FA24(&box, (Unk09CD0610 *)&st, s, 0, 0);
    box.cx = func_08853004(D_089CC438, s, (s16)(box.tx + (box.tw >> 1)), 0xE);
    func_0882F580(D_089CBBEC, &box, s, obj->unk6, 0xFF, 0);
    if (obj->unk7 != -1) {
        func_0882F4A4(D_089CBBEC, box.bx, box.by + obj->unk7 * box.h, box.bw, box.bh, 0x400000);
    }
    func_08890E38(D_08A631A8, obj->unk4 < 2 ? 9 : 0);
    y = box.y;
    for (i = 0; i < obj->unk4; i++, y += (s16)box.h) {
        func_08891474(D_08A631A8, box.x, y, func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B05300_lobby_task[D_089CC438->unk4A0.unk69254.unk8[obj->unkC[i]].unk1]));
    }
    func_09A6BC48_lobby_task(obj, (Unk089CC438 *)(&D_089CC438->unk4A0.unk69254.unk8[obj->unkC[obj->unk6]]));
    func_09A6BBC8_lobby_task(obj, obj->unk7 == -1 ? 6 : 7, 1);
}
