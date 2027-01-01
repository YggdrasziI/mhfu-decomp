/* unit_09AF1F08: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AF1F08_lobby_task.
 */
#include "unk_lobby_parts.h"
#include "unk_text.h"
#include "unk_lobby.h"
#include "unk_ui.h"
#include "unk_types_boot.h"

/* Draws the five rows of the list: name, price, icon; a dashed line for an empty row. */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

extern Unk089CBBEC *D_089CBBEC;
extern Unk08A631A8 *D_08A631A8;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern u16 D_09B05300_lobby_task[];
extern char D_09B0D620_lobby_task[];
extern char D_09B0D638_lobby_task[];
extern Unk0882F580_1 D_09B0D640_lobby_task;
extern char D_09B0D670_lobby_task[];

extern void func_0882F580(Unk089CBBEC *, Unk0882F580_1 *, char *, s32, s32, s32);
extern void func_08890E38(Unk08A631A8 *, s8);
extern void func_08891474(Unk08A631A8 *, s16, s16, char *, ...);
extern char *func_09A7B790_lobby_task(Unk09B22D70 *, u16);
extern void func_09AF2350_lobby_task(Unk09B22D70_D80C *, u16, u16, u16, u16, s8);

void func_09AF1F08_lobby_task(Unk09B22D70_D80C *arg0) {
    s32 i;
    Unk09B22D70_D80C_14 *e;

    func_0882F580(D_089CBBEC, &D_09B0D640_lobby_task, 0, arg0->unk6, 0xFF, 0);
    for (i = 0; i < 5; i++) {
        s16 p[4] = {0x8C, 0x10, -2, -0x18};

        e = &arg0->unk14[i];
        switch (e->unk4) {
        case 0:
            func_08890E38(D_08A631A8, 0);
            break;
        default:
            func_08890E38(D_08A631A8, 0xA);
            break;
        }
        if (e->unk4 == 2) {
            func_08891474(D_08A631A8, D_09B0D640_lobby_task.unkC + p[3], D_09B0D640_lobby_task.unkE + D_09B0D640_lobby_task.unk10 * i,
                          D_09B0D620_lobby_task, D_09B0D670_lobby_task);
        } else {
            func_08891474(D_08A631A8, D_09B0D640_lobby_task.unkC, D_09B0D640_lobby_task.unkE + D_09B0D640_lobby_task.unk10 * i,
                          D_09B0D620_lobby_task,
                          func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B05300_lobby_task[e->unk8.unk1]));
            if (arg0->unk5 == 0) {
                func_08891474(D_08A631A8, D_09B0D640_lobby_task.unkC + p[0],
                              D_09B0D640_lobby_task.unkE + D_09B0D640_lobby_task.unk10 * i, D_09B0D638_lobby_task, e->unk0);
            }
            func_09AF2350_lobby_task(arg0, p[1], p[2] + (D_09B0D640_lobby_task.unkE + D_09B0D640_lobby_task.unk10 * i), 0x10,
                                     0x10, e->unk8.unk2);
        }
    }
}
