#include "unk_text.h"
#include "unk_lobby.h"
#include "unk_ui.h"
#pragma optimize_for_size off

/* unit_09A902E8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A902E8_lobby_task.
 */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct {
    /* 0x0 */ s16 x;
    /* 0x2 */ s16 y;
    /* 0x4 */ s16 w;
    /* 0x6 */ s16 h;
    /* 0x8 */ s32 step;
} Layout;

typedef struct {
    /* 0x00 */ char pad0[6];
    /* 0x06 */ u8 count;
    /* 0x07 */ u8 max;
    /* 0x08 */ char pad8[1];
    /* 0x09 */ u8 rank;
    /* 0x0A */ u8 kind;
    /* 0x0B */ char padB[8];
    /* 0x13 */ u8 open;
    /* 0x14 */ char pad14[8];
} Ent;

typedef struct {
    /* 0x00 */ char pad0[2];
    /* 0x02 */ s8 cursor;
    /* 0x03 */ char pad3[0x1D];
    /* 0x20 */ Ent ent[4];
} Obj;

extern Layout D_09B04A40_lobby_task[];
extern char D_09B04BE0_lobby_task[];
extern char D_09B04BE8_lobby_task[];
extern s8 D_09B03EB8_lobby_task[];
extern u16 D_09B04E08_lobby_task[];
extern u16 D_09B04E1E_lobby_task;
extern u16 D_09B05150_lobby_task[];
extern u16 D_09B05152_lobby_task;
extern u16 D_09B05228_lobby_task[];
extern Unk089CBBEC *D_089CBBEC;
extern Unk08A631A8 *D_08A631A8;
extern Unk09B22D70 *D_09B22D70_lobby_task;

extern u32 func_0882E7B4(Unk089CBBEC *);
extern void func_0882BE60(Unk089CBBEC *, u16, u16, u16, u16, s32, s32, s32, s32);
extern void func_0882B94C(Unk089CBBEC *, u16, u16, u8, u8, u8, u8, s32);
extern int sprintf(char *, char *, ...);
extern void func_08890DE8(Unk08A631A8 *, s8, u8);
extern char *func_09A7B790_lobby_task(Unk09B22D70 *, u16);
extern void func_0889198C(Unk08A631A8 *, s16, s16, s32, s8, char *, s16, s16);

#define TXT(id) func_09A7B790_lobby_task(D_09B22D70_lobby_task, id)

/* Draws the list of the four entries. */
void func_09A902E8_lobby_task(Obj *self) {
    char buf[0x80];
    Layout *t;
    u32 color;
    s32 cur;
    s32 i;
    s8 col;
    Ent *e;
    s16 off;
    s32 lum;
    u16 x;
    u16 y;

    t = D_09B04A40_lobby_task;
    color = func_0882E7B4(D_089CBBEC);
    cur = self->cursor;
    e = self->ent;
    for (i = 0; i < 4; i++, e++) {
        off = (s16)(i == cur ? -8 : 0);
        if (e->open != 0 && e->count < e->max) {
            col = 5;
            lum = 0xFF;
        } else {
            col = 9;
            lum = 0x80;
        }
        x = t[1].x + off;
        y = t[1].y + t[1].step * i;
        func_0882BE60(D_089CBBEC, x, y, (u16)t[1].w, (u16)t[1].h, lum, lum, lum, 0xAE);
        if (i == cur) {
            func_0882B94C(D_089CBBEC, t[0].x, t[0].y + t[0].step * i, color >> 16, color >> 8, color, color >> 24, 0x8E);
        }
        func_08890DE8(D_08A631A8, 0x12, 0x10);
        sprintf(buf, D_09B04BE8_lobby_task, i + 1);
        x = t[6].x + off;
        y = t[6].y + t[6].step * i;
        func_0889198C(D_08A631A8, x, y, 1, col, buf, 2, 2);
        if (e->open != 0 && e->count < e->max) {
            s32 id;
            char *a;
            char *b;

            if (e->kind == 4 || e->kind == 5) {
                func_08890DE8(D_08A631A8, 0xE, 0x10);
            } else {
                func_08890DE8(D_08A631A8, 0x10, 0x10);
            }
            x = t[2].x + off;
            y = t[2].y + t[2].step * i;
            func_0889198C(D_08A631A8, x, y, 1, D_09B03EB8_lobby_task[e->kind], TXT(D_09B05228_lobby_task[e->kind]), 2, 2);
            func_08890DE8(D_08A631A8, 0x12, 0x10);
            x = t[3].x + off;
            y = t[3].y + t[3].step * i;
            id = e->rank + 0x16;
            if (id >= 0x1F) {
                id++;
            }
            func_0889198C(D_08A631A8, x, y, 1, col, TXT(D_09B05150_lobby_task[id]), 2, 2);
            func_08890DE8(D_08A631A8, 0x10, 0x10);
            a = TXT(D_09B04E08_lobby_task[e->count]);
            b = TXT(D_09B04E1E_lobby_task);
            sprintf(buf, D_09B04BE0_lobby_task, a, b, TXT(D_09B04E08_lobby_task[e->max]));
            x = t[4].x + off;
            y = t[4].y + t[4].step * i;
            func_0889198C(D_08A631A8, x, y, 1, col, buf, 2, 2);
        } else if (e->open != 0 && !(e->count < e->max)) {
            func_08890DE8(D_08A631A8, 0x10, 0x10);
            x = t[5].x + off;
            y = t[5].y + t[5].step * i;
            func_0889198C(D_08A631A8, x, y, 1, 6, TXT(D_09B05152_lobby_task), 2, 2);
        } else {
            func_08890DE8(D_08A631A8, 0x10, 0x10);
            x = t[5].x + off;
            y = t[5].y + t[5].step * i;
            func_0889198C(D_08A631A8, x, y, 1, col, TXT(D_09B05150_lobby_task[0]), 2, 2);
        }
    }
}
