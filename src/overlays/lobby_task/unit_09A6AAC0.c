/* unit_09A6AAC0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6AAC0_lobby_task.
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

typedef struct Box {
    u16 tx;
    u16 ty;
    u16 tw;
    u8 unk6[6];
    s16 x;
    s16 y;
    s16 h;
    u8 unk12[6];
    s32 color;
    u16 bx;
    u16 by;
    u16 bw;
    u16 bh;
    s16 cx;
} Box;

typedef struct Style {
    u16 a;
    u16 b;
    u8 c;
    u8 d;
    u8 e;
    u8 f;
    u16 g;
    u16 h;
    s32 i;
    s32 color;
} Style;

extern Unk089CBBEC *D_089CBBEC;
extern Unk089CC438 *D_089CC438;
extern Unk08A631A8 *D_08A631A8;
extern const u16 D_09B030C8_lobby_task;
extern const u16 D_09B030CA_lobby_task;
extern const u8 D_09B030CC_lobby_task;
extern const u8 D_09B030CD_lobby_task;
extern const u8 D_09B030CE_lobby_task;
extern const u8 D_09B030CF_lobby_task;
extern const u16 D_09B030D0_lobby_task;
extern const u16 D_09B030D2_lobby_task;
extern const s32 D_09B030D4_lobby_task;
extern const s32 D_09B030D8_lobby_task;
extern u16 D_09B05300_lobby_task[];
extern u16 D_09B05510_lobby_task[];
extern Unk09B22D70 *D_09B22D70_lobby_task;

extern char *func_09A7B790_lobby_task(Unk09B22D70 *, u16);
extern void func_0882FA24(Box *, char *, char *, s16, s16);
extern s16 func_08853004(Unk089CC438 *, char *, s16, s16);
extern void func_0882F580(Unk089CBBEC *, Box *, char *, s32, s32, s32);
extern void func_08890E38(Unk08A631A8 *, s8);
extern void func_08891474(Unk08A631A8 *, s32, s16, char *, ...);
extern void func_09A6BC48_lobby_task(char *, Unk089CC438 *);
extern void func_09A6BC60_lobby_task(char *);
extern void func_08890E08(Unk08A631A8 *, s8);
extern void func_08825DA8(Unk089CBBEC *);
extern void func_09A6ADB0_lobby_task(char *);

void func_09A6AAC0_lobby_task(Unk09B22D70_DA88 *self) {
    char *obj = (char *)self;
    Style st;
    Box box;
    char *s;
    char *rec;
    s32 i;
    s16 y;
    Unk089CBBEC *dl;

    st.a = D_09B030C8_lobby_task;
    st.b = D_09B030CA_lobby_task;
    st.c = D_09B030CC_lobby_task;
    st.d = D_09B030CD_lobby_task;
    st.e = D_09B030CE_lobby_task;
    st.f = D_09B030CF_lobby_task;
    st.g = D_09B030D0_lobby_task;
    st.i = D_09B030D4_lobby_task;
    st.color = D_09B030D8_lobby_task;
    st.h = D_09B030D2_lobby_task;
    st.h = *(s8 *)(obj + 4);
    if (*(s8 *)(obj + 2) > 1) {
        st.color = 0x80808080;
    }
    s = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B05510_lobby_task[0]);
    func_0882FA24(&box, (char *)&st, s, 0, 0);
    box.cx = func_08853004(D_089CC438, s, (s16)(box.tx + (box.tw >> 1)), 0xE);
    box.bx += 0x80;
    box.bw -= 0x80;
    func_0882F580(D_089CBBEC, &box, s, *(s8 *)(obj + 8), 0xFF, 0);
    func_08890E38(D_08A631A8, 0);
    y = box.y;
    for (i = 0; i < *(s8 *)(obj + 4); i++, y += box.h) {
        rec = (char *)&D_089CC438->unk4A0.unk69254.unk8[*(s8 *)(obj + i + 0xC)];
        func_08891474(D_08A631A8, box.x, y, func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B05300_lobby_task[*(u8 *)(rec + 1)]));
        s = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B05510_lobby_task[*(s8 *)rec == 3 ? 2 : 1]);
        func_08891474(D_08A631A8, func_08853004(D_089CC438, s, (s16)(box.bx + (box.bw >> 1)), 0xE), y, s);
    }
    func_09A6BC48_lobby_task(obj, (Unk089CC438 *)(&D_089CC438->unk4A0.unk69254.unk8[*(s8 *)(*(s8 *)(obj + 8) + (s32)obj + 0xC)]));
    func_09A6BC60_lobby_task(obj);
    dl = D_089CBBEC;
    ((char *)dl)[0x534] = 11;
    func_08890E08(D_08A631A8, 2);
    func_08825DA8((Unk089CBBEC *)dl);
    func_09A6ADB0_lobby_task(obj);
}
