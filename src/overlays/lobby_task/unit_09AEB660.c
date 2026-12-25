/* unit_09AEB660: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AEB660_lobby_task.
 */
#include "unk_box.h"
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
typedef float f32;

typedef union {
    u32 w;
    u8 b[4];
} Color;

typedef struct {
    u8 base : 4;
    u8 mode : 4;
    u8 r;
    u8 g;
    u8 b;
} Dye;

typedef struct {
    u16 weapon;
    u16 slot[5];
    Dye dye[5];
} Set;

extern Unk089CBBEC *D_089CBBEC;
extern Unk089CC438 *D_089CC438;
extern Unk08A631A8 *D_08A631A8;
extern u32 D_089B7E54[];
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern u16 D_09B050D8_lobby_task[];
extern u16 D_09B050E8_lobby_task;
extern u16 D_09B050EA_lobby_task;
extern u16 D_09B050EC_lobby_task;
extern char D_09B0AE20_lobby_task[];
extern char D_09B0B268_lobby_task[];
extern u8 D_09B0B271_lobby_task;
extern u8 D_09B0B272_lobby_task;
extern s16 D_09B0B274_lobby_task;
extern s16 D_09B0B276_lobby_task;
extern u16 D_09B0B280_lobby_task;
extern u16 D_09B0B282_lobby_task;
extern u16 D_09B0B284_lobby_task;
extern u16 D_09B0B286_lobby_task;
extern u16 D_09B0B288_lobby_task;

extern void func_0882FC50(Unk089CBBEC *, char *, char *, s32);
extern void func_08890E38(Unk08A631A8 *, s8);
extern void func_08891474(Unk08A631A8 *, s16, s16, char *, ...);
extern u32 func_088DCB00(void);
extern char *func_09A7B790_lobby_task(Unk09B22D70 *, u16);
extern void func_09AEBD28_lobby_task(Unk09B22D70_A888 *, s32, s32, u8, u8, u8);
extern void func_09AEBE60_lobby_task(Unk09B22D70_A888 *, s32, s32, u8, u8, u8, u8);
extern s32 func_09AEE410_lobby_task(Unk09B22D70_A888 *, u8, u8, s32);
extern s32 func_09AEE5A8_lobby_task(Unk09B22D70_A888 *, u8);

static inline u8 flag(s32 m) {
    return (D_089CC438->unk4A0.unk6A79D & m) != 0;
}

/* Colour window of one equipment set. */
void func_09AEB660_lobby_task(Unk09B22D70_A888 *self, Set *set) {
    Color col;
    s32 y;
    s32 i;
    s32 color;
    s32 part;
    u16 *slot;

    if (set->weapon == 0xFFFF) {
        D_09B0B272_lobby_task = 10;
    } else {
        D_09B0B272_lobby_task = 5;
    }
    func_0882FC50(D_089CBBEC, D_09B0B268_lobby_task,
                  func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B050E8_lobby_task), 0xFF);
    y = (u16)D_09B0B276_lobby_task + D_09B0B271_lobby_task * 2;
    if (set->weapon != 0xFFFF) {
        func_08890E38(D_08A631A8, 5);
        if (flag(1) == 1) {
            func_08891474(D_08A631A8, (u16)D_09B0B274_lobby_task + D_09B0B280_lobby_task, y, D_09B0AE20_lobby_task,
                          func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B050EA_lobby_task));
        }
        if (flag(4) == 1) {
            func_08891474(D_08A631A8, (u16)D_09B0B274_lobby_task + D_09B0B282_lobby_task, y, D_09B0AE20_lobby_task,
                          func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B050EC_lobby_task));
        }
        y += D_09B0B271_lobby_task;
        func_08890E38(D_08A631A8, 5);
        for (i = 0; i < 5; i++) {
            color = 9;
            part = (u8)func_09AEE5A8_lobby_task(self, i + 1);
            slot = &set->slot[part];
            if ((u8)func_09AEE410_lobby_task(self, 2, part, D_089CC438->unk4A0.unkA8[*slot].unk2) == 1) {
                if (set->dye[part].base == 11) {
                    col.w = func_088DCB00();
                } else {
                    col.w = D_089B7E54[set->dye[part].base];
                }
                func_09AEBD28_lobby_task(self, (u16)D_09B0B274_lobby_task + D_09B0B286_lobby_task - 1, y + 1,
                                         col.b[0], col.b[1], col.b[2]);
                color = 0;
            }
            if ((u8)func_09AEE410_lobby_task(self, 3, part, D_089CC438->unk4A0.unkA8[*slot].unk2) == 1) {
                if (set->dye[part].mode == 1) {
                    col.w = func_088DCB00();
                } else {
                    col.b[0] = set->dye[part].r;
                    col.b[1] = set->dye[part].g;
                    col.b[2] = set->dye[part].b;
                }
                func_09AEBE60_lobby_task(self, (u16)D_09B0B274_lobby_task + D_09B0B288_lobby_task, y + 1,
                                         col.b[0], col.b[1], col.b[2], 0);
                color = 0;
            }
            func_08890E38(D_08A631A8, color);
            func_08891474(D_08A631A8, (u16)D_09B0B274_lobby_task + D_09B0B284_lobby_task, y, D_09B0AE20_lobby_task,
                          func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B050D8_lobby_task[i + 1]));
            y += D_09B0B271_lobby_task;
            y += D_09B0B271_lobby_task;
        }
    }
    func_08890E38(D_08A631A8, 0);
}
