/* unit_09C235F0: 0x09C235F0-0x09C23898, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C235F0_game_sub.
 */
#include "unk_text.h"
#include "unk_lobby.h"
#include "unk_main.h"
#include "unk_ui.h"

/* func_09C235F0_game_sub: when the word at D_08A631A0 + 0xF7A574 is 3..5,
 * patches D_09CD0598/D_09CD05A0, draws a box, then six rows of strings from D_09B05CE8, greyed (9) when
 * func_09C27528_game_sub returns 0 (all rows) or not 2 (last row).
 * Optimized for speed: the row loop steps the table and colour pointers. */

#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;

typedef struct Box {
    u8 unk0[0xC];
    s16 x;
    s16 y;
    s16 h;
    u8 unk12[0x16];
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

extern Unk08A631A0 *D_08A631A0;
extern Unk08A631A8 *D_08A631A8;
extern Unk089CBBEC *D_089CBBEC;
extern Unk09B22D70 *D_09B22D70;
extern u16 D_09B05CF4;
extern u16 D_09B05CE8[];
extern u16 D_09CD0598_game_sub;
extern u16 D_09CD059A_game_sub;
extern u8 D_09CD059C_game_sub;
extern u8 D_09CD059D_game_sub;
extern u8 D_09CD059E_game_sub;
extern u8 D_09CD059F_game_sub;
extern u16 D_09CD05A0_game_sub;
extern u16 D_09CD05A2_game_sub;
extern s32 D_09CD05A4_game_sub;
extern s32 D_09CD05A8_game_sub;
extern char D_09CD05B0_game_sub;

extern void func_08890E08(Unk08A631A8 *, s8);
extern void func_08825DA8(Unk089CBBEC *);
extern u8 func_09C27528_game_sub(char *);
extern char *func_09A7B790(Unk09B22D70 *, u16);
extern int sprintf(char *, char *, ...);
extern void func_0882FA24(Box *, Style *, char *, s16, s16);
extern void func_0882F580(Unk089CBBEC *, Box *, char *, s32, s32, s32);
extern void func_088915B0(Unk08A631A8 *, s32, s16, s8, char *, ...);
extern void func_09C23898_game_sub(char *);
extern void func_09C23B20_game_sub(char *, s8, s8, u8);
extern void func_09C25DA0_game_sub(s8, u8, u8);

void func_09C235F0_game_sub(char *arg0)
{
    s16 col[6];
    Style st;
    char buf[0x20];
    Box box;
    Unk089CBBEC *p;
    u16 *tp;
    u16 y;
    s32 i;
    u8 r;
    s32 v;

    v = D_08A631A0->unkF7A574;
    if (v == 3 || (u32)(v - 4) < 2) {
        D_09CD0598_game_sub = 0x14F;
        D_09CD05A0_game_sub = 0x11;
    }
    p = D_089CBBEC;
    ((char *)p)[0x534] = 10;
    func_08890E08(D_08A631A8, 1);
    func_08825DA8(p);
    if (!(*(s8 *)(arg0 + 0x157) & 1)) {
        col[5] = 0;
        col[4] = 0;
        col[3] = 0;
        col[2] = 0;
        col[1] = 0;
        col[0] = 0;
        if (!(r = func_09C27528_game_sub(arg0))) {
            col[5] = 9;
            col[4] = 9;
            col[3] = 9;
            col[2] = 9;
            col[1] = 9;
            col[0] = 9;
        } else if (r != 2) {
            col[5] = 9;
        }
        st.a = D_09CD0598_game_sub;
        st.b = D_09CD059A_game_sub;
        st.c = D_09CD059C_game_sub;
        st.d = D_09CD059D_game_sub;
        st.e = D_09CD059E_game_sub;
        st.f = D_09CD059F_game_sub;
        st.g = D_09CD05A0_game_sub;
        st.h = D_09CD05A2_game_sub;
        st.i = D_09CD05A4_game_sub;
        st.color = D_09CD05A8_game_sub;
        if (*(u8 *)(arg0 + 0x151) > 1) {
            st.color = 0x80808080;
        }
        sprintf(buf, &D_09CD05B0_game_sub, func_09A7B790(D_09B22D70, D_09B05CF4));
        func_0882FA24(&box, &st, buf, 0, 0);
        func_0882F580(D_089CBBEC, &box, buf, *(u8 *)(arg0 + 0x153), 0xFF, 0);
        y = box.y;
        for (tp = D_09B05CE8, i = 0; i < 6; i++, tp++, y += box.h) {
            func_088915B0(D_08A631A8, box.x, y, col[i], func_09A7B790(D_09B22D70, *tp));
        }
    }
    func_09C23898_game_sub(arg0);
    func_09C23B20_game_sub(arg0, *(s8 *)(arg0 + 0x157), *(s8 *)(arg0 + 0x156), *(u8 *)(arg0 + 0x166));
    func_09C25DA0_game_sub(*(s8 *)(arg0 + 0x157), *(u8 *)(arg0 + 0x153), *(u8 *)(arg0 + 0x160));
}
