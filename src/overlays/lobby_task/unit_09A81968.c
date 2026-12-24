/* unit_09A81968: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A81968_lobby_task.
 */
#include "unk_text.h"
#include "unk_lobby.h"
#include "unk_main.h"
#include "unk_ui.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

extern Unk089CBBEC *D_089CBBEC;
extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern Unk08A631A8 *D_08A631A8;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern u16 D_09B04EE8_lobby_task;
extern u16 D_09B04EF0_lobby_task[];

extern void func_08819CF8(Unk089CBBEC *, u8);
extern void func_088920A8(Unk08A631A8 *, s16, s16, char *, ...);
extern void func_08892148(Unk08A631A8 *, s16, s16, s8, char *, ...);
extern char *func_09A7B790_lobby_task(Unk09B22D70 *, u16);
extern void func_09A7BF18_lobby_task(Unk09B22D70 *, s32, char *);
extern void func_09A81D10_lobby_task(char *);
extern void func_09A81F78_lobby_task(char *);
extern void func_09A82090_lobby_task(char *, s32);
extern u8 func_09AA4728_lobby_task(char *);
extern u8 func_09AA4830_lobby_task(char *);
extern u8 func_09AA6678_lobby_task(char *, u8, u16);

typedef struct Pos {
    s16 x;
    s16 y;
} Pos;

typedef struct Item {
    /* 0x00 */ s32 price;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ u16 unk8;
    /* 0x0A */ u8 kind;
    /* 0x0B */ u8 unkB;
    /* 0x0C */ u16 id;
    /* 0x0E */ u16 unkE;
} Item;

static inline s8 check(char *self) {
    s8 r;

    if (*(s8 *)(self + 0x24) == 0) {
        r = func_09AA4728_lobby_task(self);
    } else {
        r = func_09AA4830_lobby_task(self);
    }
    return r;
}

/* Draws what the current step (+0x21) needs, for each mode (+0x23). */
void func_09A81968_lobby_task(char *self) {
    Item *item = &(*(Item **)(self + 0x10))[*(s32 *)(self + 0x40)];

    switch (*(s8 *)(self + 0x23)) {
    case 0:
        if (*(s8 *)(self + 0x21) == 7) {
            func_09A81D10_lobby_task(self);
        }
        if (*(s8 *)(self + 0x24) == 1 && *(s8 *)(self + 0x21) == 6) {
            func_08819CF8(D_089CBBEC, 4);
        }
        break;
    case 1:
        if (*(s8 *)(self + 0x21) == 6 && *(s8 *)(self + 0x22) == 1) {
            func_09A82090_lobby_task(self, 0);
        }
        if (*(s8 *)(self + 0x21) == 0xB) {
            func_09A81F78_lobby_task(self);
        }
        break;
    case 2:
        if (*(s8 *)(self + 0x21) == 6) {
            if (*(s8 *)(self + 0x25) == 0) {
                if (*(s8 *)(self + 0x22) == 1) {
                    func_09A82090_lobby_task(self, 0);
                }
                if (*(s8 *)(self + 0x24) == 1 && *(s8 *)(self + 0x26) != 0 && *(s8 *)(self + 0x22) == 0 &&
                    !(*(s32 *)(self + 0x4C) & 0x20)) {
                    func_088920A8(D_08A631A8, 0x10, 0x42,
                                  func_09A7B790_lobby_task(D_09B22D70_lobby_task,
                                                           D_09B04EF0_lobby_task[*(s8 *)(self + 0x30)]));
                }
            } else if (check(self) == 0) {
                char *str = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04EE8_lobby_task);
                s16 dy[7] = {0, 0, 8, 0, 8, 8, 0};

                func_08892148(D_08A631A8, 0x10, dy[D_08A631A0->unkF7A574] + 0x38, 2, str);
            }
        } else if (*(s8 *)(self + 0x21) == 7) {
            if (*(s8 *)(self + 0x25) == 1 && *(s8 *)(self + 0x24) == 1 && *(s8 *)(self + 0x21) == 7) {
                char num[12];

                func_09A7BF18_lobby_task(D_09B22D70_lobby_task,
                                         *(u16 *)((char *)D_089CC438 + *(s32 *)(self + 0x1C) * 0xC + 0x54C) + 1, num);
                {
                    Pos pos[7] = {{0x72, 0x31}, {0x72, 0x31}, {0x78, 0x31}, {0x72, 0x31},
                                  {0x6C, 0x31}, {0x81, 0x41}, {0x72, 0x31}};

                    func_08892148(D_08A631A8, pos[D_08A631A0->unkF7A574].x,
                                  pos[D_08A631A0->unkF7A574].y, 0, num);
                }
            }
            if (func_09AA6678_lobby_task(self, item->kind, item->id) == 0 && *(s8 *)(self + 0x22) == 1) {
                func_09A82090_lobby_task(self, 0);
            }
        }
        if (*(s32 *)(self + 0x4C) & 4) {
            func_09A81F78_lobby_task(self);
        }
        break;
    case 3:
        if (*(s8 *)(self + 0x21) == 7) {
            func_09A81D10_lobby_task(self);
        }
        if (*(s32 *)(self + 0x4C) & 4) {
            func_09A81F78_lobby_task(self);
        }
        break;
    }
}
