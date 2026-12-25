/* unit_09AE93F0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AE93F0_lobby_task.
 */
#include "unk_box.h"
#include "unk_text.h"
#include "unk_ui.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct {
    u16 x;
    u16 y;
    u16 w;
    u16 h;
    u8 b8[4];
    s16 hC;
    s16 hE;
    s16 h10;
    s16 h12;
    s32 w14;
    s32 w18;
    u16 h1C[4];
    s16 h24;
    u16 h26;
} Box;

extern Unk089CBBEC *D_089CBBEC;
extern Unk089CC438 *D_089CC438;
extern Unk08A631A8 *D_08A631A8;
extern u16 D_089AC8CE;
extern u16 D_089AC8C6;
extern char D_09B0AE20_lobby_task[];
extern char D_09B0AF80_lobby_task[];
extern char D_09B0B138_lobby_task[];
extern char D_09B0B150_lobby_task[];
extern const s16 D_09B0B15C_lobby_task;
extern const u16 D_09B0B15E_lobby_task;
extern const s32 D_09B0B160_lobby_task;
extern char D_09B0B168_lobby_task[];
extern char D_09B0B170_lobby_task[];
extern char D_09B0B178_lobby_task[];

extern int sprintf(char *, char *, ...);
extern char *func_0885151C(Unk089CC438 *, u16);
extern void func_0882FA24(Box *, char *, char *, s32, s32);
extern void func_0882F580(Unk089CBBEC *, Box *, char *, s32, s32, s32);
extern void func_0882FB38(Unk089CBBEC *, Box *, u16, u16, s32, s32);
extern void func_0882FC50(Unk089CBBEC *, char *, char *, s32);
extern s32 func_08890E48(Unk08A631A8 *, char *);
extern void func_088915B0(Unk08A631A8 *, s16, s16, s8, char *, ...);
extern void func_0882A9DC(Unk089CBBEC *, u16, u16, s32);
extern void func_0881B9A0(Unk089CBBEC *, s16, s16, u8, u8, s32, u8);
extern void func_08838894(Unk089CBBEC *, char *, char *, s32, s16);
extern void func_09AE9A20_lobby_task(Unk09B22D70_A888 *, s32, s32, s32);

/* Skill window of an equipment: title, page number, arrows, skills and points. */
void func_09AE93F0_lobby_task(Unk09B22D70_A888 *self, char *arg1, s32 x, s32 y, u32 flags) {
    Box box;
    char buf[0x40];
    u8 page;
    s16 tx;
    s32 arrows;
    s32 gray;
    s32 bare;
    s16 cx;
    s16 cy;
    s32 col;

    if (self->unk1E == 0) {
        bare = 0;
        if (flags & 0x40000000) {
            bare = 1;
        }
        func_09AE9A20_lobby_task(self, x, y, bare);
        return;
    }
    page = flags & 0xF;
    func_0882FA24(&box, D_09B0B138_lobby_task, buf, x, y);
    sprintf(buf, D_09B0B168_lobby_task);
    if (self->unk20 > 1) {
        func_0882F580(D_089CBBEC, &box, buf, -1, 0xFF, 0);
        if (!(flags & 0x40000000)) {
            tx = box.h24;
            arrows = flags & 0x80000000;
            if (arrows) {
                tx += 0x14;
            }
            func_088915B0(D_08A631A8, tx, (s16)box.h26, 5, D_09B0B170_lobby_task, func_0885151C(D_089CC438, D_089AC8CE));
            sprintf(buf, D_09B0B178_lobby_task, page + 1, self->unk20);
            tx = box.x + box.w - 0x15 - (box.b8[0] >> 1) * func_08890E48(D_08A631A8, buf);
            if (arrows) {
                tx -= 0x14;
            }
            func_088915B0(D_08A631A8, tx, (s16)box.h26, 0, D_09B0AE20_lobby_task, buf);
            func_0882FB38(D_089CBBEC, &box, 0, 0, 0, 0);
        }
        if (flags & 0x80000000) {
            func_0882A9DC(D_089CBBEC, box.x + 0x10, box.h26 - 1, 0x36);
            func_0882A9DC(D_089CBBEC, box.x + box.w - 0x24, box.h26 - 1, 0x37);
        }
    } else {
        if (!(flags & 0x40000000)) {
            sprintf(buf, D_09B0AF80_lobby_task, func_0885151C(D_089CC438, D_089AC8CE));
        }
        func_0882F580(D_089CBBEC, &box, buf, -1, 0xFF, 0);
    }
    gray = flags & 0x10000000;
    cx = box.hC;
    cy = box.hE;
    if (gray) {
        col = 0xFF;
    } else {
        col = self->unk12.unk1;
    }
    func_0881B9A0(D_089CBBEC, cx, cy, page, self->unk1F, 5, col);
    func_0882FC50(D_089CBBEC, D_09B0B150_lobby_task, func_0885151C(D_089CC438, D_089AC8C6), 0xFF);
    if (gray) {
        func_08838894(D_089CBBEC, arg1, 0, D_09B0B15C_lobby_task, (s16)(D_09B0B15E_lobby_task + D_09B0B160_lobby_task));
    } else {
        func_08838894(D_089CBBEC, arg1, (char *)&self->unk12, D_09B0B15C_lobby_task,
                      (s16)(D_09B0B15E_lobby_task + D_09B0B160_lobby_task));
    }
}
