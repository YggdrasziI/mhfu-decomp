#include "unk_lobby_parts.h"
#include "unk_shop.h"
#include "unk_text.h"
#include "unk_lobby.h"
#include "unk_ui.h"
#include "unk_game.h"
#include "unk_types_lobby_task.h"

/* unit_09A90858: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A90858_lobby_task.
 */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk09B04AB0 D_09B04AB0_lobby_task[];
extern Unk09B04AB0 D_09B04B58_lobby_task[];
extern s16 D_09B04ABC_lobby_task;
extern s16 D_09B04AC0_lobby_task;
extern u16 D_09B04B1C_lobby_task;
extern u16 D_09B04B1E_lobby_task;
extern s16 D_09B04B5A_lobby_task;
extern s16 D_09B04B66_lobby_task;
extern u16 D_09B04BF0_lobby_task;
extern u16 D_09B04BF2_lobby_task;
extern u16 D_09B04BF4_lobby_task;
extern u16 D_09B04BF6_lobby_task;
extern u16 D_09B04BF8_lobby_task;
extern u16 D_09B04BFA_lobby_task;
extern char D_09B04C00_lobby_task[];
extern s8 D_09B03EB8_lobby_task[];
extern u16 D_09B04DE6_lobby_task[];
extern u16 D_09B05228_lobby_task[];
extern u16 D_09B05154_lobby_task;
extern u16 D_09B05156_lobby_task;
extern u16 D_09B05158_lobby_task;
extern u16 D_09B0515A_lobby_task;
extern u16 D_09B0515C_lobby_task;
extern u16 D_09B0515E_lobby_task;
extern u16 D_09B05160_lobby_task;
extern u16 D_09B05162_lobby_task;
extern u16 D_09B05164_lobby_task;
extern u16 D_09B05166_lobby_task;
extern u16 D_09B05168_lobby_task;
extern u16 D_09B0516A_lobby_task;
extern u16 D_09B05170_lobby_task;
extern u16 D_09B05172_lobby_task;
extern u16 D_09B04DD4_lobby_task;
extern u16 D_09B04DE4_lobby_task;
extern u16 D_089ACC04[];
extern u16 D_089ACC44[];
extern Unk089CBBEC *D_089CBBEC;
extern Unk089CC438 *D_089CC438;
extern Unk08A631A8 *D_08A631A8;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern Unk09B23820 *D_09B23820_lobby_task;

extern void func_08890DE8(Unk08A631A8 *, u8, u8);
extern char *func_09A7B790_lobby_task(Unk09B22D70 *, u16);
extern void func_0889198C(Unk08A631A8 *, s32, s32, s32, s32, char *, s16, s16);
extern void func_08890E38(Unk08A631A8 *, s8);
extern void func_08890E40(Unk08A631A8 *, s32);
extern void func_08891474(Unk08A631A8 *, s16, s16, char *, ...);
extern void func_0882DCA0(Unk089CBBEC *, u16, u16, u16, u16, s32);
extern s32 func_08853004(Unk089CC438 *, char *, s16, s16);
extern char *func_0885151C(Unk089CC438 *, u16);
extern int strcat(char *, char *);
extern void func_09A7BF18_lobby_task(Unk09B22D70 *, s32, char *);
extern s8 func_09A884C8_lobby_task(Unk09B23820 *, char *);
extern void func_09A89388_lobby_task(Unk09B23820 *, u16, u16, u16 *);
extern char *func_09A8F988_lobby_task(Unk09B22D70_A780 *);
extern char *func_09A8F9C8_lobby_task(Unk09B22D70_A780 *, s32);
extern void func_09A91220_lobby_task(Unk09B22D70_A780 *, char *);
extern void func_09A91330_lobby_task(Unk09B22D70_A780 *);

#define TXT(id) func_09A7B790_lobby_task(D_09B22D70_lobby_task, id)
#define DRAW(x, y, col, str) func_0889198C(D_08A631A8, (s16)(x), (s16)(y), 1, col, str, 2, 2)

/* Draws the quest sheet; its page is at +0x7. */
void func_09A90858_lobby_task(Unk09B22D70_A780 *self) {
    char buf[0x100];
    char *rec = func_09A8F988_lobby_task(self);
    Unk09B04AB0 *t = D_09B04AB0_lobby_task;
    Unk09B04AB0 *v = D_09B04B58_lobby_task;
    s8 kind = func_09A884C8_lobby_task(D_09B23820_lobby_task, rec);
    char *str;
    u16 x;
    u16 y;

    func_08890DE8(D_08A631A8, 0xE, 0xE);
    func_08890E38(D_08A631A8, 0);
    func_0882DCA0(D_089CBBEC, D_09B04BF0_lobby_task, D_09B04BF2_lobby_task, D_09B04BF4_lobby_task, D_09B04BF6_lobby_task, 0xFF);
    func_08891474(D_08A631A8, D_09B04BF8_lobby_task, D_09B04BFA_lobby_task, D_09B04C00_lobby_task, D_089CC438->unk4A0.unk69250);
    func_09A91220_lobby_task(self, rec);
    func_08890DE8(D_08A631A8, 0xE, 0xE);
    str = TXT(D_09B05228_lobby_task[kind]);
    x = D_09B04ABC_lobby_task;
    x = func_08853004(D_089CC438, str, (s16)(x + D_09B04AC0_lobby_task / 2), 0xE);
    y = D_09B04B5A_lobby_task;
    DRAW(x, y, D_09B03EB8_lobby_task[kind], str);
    str = func_09A8F9C8_lobby_task(self, 0);
    x = D_09B04ABC_lobby_task;
    x = func_08853004(D_089CC438, str, (s16)(x + D_09B04AC0_lobby_task / 2), 0xE);
    y = D_09B04B66_lobby_task;
    DRAW(x, y, 0, str);
    x = D_09B04B1C_lobby_task;
    y = D_09B04B1E_lobby_task;
    DRAW(x, y, 6, TXT(D_09B05172_lobby_task));
    switch (self->unk7) {
    case 0:
        x = t[4].unk0;
        y = t[4].unk2;
        DRAW(x, y, 6, TXT(D_09B05170_lobby_task));
        x = t[5].unk0;
        y = t[5].unk2;
        DRAW(x, y, 6, TXT(D_09B05154_lobby_task));
        x = t[7].unk0;
        y = t[7].unk2;
        DRAW(x, y, 6, TXT(D_09B05156_lobby_task));
        x = t[3].unk0;
        y = t[3].unk2;
        DRAW(x, y, 6, TXT(D_09B05158_lobby_task));
        DRAW(v[2].unk0, v[2].unk2, 0, self->unkE4);
        x = v[3].unk0;
        y = v[3].unk2;
        DRAW(x, y, 0, TXT(D_09B04DE6_lobby_task[*(s8 *)&self->unk104]));
        x = v[4].unk0;
        y = v[4].unk2;
        DRAW(x, y, 0, TXT(D_09B04DE6_lobby_task[self->unk105]));
        func_08890DE8(D_08A631A8, 0x10, 0x10);
        func_09A89388_lobby_task(D_09B23820_lobby_task, t[10].unk0, t[10].unk2, (u16 *)(self->unkA2));
        break;
    case 1:
        x = t[4].unk0;
        y = t[4].unk2;
        DRAW(x, y, 6, TXT(D_09B0515A_lobby_task));
        x = t[3].unk0;
        y = t[3].unk2;
        DRAW(x, y, 6, TXT(D_09B0515C_lobby_task));
        func_08890DE8(D_08A631A8, 0x10, 0x10);
        func_09A91330_lobby_task(self);
        break;
    case 2:
        x = t[4].unk0;
        y = t[4].unk2;
        DRAW(x, y, 6, TXT(D_09B0515E_lobby_task));
        x = t[5].unk0;
        y = t[5].unk2;
        DRAW(x, y, 6, TXT(D_09B05160_lobby_task));
        x = t[6].unk0;
        y = t[6].unk2;
        DRAW(x, y, 6, TXT(D_09B05162_lobby_task));
        x = t[7].unk0;
        y = t[7].unk2;
        DRAW(x, y, 6, TXT(D_09B05164_lobby_task));
        x = t[13].unk0;
        y = t[13].unk2;
        DRAW(x, y, 6, TXT(D_09B05168_lobby_task));
        x = t[8].unk0;
        y = t[8].unk2;
        DRAW(x, y, 6, TXT(D_09B05166_lobby_task));
        x = t[3].unk0;
        y = t[3].unk2;
        DRAW(x, y, 6, TXT(D_09B0516A_lobby_task));
        func_09A7BF18_lobby_task(D_09B22D70_lobby_task, *(s32 *)(rec + 0x8), buf);
        strcat(buf, TXT(D_09B04DD4_lobby_task));
        DRAW(v[5].unk0, v[5].unk2, 0, buf);
        func_09A7BF18_lobby_task(D_09B22D70_lobby_task, *(s32 *)(rec + 0x4), buf);
        strcat(buf, TXT(D_09B04DD4_lobby_task));
        DRAW(v[6].unk0, v[6].unk2, 0, buf);
        func_09A7BF18_lobby_task(D_09B22D70_lobby_task, *(s32 *)(rec + 0x10) / 60 / 30, buf);
        strcat(buf, TXT(D_09B04DE4_lobby_task));
        DRAW(v[7].unk0, v[7].unk2, 0, buf);
        x = v[8].unk0;
        y = v[8].unk2;
        DRAW(x, y, 0, func_0885151C(D_089CC438, D_089ACC04[*(s8 *)(rec + 0x1C)]));
        func_08890E40(D_08A631A8, 0x10);
        x = v[9].unk0;
        y = v[9].unk2;
        DRAW(x, y, 0, func_09A8F9C8_lobby_task(self, 4));
        func_08890E40(D_08A631A8, 0xE);
        func_08890E40(D_08A631A8, 0x10);
        if (*(u8 *)(rec + 0x1D) < 0x16) {
            x = v[10].unk0;
            y = v[10].unk2;
            DRAW(x, y, 0, func_0885151C(D_089CC438, D_089ACC44[*(u8 *)(rec + 0x1D)]));
        }
        func_08890E40(D_08A631A8, 0xE);
        break;
    }
}
