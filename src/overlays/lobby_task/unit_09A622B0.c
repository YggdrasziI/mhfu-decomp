/* unit_09A622B0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A622B0_lobby_task.
 */
#include "unk_lobby_parts.h"
#include "unk_text.h"
#include "unk_lobby.h"
#include "unk_ui.h"
#include "unk_game.h"
#include "unk_types_boot.h"
#include "unk_types_game_sub.h"

typedef int s32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;

extern Unk089CBBEC *D_089CBBEC;
extern Unk089CC438 *D_089CC438;
extern Unk08A631A8 *D_08A631A8;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern char D_09B02C48_lobby_task[];

extern int sprintf(char *, char *, ...);
extern void func_0882FA24(Unk0882F580_1 *, Unk09CD0610 *, char *, s16, s16);
extern void func_0882F580(Unk089CBBEC *, Unk0882F580_1 *, char *, s32, s32, s32);
extern void func_08890E38(Unk08A631A8 *, s8);
extern void func_08891474(Unk08A631A8 *, s16, s16, char *, ...);
extern char *func_09A7B7C0_lobby_task(Unk09B22D70 *, u16);
extern void func_0882FB38(Unk089CBBEC *, Unk0882F580_1 *, u16, u16, s32, s32);
extern void func_0882A9DC(Unk089CBBEC *, u16, u16, s32);

extern u16 D_09B01B68_lobby_task;
extern u16 D_09B01B70_lobby_task[];
extern u16 D_09B01BA8_lobby_task[];
extern Unk09CD0610 D_09B02C90_lobby_task;
extern char D_09B02CA8_lobby_task[];

void func_09A622B0_lobby_task(Unk09B22D70_12B10 *arg0) {
    Unk0882F580_1 box;
    char buf[0x20];
    Unk0881C68C_1 *p = &arg0->unk14;
    u16 *tbl;
    u8 cur;
    s16 x;
    s16 y;
    u8 idx;
    s32 i;

    sprintf(buf, D_09B02CA8_lobby_task,
                  func_09A7B7C0_lobby_task(D_09B22D70_lobby_task, D_09B01B68_lobby_task));
    func_0882FA24(&box, &D_09B02C90_lobby_task, buf, 0, 0);
    func_0882F580(D_089CBBEC, &box, buf, p->unk7, 0xFF, 0);
    func_0882FB38(D_089CBBEC, &box, p->unk8, p->unk9, 0, 0);
    idx = p->unk8 * 8;
    if (D_089CC438->unk4A0.unk13 == 0) {
        tbl = &D_09B01B70_lobby_task[idx];
    } else {
        tbl = &D_09B01BA8_lobby_task[idx];
    }
    x = box.unkC + 0x12;
    y = box.unkE;
    cur = D_089CC438->unk4A0.unk17 + 1;
    for (i = 8; i > 0; i--) {
        if (idx >= 0x1C) {
            break;
        }
        if (idx != 0) {
            func_0882A9DC(D_089CBBEC, box.unkC, y - 1, 0x198);
        }
        func_08890E38(D_08A631A8, idx == cur ? 5 : 0);
        func_08891474(D_08A631A8, x, y, D_09B02C48_lobby_task,
                      func_09A7B7C0_lobby_task(D_09B22D70_lobby_task, *tbl));
        idx++;
        y += box.unk10;
        tbl++;
    }
}
