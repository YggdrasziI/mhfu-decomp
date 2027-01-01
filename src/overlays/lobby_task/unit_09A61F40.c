/* unit_09A61F40: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A61F40_lobby_task.
 */
#include "unk_lobby_parts.h"
#include "unk_types_game_sub.h"
#include "unk_text.h"
#include "unk_lobby.h"
#include "unk_ui.h"

typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned char u8;
typedef unsigned int u32;

typedef struct {
    s16 x;
    s16 y;
    s8 flag;
} Rec6;

extern Unk089CBBEC *D_089CBBEC;
extern Unk08A631A8 *D_08A631A8;
extern char D_09B02C48_lobby_task[];
extern Unk09CD0610 D_09B02C68_lobby_task;
extern Rec6 D_09B02C80_lobby_task[];
extern u16 D_09B05078_lobby_task;
extern u16 D_09B0507A_lobby_task;
extern u16 D_09B0507C_lobby_task;
extern u16 D_09B0507E_lobby_task;
extern Unk09B22D70 *D_09B22D70_lobby_task;

extern void func_09A62230_lobby_task(Unk09B22D70_12B10 *);
extern void func_09A629F0_lobby_task(Unk09B22D70_12B10 *);
extern void func_09A61AE0_lobby_task(Unk09B22D70_12B10 *, s32);
extern void func_0882F9A8(Unk089CBBEC *, Unk09CD0610 *, char *, s32, s32, s32);
extern void func_08838B08(Unk089CBBEC *, s16, s16, s16, s16, u32, u8);
extern void func_08890E38(Unk08A631A8 *, s8);
extern void func_08890DE8(Unk08A631A8 *, u8, u8);
extern char *func_09A7B790_lobby_task(Unk09B22D70 *, u16);
extern void func_08891474(Unk08A631A8 *, s16, s16, char *, ...);
extern void func_0882A9DC(Unk089CBBEC *, u16, u16, s32);

void func_09A61F40_lobby_task(Unk09B22D70_12B10 *arg0) {
    Rec6 *r;

    switch (arg0->unk2) {
    case 3:
        func_09A62230_lobby_task(arg0);
        break;
    case 4:
        func_09A629F0_lobby_task(arg0);
        break;
    case 1:
    case 2:
    case 5:
        if (arg0->unk2 == 1) {
            D_09B02C68_lobby_task.unk10 = 0x8000C040;
        } else {
            D_09B02C68_lobby_task.unk10 = 0x80808080;
        }
        func_0882F9A8(D_089CBBEC, &D_09B02C68_lobby_task, 0, arg0->unk9, 0xFF, 5);
    default:
        func_09A61AE0_lobby_task(arg0, 0);
        break;
    }
    if (arg0->unk2 == 3 || arg0->unk2 == 4) {
        r = &D_09B02C80_lobby_task[arg0->unk3F != 0];
        func_08838B08(D_089CBBEC, r->x, r->y, 0xAC, 0x20, 0x801D3905, r->flag);
        func_08890E38(D_08A631A8, 0);
        func_08890DE8(D_08A631A8, 0xE, 0xE);
        func_08891474(D_08A631A8, r->x + 0x1C, r->y + 1, D_09B02C48_lobby_task,
                      func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B05078_lobby_task));
        func_0882A9DC(D_089CBBEC, r->x + 0xA, r->y, 0x38);
        func_0882A9DC(D_089CBBEC, r->x + 0xA, r->y + 0x10, 0x39);
        if (arg0->unk3F == 0) {
            func_08891474(D_08A631A8, r->x + 0x20, r->y + 0x11, D_09B02C48_lobby_task,
                          func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B0507A_lobby_task));
        } else {
            func_08891474(D_08A631A8, r->x + 0x20, r->y + 0x11, D_09B02C48_lobby_task,
                          func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B0507C_lobby_task));
            func_08891474(D_08A631A8, r->x + 0x72, r->y + 1, D_09B02C48_lobby_task,
                          func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B0507E_lobby_task));
            func_0882A9DC(D_089CBBEC, r->x + 0x60, r->y, 0x3B);
        }
    }
}
