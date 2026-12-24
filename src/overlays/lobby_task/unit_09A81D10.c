/* unit_09A81D10: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A81D10_lobby_task.
 */
#include "unk_text.h"
#include "unk_lobby.h"
#include "unk_ui.h"
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

extern Unk089CBBEC *D_089CBBEC;
extern Unk08A631A8 *D_08A631A8;
extern s16 D_08939904[];
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern u16 D_09B04E08_lobby_task[];
extern char D_09B04228_lobby_task[];

extern void func_0882C7B4(Unk089CBBEC *, u16, u16, s16, s16, s32, u8, u8, u8, s32, s32);
extern void func_08890DE8(Unk08A631A8 *, s8, u8);
extern void func_088915B0(Unk08A631A8 *, s16, s16, s8, char *, ...);
extern char *func_09A7B790_lobby_task(Unk09B22D70 *, u16);
extern u8 func_09A7F960_lobby_task(char *, u16, s8);
extern u8 func_09AA90F8_lobby_task(char *, s8);

typedef struct Pos {
    u16 x;
    u16 y;
} Pos;

typedef struct Item {
    /* 0x00 */ s32 price;
    /* 0x04 */ s32 unk4[2];
    /* 0x0C */ u16 id;
    /* 0x0E */ u16 unkE;
} Item;

/* Draws the two digits of +0x44 and up to two sprites around them. */
void func_09A81D10_lobby_task(char *self) {
    u16 id = (*(Item **)(self + 0x10))[*(s32 *)(self + 0x40)].id;
    Pos pos[3] = {{0xDD, 0x40}, {0xDE, 0x30}, {0xDE, 0x50}};
    s16 *uv = (s16 *)(s32)D_08939904;

    func_08890DE8(D_08A631A8, 0xE, 0xE);
    func_088915B0(D_08A631A8, pos[0].x, pos[0].y, 0, D_09B04228_lobby_task,
                  func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04E08_lobby_task[*(s32 *)(self + 0x44) / 10]),
                  func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04E08_lobby_task[*(s32 *)(self + 0x44) % 10]));
    switch (*(s8 *)(self + 0x23)) {
    case 0:
        if (func_09A7F960_lobby_task(self, id, *(s32 *)(self + 0x44) + 1) == 1) {
            func_0882C7B4(D_089CBBEC, pos[1].x, pos[1].y, uv[2], uv[3], 0, 0xC0, 0x40, 0xFF, 0x9D, 0);
        }
        break;
    case 3:
        if (func_09AA90F8_lobby_task(self, *(s32 *)(self + 0x44) + 1) == 1) {
            func_0882C7B4(D_089CBBEC, pos[1].x, pos[1].y, uv[2], uv[3], 0, 0xC0, 0x40, 0xFF, 0x9D, 0);
        }
        break;
    }
    if (*(s32 *)(self + 0x44) > 1) {
        func_0882C7B4(D_089CBBEC, pos[2].x, pos[2].y, uv[2], uv[3], 0, 0xC0, 0x40, 0xFF, 0x9D, 4);
    }
}
