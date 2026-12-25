/* unit_09A8BF68: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A8BF68_lobby_task.
 */
#include "unk_shop.h"
#include "unk_village.h"
#include "unk_text.h"
#include "unk_lobby.h"
#include "unk_main.h"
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
    s16 x;
    s16 y;
    s16 w;
    u16 h;
    s32 step;
} Box;

typedef struct Layout {
    Box e[6];
} Layout;

typedef struct Obj {
    char pad0[0x62];
    s16 sel;
    char pad64[5];
    s8 kind;
    char pad6A[0x8A0 - 0x6A];
    u8 f8A0[13];
    u8 f8AD[13];
    char pad8BA[0x8CA - 0x8BA];
    s16 f8CA;
} Obj;

extern Unk089CBBEC *D_089CBBEC;
extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern Unk08A631A8 *D_08A631A8;
extern Unk09CFB798 *D_09CFB798;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern Layout D_09B045C0_lobby_task[];
extern u16 D_09B04E08_lobby_task[];
extern u16 D_09B05050_lobby_task[];
extern u16 D_09B0517E_lobby_task[];
extern u16 D_09B05188_lobby_task[];
extern u16 D_09B0518A_lobby_task[];
extern u16 D_09B05190_lobby_task[];
extern u16 D_09B05196_lobby_task;
extern u16 D_09B05198_lobby_task[];
extern u16 D_09B0519C_lobby_task[];
extern u32 func_0882E7B4(Unk089CBBEC *);
extern void func_08890DE8(Unk08A631A8 *, s8, u8);
extern void func_0882AF70(Unk089CBBEC *, u16, u16, u16, s32, s32);
extern void func_0882B94C(Unk089CBBEC *, u16, u16, u8, u8, u8, u8, s32);
extern void func_0889198C(Unk08A631A8 *, s16, s16, s32, s32, char *, s16, s16);
extern s16 func_08853004(Unk089CC438 *, char *, s16, s16);
extern u8 func_09C19580(Unk09CFB798 *, u16);
extern u8 func_09C1AC10(Unk09CFB798 *);
extern s8 func_09A87680_lobby_task(Obj *);
extern s8 func_09A87A90_lobby_task(Obj *);
extern u8 func_09A8E150_lobby_task(Obj *);
extern char *func_09A7B790_lobby_task(Unk09B22D70 *, u16);

void func_09A8BF68_lobby_task(Unk09B23820 *o) {
    Obj *obj = (Obj *)o;
    u32 col;
    Layout *e;
    u16 *list;
    s32 i;
    s8 cnt;
    s32 lang;
    s32 kind;
    s32 base;
    s16 dx;
    s32 c;
    u16 x;
    u16 x1;
    u16 y1;
    u16 x2;
    u16 y2;
    u16 x3;
    u16 y3;
    u16 xt;
    u16 y;
    s32 n;
    s32 j;
    char *str;
    u16 *list3;
    s16 dx3;
    char *str3;

    cnt = func_09A87680_lobby_task(obj);
    col = func_0882E7B4(D_089CBBEC);
    lang = D_08A631A0->unkF7A574;
    kind = obj->kind;
    switch (kind) {
    case 1:
        list = D_09B0518A_lobby_task;
        base = 6;
        break;
    case 3:
        list = D_09B05188_lobby_task;
        base = 5;
        break;
    case 4:
        list = D_09B05190_lobby_task;
        base = 8;
        break;
    default:
        list = D_09B0517E_lobby_task;
        base = 0;
        break;
    }
    e = &D_09B045C0_lobby_task[kind];
    func_08890DE8(D_08A631A8, 0x10, 0x10);
    for (i = 0; i < func_09A87A90_lobby_task(obj); i++) {
        dx = i == obj->sel ? -8 : 0;
        c = (s8)((s16)base + i <= cnt ? 5 : 9);
        func_0882AF70(D_089CBBEC, e->e[1].x + dx, e->e[1].y + e->e[1].step * i, e->e[1].w, e->e[1].h, 0xAE);
        if (i == obj->sel) {
            func_0882B94C(D_089CBBEC, e->e[0].x, e->e[0].y + e->e[0].step * i, col >> 16, col >> 8, col, col >> 24, 0x8E);
        }
        if (func_09A8E150_lobby_task(obj) == 0) {
            func_08890DE8(D_08A631A8, 0x12, 0x10);
            x1 = e->e[2].x + dx;
            y1 = e->e[2].y + e->e[2].step * i;
            str = func_09A7B790_lobby_task(D_09B22D70_lobby_task, *list);
            func_0889198C(D_08A631A8, (s16)x1, (s16)y1, 1, c, str, 2, 2);
            list++;
            func_08890DE8(D_08A631A8, 0x10, 0x10);
            x2 = e->e[3].x + dx;
            y2 = e->e[3].y + e->e[3].step * i;
            str = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B05196_lobby_task);
            func_0889198C(D_08A631A8, (s16)x2, (s16)y2, 1, c, str, 2, 2);
            {
            s16 ta[7] = {0x50, 0x60, 0x68, 0x58, 0x50, 0x68, 0x60};

            xt = e->e[3].x + dx + ta[lang];
            }
            n = i + (s16)base - 1;
            if (n <= 0) {
                n = 1;
            }
            str = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04E08_lobby_task[n]);
            func_0889198C(D_08A631A8, (s16)xt, (s16)y2, 1, c, str, 2, 2);
        } else {
            func_08890DE8(D_08A631A8, 0x12, 0x10);
            x3 = e->e[2].x + dx;
            y3 = e->e[2].y + e->e[2].step * i;
            str = func_09A7B790_lobby_task(D_09B22D70_lobby_task, *list);
            func_0889198C(D_08A631A8, (s16)x3, (s16)y3, 1, c, str, 2, 2);
            list++;
        }
        {
        s16 tb[7] = {0, 0, -10, -6, -10, -6, 0};

        x = e->e[4].x + dx + tb[lang];
        y = e->e[4].y + e->e[4].step * i;
        func_08890DE8(D_08A631A8, 0x12, 0x10);
        }
        str = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B05050_lobby_task[0]);
        if (obj->kind == 3) {
            if (obj->f8A0[i + 5] != 0) {
                func_0889198C(D_08A631A8, (s16)x, (s16)y, 1, 7, str, 2, 2);
            } else if (obj->f8AD[i + 5] != 0) {
                func_0889198C(D_08A631A8, (s16)x, (s16)y, 1, 2, str, 2, 2);
            }
        } else if (obj->kind == 4) {
            if (obj->f8A0[i + 8] != 0) {
                func_0889198C(D_08A631A8, (s16)x, (s16)y, 1, 7, str, 2, 2);
            } else if (obj->f8AD[i + 8] != 0) {
                func_0889198C(D_08A631A8, (s16)x, (s16)y, 1, 2, str, 2, 2);
            }
        } else if (obj->kind == 1) {
            if (obj->f8A0[i + 6] != 0) {
                func_0889198C(D_08A631A8, (s16)x, (s16)y, 1, 7, str, 2, 2);
            } else if (obj->f8AD[i + 6] != 0) {
                func_0889198C(D_08A631A8, (s16)x, (s16)y, 1, 2, str, 2, 2);
            }
        } else {
            if (obj->f8A0[i] != 0) {
                func_0889198C(D_08A631A8, (s16)x, (s16)y, 1, 7, str, 2, 2);
            } else if (obj->f8AD[i] != 0) {
                func_0889198C(D_08A631A8, (s16)x, (s16)y, 1, 2, str, 2, 2);
            }
        }
    }
    func_08890DE8(D_08A631A8, 0x10, 0x10);
    list = D_09B05198_lobby_task;
    if (obj->f8CA != 0) {
        if ((obj->kind == 2 && (u8)func_09C19580(D_09CFB798, 0x24) == 1) ||
            (obj->kind == 3 && (u8)func_09C19580(D_09CFB798, 0x2B) == 1) ||
            (obj->kind == 0 && (u8)func_09C1AC10(D_09CFB798) == 1)) {
            c = 9;
        } else {
            c = 2;
        }
        list++;
    } else {
        c = 9;
        if ((obj->kind == 2 && (u8)func_09C19580(D_09CFB798, 0x24) == 1) ||
            (obj->kind == 3 && (u8)func_09C19580(D_09CFB798, 0x2B) == 1) ||
            (obj->kind == 0 && (u8)func_09C1AC10(D_09CFB798) == 1)) {
            list++;
        }
    }
    dx = i == obj->sel ? -8 : 0;
    func_0882AF70(D_089CBBEC, e->e[1].x + dx, e->e[1].y + e->e[1].step * i, e->e[1].w, e->e[1].h, 0xAE);
    if (i == obj->sel) {
        func_0882B94C(D_089CBBEC, e->e[0].x, e->e[0].y + e->e[0].step * i, col >> 16, col >> 8, col, col >> 24, 0x8E);
    }
    str = func_09A7B790_lobby_task(D_09B22D70_lobby_task, *list);
    x = e->e[1].x + dx;
    x = func_08853004(D_089CC438, str, (s16)(x + e->e[1].w / 2), 0x10);
    y = e->e[5].y;
    func_0889198C(D_08A631A8, (s16)x, (s16)y, 1, c, str, 2, 2);
    if (func_09A8E150_lobby_task(obj) == 1) {
        return;
    }
    func_08890DE8(D_08A631A8, 0x10, 0x10);
    list3 = D_09B0519C_lobby_task;
    if (i + 1 == obj->sel) {
        dx3 = -8;
    } else {
        dx3 = 0;
    }
    x = e->e[1].x + dx3;
    j = i + 1;
    func_0882AF70(D_089CBBEC, x, e->e[1].y + e->e[1].step * j, e->e[1].w, e->e[1].h, 0xAE);
    if (i + 1 == obj->sel) {
        func_0882B94C(D_089CBBEC, e->e[0].x, e->e[0].y + e->e[0].step * j, col >> 16, col >> 8, col, col >> 24, 0x8E);
    }
    str3 = func_09A7B790_lobby_task(D_09B22D70_lobby_task, *list3);
    x = e->e[1].x + dx3;
    x = func_08853004(D_089CC438, str3, (s16)(x + e->e[1].w / 2), 0x10);
    y = e->e[5].y + e->e[5].step;
    func_0889198C(D_08A631A8, (s16)x, (s16)y, 1, 5, str3, 2, 2);
}
