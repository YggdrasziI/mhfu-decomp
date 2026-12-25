/* unit_09A62B88: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A62B88_lobby_task.
 */
#include "unk_lobby_parts.h"
#include "unk_text.h"
#include "unk_lobby.h"
#include "unk_ui.h"
#include "unk_game.h"

typedef int s32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;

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
    /* 0x0E */ u16 hE;
    /* 0x10 */ s16 h10;
    /* 0x12 */ s16 h12;
    /* 0x14 */ s32 w14;
    /* 0x18 */ s32 w18;
    /* 0x1C */ u16 h1C[4];
    /* 0x24 */ s16 h24;
    /* 0x26 */ u16 h26;
} Box;

extern Unk089CBBEC *D_089CBBEC;
extern Unk089CC438 *D_089CC438;
extern Unk08A631A8 *D_08A631A8;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern char D_09B02C48_lobby_task[];

extern int sprintf(char *, char *, ...);
extern void func_0882FA24(Box *, char *, char *, s16, s16);
extern void func_0882F580(Unk089CBBEC *, Box *, char *, s32, s32, s32);
extern void func_08890E38(Unk08A631A8 *, s8);
extern void func_08891474(Unk08A631A8 *, s16, s16, char *, ...);
extern char *func_09A7B7C0_lobby_task(Unk09B22D70 *, u16);
extern s16 func_08853004(Unk089CC438 *, char *, s16, s16);

extern u16 D_09B01B04_lobby_task;
extern u16 D_09B02D20_lobby_task;
extern u16 D_09B02D22_lobby_task;
extern u8 D_09B02D24_lobby_task;
extern u8 D_09B02D25_lobby_task;
extern u8 D_09B02D26_lobby_task;
extern u8 D_09B02D27_lobby_task;
extern u16 D_09B02D28_lobby_task;
extern u16 D_09B02D2A_lobby_task;
extern s32 D_09B02D2C_lobby_task;
extern s32 D_09B02D30_lobby_task;
extern u16 D_09B01BE0_lobby_task[];

#pragma optimize_for_size off

void func_09A62B88_lobby_task(Unk09B22D70_12B10 *arg0) {
    char *obj = (char *)arg0;
    Style st;
    Box box;
    char buf[0x20];
    s16 y;
    s32 i;

    if (*(s8 *)(obj + 0x2) != 0) {
        st.x = D_09B02D20_lobby_task;
        st.y = D_09B02D22_lobby_task;
        st.b4 = D_09B02D24_lobby_task;
        st.b5 = D_09B02D25_lobby_task;
        st.b6 = D_09B02D26_lobby_task;
        st.b7 = D_09B02D27_lobby_task;
        st.h8 = D_09B02D28_lobby_task;
        st.wC = D_09B02D2C_lobby_task;
        st.w10 = D_09B02D30_lobby_task;
        st.hA = D_09B02D2A_lobby_task;
        st.hA = *(u8 *)(obj + 0xA);
        sprintf(buf, D_09B02C48_lobby_task,
                      func_09A7B7C0_lobby_task(D_09B22D70_lobby_task, D_09B01B04_lobby_task));
        func_0882FA24(&box, (char *)&st, buf, 0, 0);
        box.h24 = func_08853004(D_089CC438, buf, box.x + (box.w / 2), 0xE);
        func_0882F580(D_089CBBEC, &box, buf, *(u8 *)(obj + 0x9), 0xFF, 5);
        y = box.hE;
        for (i = 0; i < *(u8 *)(obj + 0xA); i++) {
            u8 *p = (u8 *)(obj + i + 0x40);

            func_08890E38(D_08A631A8, *p == D_089CC438->unk4A0.unk6A14B ? 5 : 0);
            func_08891474(D_08A631A8, (s16)box.hC, y,
                          func_09A7B7C0_lobby_task(D_09B22D70_lobby_task, D_09B01BE0_lobby_task[*p]));
            y += box.h10;
        }
    }
}
