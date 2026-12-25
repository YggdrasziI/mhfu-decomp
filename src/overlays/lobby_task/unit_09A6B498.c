/* unit_09A6B498: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6B498_lobby_task.
 */
#include "unk_lobby_parts.h"
#include "unk_village.h"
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

extern u16 D_089AC588[];
extern Unk089CBBEC *D_089CBBEC;
extern Unk089CC438 *D_089CC438;
extern Unk08A631A8 *D_08A631A8;
extern char D_09B03130_lobby_task[];
extern char D_09B03138_lobby_task[];
extern const u16 D_09B03150_lobby_task;
extern const u16 D_09B03152_lobby_task;
extern const u8 D_09B03154_lobby_task;
extern const u8 D_09B03155_lobby_task;
extern const u8 D_09B03156_lobby_task;
extern const u8 D_09B03157_lobby_task;
extern const u16 D_09B03158_lobby_task;
extern const u16 D_09B0315A_lobby_task;
extern const s32 D_09B0315C_lobby_task;
extern const s32 D_09B03160_lobby_task;
extern char D_09B03168_lobby_task[];
extern u16 D_09B03174_lobby_task;
extern u16 D_09B03176_lobby_task;
extern u16 D_09B05300_lobby_task[];
extern u16 D_09B05542_lobby_task;
extern u16 D_09B05544_lobby_task;
extern u16 D_09B05D90_lobby_task[];
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern Unk09CFBBC8 *D_09CFBBC8;

extern void func_09A6BA38_lobby_task(char *, s32);
extern void func_0882FA24(Box *, char *, char *, s16, s16);
extern void func_0882F580(Unk089CBBEC *, Box *, char *, s32, s32, s32);
extern void func_088915B0(Unk08A631A8 *, s32, s16, s8, char *, ...);
extern char *func_09A7B790_lobby_task(Unk09B22D70 *, u16);
extern void func_09A6BBC8_lobby_task(char *, s32, u8);
extern void func_0882FC50(Unk089CBBEC *, char *, char *, s32);
extern void func_088920A8(Unk08A631A8 *, s16, s16, char *, ...);
extern char *func_0885151C(Unk089CC438 *, u16);
extern s32 func_08853004(Unk089CC438 *, char *, s16, s16);
extern void func_08890E38(Unk08A631A8 *, s32);
extern void func_08891474(Unk08A631A8 *, s32, s16, char *, ...);
extern void func_09A6BC48_lobby_task(char *, Unk089CC438 *);
extern void func_09A6BC60_lobby_task(char *);
extern void func_09C23B20(Unk09CFBBC8 *, s8, s8, u8);

static inline s8 find_free2(char *t) {
    u8 i;

    for (i = 0; i < 13; i++) {
        if (*(s8 *)(t + i * 0x70) == 0) {
            return i;
        }
    }
    return -1;
}

static inline s8 find_free(Unk089CC438 *g) {
    u8 i;

    for (i = 0; i < 13; i++) {
        if (*(s8 *)((char *)g + i * 0x70 + 0x69BEC) == 0) {
            return i;
        }
    }
    return -1;
}

void func_09A6B498_lobby_task(Unk09B22D70_DA88 *self) {
    char *obj = (char *)self;
    Style st;
    Box box;
    char *s;
    u16 *ids;
    s16 y;
    s32 i;
    s8 col;
    s32 j;
    s16 y2;

    if (*(s8 *)(obj + 2) == 0) {
        func_09A6BA38_lobby_task(obj, 1);
        func_0882FA24(&box, D_09B03138_lobby_task, 0, 0, 0);
        func_0882F580(D_089CBBEC, &box, 0, *(s8 *)(obj + 9), 0xFF, 0);
        y = box.y;
        ids = D_09B05D90_lobby_task;
        for (i = 0; i < 2; i++, y += box.h, ids++) {
            if (i == 0 && find_free2((char *)&D_089CC438->unk4A0.unk6974C) == -1) {
                col = 9;
            } else {
                col = 0;
            }
            func_088915B0(D_08A631A8, box.x, y, col, func_09A7B790_lobby_task(D_09B22D70_lobby_task, *ids));
        }
        if (*(s8 *)(obj + 9) == 0 && find_free(D_089CC438) == -1) {
            func_09A6BBC8_lobby_task(obj, 0x13, 0);
            return;
        }
        func_09A6BBC8_lobby_task(obj, *(s8 *)(obj + 9) + 0x11, 0);
    } else if (*(u8 *)(obj + 0x23) != 0) {
        if (*(s8 *)(obj + 9) == 0) {
            func_0882FC50(D_089CBBEC, D_09B03168_lobby_task, func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B05544_lobby_task), 0xFF);
        } else {
            func_0882FC50(D_089CBBEC, D_09B03168_lobby_task, func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B05542_lobby_task), 0xFF);
        }
        func_088920A8(D_08A631A8, (s16)(D_09B03174_lobby_task + 0xA8), (s16)(D_09B03176_lobby_task + 0x30), D_09B03130_lobby_task, func_0885151C(D_089CC438, D_089AC588[*(s8 *)(obj + 0xA)]));
    } else if (*(s8 *)(obj + 2) != 10) {
        st.a = D_09B03150_lobby_task;
        st.b = D_09B03152_lobby_task;
        st.c = D_09B03154_lobby_task;
        st.d = D_09B03155_lobby_task;
        st.e = D_09B03156_lobby_task;
        st.f = D_09B03157_lobby_task;
        st.g = D_09B03158_lobby_task;
        st.i = D_09B0315C_lobby_task;
        st.color = D_09B03160_lobby_task;
        st.h = D_09B0315A_lobby_task;
        st.h = *(s8 *)(obj + 4);
        if (*(s8 *)(obj + 2) > 1 || (*(u8 *)(obj + 0xB) & 4)) {
            st.color = 0x80808080;
        }
        s = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B05D90_lobby_task[*(s8 *)(obj + 9)]);
        func_0882FA24(&box, (char *)&st, s, 0, 0);
        box.cx = func_08853004(D_089CC438, s, (s16)(box.tx + (box.tw >> 1)), 0xE);
        func_0882F580(D_089CBBEC, &box, s, *(s8 *)(obj + 8), 0xFF, 0);
        func_08890E38(D_08A631A8, (*(u8 *)(obj + 0xB) & 4) ? 9 : 0);
        y2 = box.y;
        for (j = 0; j < *(s8 *)(obj + 4); j++, y2 += box.h) {
            func_08891474(D_08A631A8, box.x, y2, func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B05300_lobby_task[D_089CC438->unk4A0.unk69254.unk8[*(s8 *)(obj + j + 0xC)].unk1]));
        }
        func_09A6BC48_lobby_task(obj, (Unk089CC438 *)(&D_089CC438->unk4A0.unk69254.unk8[*(s8 *)(*(s8 *)(obj + 8) + (s32)obj + 0xC)]));
        func_09A6BC60_lobby_task(obj);
        if (*(u8 *)(obj + 0xB) & 4) {
            if (*(s8 *)(obj + 9) == 0) {
                func_09A6BBC8_lobby_task(obj, 0x10, 1);
            } else {
                func_09A6BBC8_lobby_task(obj, 0xF, 1);
            }
        } else if (*(s8 *)(obj + 2) >= 0x14) {
            func_09C23B20(D_09CFBBC8, 0x18, 0x18, *(u8 *)(obj + 0xA));
        } else if (*(s8 *)(obj + 9) == 0) {
            func_09A6BBC8_lobby_task(obj, 0x14, 1);
        } else {
            func_09A6BBC8_lobby_task(obj, 0x15, 1);
        }
    }
}
