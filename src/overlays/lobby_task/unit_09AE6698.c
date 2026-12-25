/* unit_09AE6698: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AE6698_lobby_task.
 */
#include "unk_box.h"
#include "unk_text.h"
#include "unk_lobby.h"
#include "unk_ui.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct Frame {
    s16 x;
    s16 y;
    s16 w;
    s16 h;
    u8 flag;
} Frame;

extern Unk089CBBEC *D_089CBBEC;
extern Unk08A631A8 *D_08A631A8;
extern char D_09B0AE20_lobby_task[];
extern Frame D_09B0AFC0_lobby_task[];
extern const u16 D_09B05078_lobby_task;
extern const u16 D_09B0507A_lobby_task;
extern const u16 D_09B0507C_lobby_task;
extern const u16 D_09B0507E_lobby_task;
extern Unk09B22D70 *D_09B22D70_lobby_task;

extern void func_0882A9DC(Unk089CBBEC *, u16, u16, s32);
extern void func_08838B08(Unk089CBBEC *, s16, s16, s16, s16, u32, s32);
extern void func_08890DE8(Unk08A631A8 *, s8, u8);
extern void func_08890E38(Unk08A631A8 *, s8);
extern void func_08891474(Unk08A631A8 *, s16, s16, char *, ...);
extern char *func_09A7B790_lobby_task(Unk09B22D70 *, u16);

void func_09AE6698_lobby_task(Unk09B22D70_A888 *self, s32 kind) {
    Frame *r = &D_09B0AFC0_lobby_task[kind];

    func_08838B08(D_089CBBEC, r->x, r->y, r->w, r->h, 0x801D3905, r->flag);
    func_08890E38(D_08A631A8, 0);
    func_08890DE8(D_08A631A8, 0xE, 0xE);
    switch (kind) {
    case 0:
        func_08891474(D_08A631A8, r->x + 0x1C, r->y + 0x1, D_09B0AE20_lobby_task,
                      func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B05078_lobby_task));
        func_08891474(D_08A631A8, r->x + 0x20, r->y + 0x11, D_09B0AE20_lobby_task,
                      func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B0507A_lobby_task));
        func_0882A9DC(D_089CBBEC, r->x + 0xA, r->y, 0x38);
        func_0882A9DC(D_089CBBEC, r->x + 0xA, r->y + 0x10, 0x39);
        break;
    case 1:
        func_08891474(D_08A631A8, r->x + 0x1C, r->y + 0x1, D_09B0AE20_lobby_task,
                      func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B05078_lobby_task));
        func_08891474(D_08A631A8, r->x + 0x20, r->y + 0x11, D_09B0AE20_lobby_task,
                      func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B0507C_lobby_task));
        func_08891474(D_08A631A8, r->x + 0x72, r->y + 0x1, D_09B0AE20_lobby_task,
                      func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B0507E_lobby_task));
        func_0882A9DC(D_089CBBEC, r->x + 0x60, r->y, 0x3B);
        func_0882A9DC(D_089CBBEC, r->x + 0xA, r->y, 0x38);
        func_0882A9DC(D_089CBBEC, r->x + 0xA, r->y + 0x10, 0x39);
        break;
    case 2:
        func_08891474(D_08A631A8, r->x + 0x20, r->y + 0x3, D_09B0AE20_lobby_task,
                      func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B0507A_lobby_task));
        func_08891474(D_08A631A8, r->x + 0x7C, r->y + 0x3, D_09B0AE20_lobby_task,
                      func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B05078_lobby_task));
        func_0882A9DC(D_089CBBEC, r->x + 0xA, r->y + 0x2, 0x39);
        func_0882A9DC(D_089CBBEC, r->x + 0x6C, r->y + 0x2, 0x38);
        break;
    }
}
