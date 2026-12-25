/* unit_09A82170: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A82170_lobby_task.
 */
#include "unk_shop.h"
#include "unk_text.h"
#include "unk_lobby.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

extern Unk089CC438 *D_089CC438;
extern Unk08A631A8 *D_08A631A8;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern u16 D_089AC87C;
extern u16 D_089AC9D2;
extern u16 D_089ACC70[];
extern u16 D_09B04DE0_lobby_task;
extern char D_09B04160_lobby_task[];
extern char D_09B04260_lobby_task[];
extern char D_09B04268_lobby_task[];

extern char *func_0885151C(Unk089CC438 *, u16);
extern void func_08890DE8(Unk08A631A8 *, s8, u8);
extern void func_08890DFC(Unk08A631A8 *, s16, s16);
extern void func_08890E38(Unk08A631A8 *, s8);
extern void func_0889134C(Unk08A631A8 *, char *, ...);
extern void func_08891474(Unk08A631A8 *, s16, s16, char *, ...);
extern char *func_09A7B790_lobby_task(Unk09B22D70 *, u16);

typedef struct Pos {
    s16 x;
    s16 y;
} Pos;

typedef struct Mat {
    /* 0x0 */ u8 id;
    /* 0x1 */ s8 num;
} Mat;

typedef struct Recipe {
    /* 0x0 */ u8 unk0;
    /* 0x1 */ u8 unk1[7];
    /* 0x8 */ Mat mat[4];
} Recipe;

typedef struct ItemRec {
    /* 0x00 */ u16 recipe;
    /* 0x02 */ u16 unk2[11];
} ItemRec;

extern ItemRec D_0899D1AE[];
extern Recipe D_089779D4[];

/* Draws the (up to four) entries of a record, name and signed value, then its first byte. */
void func_09A82170_lobby_task(Unk09B23698 *self, u16 id, s16 x, s16 y, s32 flag) {
    Pos a[4] = {{0, 0}, {0, 0x10}, {0x60, 0}, {0x60, 0x10}};
    Pos b[4] = {{0, 0}, {0x6C, 0}, {0, 0x10}, {0x6C, 0x10}};
    Recipe *rec;
    Mat *m;
    u16 px;
    s32 i;
    Pos *pa;
    Pos *pb;
    u16 py;

    func_08890E38(D_08A631A8, 0);
    func_08890DE8(D_08A631A8, 0xE, 0xE);
    rec = &D_089779D4[D_0899D1AE[id].recipe];
    for (i = 0, m = rec->mat, pa = a, pb = b; i < 4; i++, pa++, pb++, m++) {
        if (flag == 0) {
            px = x + (u16)pa->x;
            py = y + (u16)pa->y;
        } else {
            px = x + (u16)pb->x;
            py = y + (u16)pb->y;
        }
        func_08890DFC(D_08A631A8, px, py);
        if (m->id == 0) {
            if (i == 0) {
                func_0889134C(D_08A631A8, D_09B04160_lobby_task, func_0885151C(D_089CC438, D_089AC9D2));
            }
            break;
        }
        func_08890DE8(D_08A631A8, 0xC, 0xE);
        func_0889134C(D_08A631A8, D_09B04160_lobby_task, func_0885151C(D_089CC438, D_089ACC70[m->id]));
        if (m->id != 1) {
            func_08890DE8(D_08A631A8, 0xE, 0xE);
            func_08890DFC(D_08A631A8, (u16)(px + 0x3C), py);
            if (flag == 0) {
                func_0889134C(D_08A631A8, D_09B04260_lobby_task, m->num);
            } else {
                func_0889134C(D_08A631A8, D_09B04268_lobby_task,
                              func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04DE0_lobby_task),
                              m->num);
            }
        }
    }
    if (flag == 0) {
        px = x;
        py = y + 0x20;
        func_08890E38(D_08A631A8, 5);
        func_08890DE8(D_08A631A8, 0xE, 0xE);
        func_08891474(D_08A631A8, px, py, func_0885151C(D_089CC438, D_089AC87C), rec->unk0);
    }
}
