/* unit_09A61CD0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A61CD0_lobby_task.
 */
#include "unk_lobby_parts.h"
#include "unk_text.h"
#include "unk_lobby.h"
#include "unk_ui.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned char u8;

typedef struct {
    u16 x;
    u16 y;
    u16 w;
    u16 h;
    u8 unk8[4];
    s16 tx;      /* 0x0C */
    s16 ty;      /* 0x0E */
    s16 step;    /* 0x10 */
    u8 unk12[0x16];
} Box;

typedef struct {
    u16 *name;   /* 0x00 */
    u16 *lines;  /* 0x04 */
    u8 unk8[2];
    u16 flag;    /* 0x0A */
    u8 unkC[4];
} Ent;

typedef struct {
    Ent *ent;
    s32 unk4;
} Tab;

extern Unk089CBBEC *D_089CBBEC;
extern Unk089CC438 *D_089CC438;
extern Unk08A631A8 *D_08A631A8;
extern u16 D_09B01B58_lobby_task[];
extern Tab D_09B02BD0_lobby_task[];
extern char D_09B02C48_lobby_task[];
extern u16 D_09B05282_lobby_task;
extern Unk09B22D70 *D_09B22D70_lobby_task;

extern char *func_09A7B7C0_lobby_task(Unk09B22D70 *, u16);
extern char *func_09A7B790_lobby_task(Unk09B22D70 *, u16);
extern void func_08896D24(Unk089CBBEC *, Box *, char *, s32, s32, s32, s32);
extern u8 func_09A5FB78_lobby_task(Unk09B22D70_12B10 *, Ent *);
extern u8 func_0884FB38(Unk089CC438 *, s32);
extern void func_088915B0(Unk08A631A8 *, s32, s16, s8, char *, ...);

void func_09A61CD0_lobby_task(Unk09B22D70_12B10 *arg0) {
    Box box;
    Ent *e;
    s8 color;
    s16 y;
    s32 i;

    func_08896D24(D_089CBBEC, &box,
                  func_09A7B7C0_lobby_task(D_09B22D70_lobby_task,
                                           D_09B01B58_lobby_task[arg0->unk8]),
                  *(s8 *)&arg0->unk9, *(u8 *)&arg0->unkC, arg0->unkD, 1);
    e = D_09B02BD0_lobby_task[arg0->unk8].ent + arg0->unkC * 8;
    y = box.ty;
    for (i = 0; i < 8; i++, y += box.step, e++) {
        if (i + arg0->unkC * 8 >= arg0->unkA) {
            break;
        }
        if (func_09A5FB78_lobby_task(arg0, e) == 1) {
            if (func_0884FB38(D_089CC438, e->flag) == 1) {
                color = 0;
            } else {
                color = 5;
            }
            func_088915B0(D_08A631A8, box.tx, y, color, D_09B02C48_lobby_task,
                          func_09A7B7C0_lobby_task(D_09B22D70_lobby_task, *e->name));
        } else {
            func_088915B0(D_08A631A8, box.tx, y, 9, D_09B02C48_lobby_task,
                          func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B05282_lobby_task));
        }
    }
}
