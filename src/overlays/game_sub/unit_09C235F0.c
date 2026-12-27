/* unit_09C235F0: 0x09C235F0-0x09C23898, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C235F0_game_sub.
 */
#include "unk_village.h"
#include "unk_text.h"
#include "unk_lobby.h"
#include "unk_main.h"
#include "unk_ui.h"
#include "unk_types_boot.h"
#include "unk_types_game_sub.h"

/* func_09C235F0_game_sub: when the word at D_08A631A0 + 0xF7A574 is 3..5,
 * patches D_09CD0598/D_09CD05A0, draws a box, then six rows of strings from D_09B05CE8, greyed (9) when
 * func_09C27528_game_sub returns 0 (all rows) or not 2 (last row).
 * Optimized for speed: the row loop steps the table and colour pointers. */

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;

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
extern u8 func_09C27528_game_sub(Unk09CFBBC8 *);
extern char *func_09A7B790(Unk09B22D70 *, u16);
extern int sprintf(char *, char *, ...);
extern void func_0882FA24(Unk0882F580_1 *, Unk09CD0610 *, char *, s16, s16);
extern void func_0882F580(Unk089CBBEC *, Unk0882F580_1 *, char *, s32, s32, s32);
extern void func_088915B0(Unk08A631A8 *, s16, s16, s8, char *, ...);
extern void func_09C23898_game_sub(Unk09CFBBC8 *);
extern void func_09C23B20_game_sub(Unk09CFBBC8 *, s8, s8, u8);
extern void func_09C25DA0_game_sub(s8, u8, u8);

void func_09C235F0_game_sub(Unk09CFBBC8 *arg0)
{
    s16 col[6];
    Unk09CD0610 st;
    char buf[0x20];
    Unk0882F580_1 box;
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
    p->unk534 = 10;
    func_08890E08(D_08A631A8, 1);
    func_08825DA8((Unk089CBBEC *)p);
    if (!(arg0->unk157 & 1)) {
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
        st.unk0 = D_09CD0598_game_sub;
        st.unk2 = D_09CD059A_game_sub;
        st.unk4 = D_09CD059C_game_sub;
        st.unk5 = D_09CD059D_game_sub;
        st.unk6 = D_09CD059E_game_sub;
        st.unk7 = D_09CD059F_game_sub;
        st.unk8 = D_09CD05A0_game_sub;
        st.unkA = D_09CD05A2_game_sub;
        st.unkC = D_09CD05A4_game_sub;
        st.unk10 = D_09CD05A8_game_sub;
        if (arg0->unk151 > 1) {
            st.unk10 = 0x80808080;
        }
        sprintf(buf, &D_09CD05B0_game_sub, func_09A7B790(D_09B22D70, D_09B05CF4));
        func_0882FA24(&box, &st, buf, 0, 0);
        func_0882F580(D_089CBBEC, &box, buf, arg0->unk153, 0xFF, 0);
        y = box.unkE;
        for (tp = D_09B05CE8, i = 0; i < 6; i++, tp++, y += box.unk10) {
            func_088915B0(D_08A631A8, box.unkC, y, col[i], func_09A7B790(D_09B22D70, *tp));
        }
    }
    func_09C23898_game_sub(arg0);
    func_09C23B20_game_sub(arg0, arg0->unk157, *(s8 *)&arg0->unk156, arg0->unk166);
    func_09C25DA0_game_sub(arg0->unk157, arg0->unk153, arg0->unk160);
}
