#include "unk_lobby_parts.h"
#include "unk_text.h"
#include "unk_lobby.h"
#include "unk_net.h"
#include "unk_main.h"
#include "unk_ui.h"
#pragma optimize_for_size off

/* unit_09A91330: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A91330_lobby_task.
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

extern Layout D_09B04AB0_lobby_task[];
extern Unk089CBBEC *D_089CBBEC;
extern Unk08A631A0 *D_08A631A0;
extern Unk08A631A8 *D_08A631A8;
extern Unk09A0B544 *D_09A0B544;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern u16 D_09B04DDE_lobby_task;

extern void func_08890DE8(Unk08A631A8 *, s8, u8);
extern void func_08831338(Unk089CBBEC *, s32, s16, u16, u16, s32, s32, s32, u8);
extern char *func_09A7B790_lobby_task(Unk09B22D70 *, u16);
extern void func_0889198C(Unk08A631A8 *, s16, s16, s32, s32, char *, s16, s16);
extern void func_088912F8(Unk08A631A8 *, s16, s16, s8, char *);

/* Draws the members (icon, label, name with its shadow). */
void func_09A91330_lobby_task(Unk09B22D70_A780 *self) {
    Layout *t;
    s32 off;
    s32 n;
    s32 i;
    s8 cnt;
    char *str;
    u16 x;
    u16 y;

    func_08890DE8(D_08A631A8, 0x10, 0x10);
    t = D_09B04AB0_lobby_task;
    cnt = D_09A0B544->unkEE1;
    off = 0;
    if (D_08A631A0->unkF7A574 == 4) {
        off += 10;
    }
    n = cnt;
    for (i = 0; i < n; i++) {
        s32 ofs = (u8)i * 200;
        char *ent = (char *)D_09A0B544 + ofs;
        char *name;

        x = t[11].x;
        y = t[11].y + t[11].step * i;
        func_08831338(D_089CBBEC, *(u8 *)(ent + 0x29D), *(s16 *)(ent + 0x29E), x, y, 0x18, 0x18, 0xFF, 0);
        str = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04DDE_lobby_task);
        x = t[12].x;
        y = t[12].y + t[12].step * i;
        func_0889198C(D_08A631A8, x, y, 1, 0, str, 2, 2);
        x += 0x30;
        name = (char *)D_09A0B544 + ofs + 0x264;
        func_088912F8(D_08A631A8, x + 2 + off, y + 2, 1, name);
        func_088912F8(D_08A631A8, x + off, y, 0, name);
    }
}
