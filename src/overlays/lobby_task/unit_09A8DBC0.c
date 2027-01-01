/* unit_09A8DBC0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A8DBC0_lobby_task.
 */
#include "unk_shop.h"
#include "unk_text.h"
#include "unk_lobby.h"
#include "unk_ui.h"
#include "unk_game.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;

/* Quest detail panel: frame, separators, captions, values and the quest title. */

typedef struct {
    u16 x, y, w, h;
    u32 color;
} Row;

extern Row D_09B04898_lobby_task[];
extern u16 D_09B0516C_lobby_task;
extern u16 D_09B05170_lobby_task;
extern u16 D_09B05154_lobby_task;
extern u16 D_09B05156_lobby_task;
extern u16 D_09B0516E_lobby_task;
extern u16 D_09B04E08_lobby_task[];
extern u16 D_09B04DE6_lobby_task[];
extern char D_09B04A38_lobby_task[];
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern Unk089CBBEC *D_089CBBEC;
extern Unk089CC438 *D_089CC438;
extern Unk08A631A8 *D_08A631A8;

extern void func_0882AF70(Unk089CBBEC *, s32, u16, s32, s32, s32);
extern void func_0882E604(Unk089CBBEC *, u16, u16, s32, u8, u8, u8, u8);
extern void func_0882B94C(Unk089CBBEC *, u16, u16, u8, u8, u8, u8, s32);
extern void func_0882E86C(Unk089CBBEC *, u16, u16, u16, u16, u32);
extern void func_08890DE8(Unk08A631A8 *, u8, u8);
extern void func_088912F8(Unk08A631A8 *, s16, s16, s8, char *);
extern void func_0889198C(Unk08A631A8 *, s16, s32, s32, s32, char *, s16, s16);
extern s32 func_08853004(Unk089CC438 *, char *, s16, s16);
extern int sprintf(char *, char *, ...);
extern char *func_09A7B790_lobby_task(Unk09B22D70 *, u16);
extern void func_09A89388_lobby_task(Unk09B23820 *, u16, u16, char *);

#define TXT(id) func_09A7B790_lobby_task(D_09B22D70_lobby_task, id)

/* Use the locals tx, ty and col of the function */
#define LINE(px, py, w, c) \
    do { \
        tx = (px); \
        ty = (py); \
        col = (c); \
        func_0882E604(D_089CBBEC, tx, ty, w, col >> 16, col >> 8, col, col >> 24); \
    } while (0)
#define BAR(px, py, c) \
    do { \
        tx = (px); \
        ty = (py); \
        col = (c); \
        func_0882B94C(D_089CBBEC, tx, ty, (u8)(col >> 16), (u8)(col >> 8), (u8)col, (u8)(col >> 24), 0x8E); \
    } while (0)
#define TEXT(x, y, color, s) func_0889198C(D_08A631A8, x, y, 1, color, s, 2, 2)
#define LABEL(px, py, id) \
    do { \
        tx = (px); \
        ty = (py); \
        TEXT((s16)tx, (s16)ty, 6, TXT(id)); \
    } while (0)

static inline u16 center(u16 x, s16 w, char *s) {
    return func_08853004(D_089CC438, s, (u16)x + w / 2, 0xE);
}

void func_09A8DBC0_lobby_task(Unk09B23820 *self) {
    char buf[0x100];
    s32 tx;
    s32 ty;
    char *s;
    u32 col;

    if (self->unk67 == 0) {
        return;
    }
    func_0882AF70(D_089CBBEC, D_09B04898_lobby_task[5].x, *(s16 *)&D_09B04898_lobby_task[5].y, D_09B04898_lobby_task[5].w,
                  D_09B04898_lobby_task[5].h, 0xB0);
    LINE(D_09B04898_lobby_task[6].x, D_09B04898_lobby_task[6].y, D_09B04898_lobby_task[6].w, D_09B04898_lobby_task[6].color);
    LINE(D_09B04898_lobby_task[7].x, D_09B04898_lobby_task[7].y, D_09B04898_lobby_task[7].w, D_09B04898_lobby_task[7].color);
    LINE(D_09B04898_lobby_task[8].x, D_09B04898_lobby_task[8].y, D_09B04898_lobby_task[8].w, D_09B04898_lobby_task[8].color);
    BAR(D_09B04898_lobby_task[9].x, D_09B04898_lobby_task[9].y, D_09B04898_lobby_task[9].color);
    BAR(D_09B04898_lobby_task[10].x, D_09B04898_lobby_task[10].y, D_09B04898_lobby_task[10].color);
    func_0882E86C(D_089CBBEC, *(s16 *)&D_09B04898_lobby_task[11].x, *(s16 *)&D_09B04898_lobby_task[11].y, *(s16 *)&D_09B04898_lobby_task[11].w,
                  *(s16 *)&D_09B04898_lobby_task[11].h, D_09B04898_lobby_task[11].color);
    func_08890DE8(D_08A631A8, 0xE, 0xE);
    s = TXT(D_09B0516C_lobby_task);
    tx = D_09B04898_lobby_task[5].x;
    TEXT((s16)center((u16)tx, D_09B04898_lobby_task[5].w, s), *(s16 *)&D_09B04898_lobby_task[0].y, 6, s);
    LABEL(D_09B04898_lobby_task[1].x, D_09B04898_lobby_task[1].y, D_09B05170_lobby_task);
    LABEL(D_09B04898_lobby_task[2].x, D_09B04898_lobby_task[2].y, D_09B05154_lobby_task);
    LABEL(D_09B04898_lobby_task[3].x, D_09B04898_lobby_task[3].y, D_09B05156_lobby_task);
    LABEL(D_09B04898_lobby_task[4].x, D_09B04898_lobby_task[4].y, D_09B0516E_lobby_task);
    sprintf(buf, D_09B04A38_lobby_task, TXT(D_09B04E08_lobby_task[self->unk0 + 1]));
    TEXT((s16)(u16)func_08853004(D_089CC438, buf, *(s16 *)&D_09B04898_lobby_task[12].x, 0xE), *(s16 *)&D_09B04898_lobby_task[12].y, 0, buf);
    s = TXT(D_09B04DE6_lobby_task[self->unk1]);
    TEXT((s16)(u16)func_08853004(D_089CC438, s, *(s16 *)&D_09B04898_lobby_task[13].x, 0xE), *(s16 *)&D_09B04898_lobby_task[13].y, 0, s);
    s = TXT(D_09B04DE6_lobby_task[self->unk2]);
    TEXT((s16)(u16)func_08853004(D_089CC438, s, *(s16 *)&D_09B04898_lobby_task[15].x, 0xE), *(s16 *)&D_09B04898_lobby_task[15].y, 0, s);
    func_08890DE8(D_08A631A8, 0x14, 0x14);
    tx = D_09B04898_lobby_task[14].x;
    ty = D_09B04898_lobby_task[14].y;
    func_088912F8(D_08A631A8, tx + 2, ty + 2, 1, (char *)self->unk4);
    func_088912F8(D_08A631A8, (s16)tx, (s16)ty, 0, (char *)self->unk4);
    func_08890DE8(D_08A631A8, 0x10, 0x10);
    func_09A89388_lobby_task(self, D_09B04898_lobby_task[16].x, D_09B04898_lobby_task[16].y, (char *)self->unk16);
}
