/* unit_09A5FE00: 0x09A5FE00-0x09A601D8, overlay option_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09A5FE00_option_task.
 */
#include "unk_text.h"
#include "unk_main.h"
#include "unk_ui.h"
#include "unk_game.h"
#pragma optimize_for_size off

/* func_09A5FE00_option_task: draws the option menu lines (hypothesis). */

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;

typedef struct { s16 x, y, a, b, c, d; } Box;

extern Unk089CC438 *D_089CC438;
extern Unk08A631A8 *D_08A631A8;
extern Unk08A631A0 *D_08A631A0;
extern Unk089CBBEC *D_089CBBEC;
extern u16 D_089ACF50[];
extern u16 *D_09A60C18_option_task[];
extern char D_09A60C98_option_task[];

extern void func_08890E08(Unk08A631A8 *, s8);
extern void func_08890DE8(Unk08A631A8 *, s8, u8);
extern char *func_0885151C(Unk089CC438 *, u16);
extern void func_088915B0(Unk08A631A8 *, s16, s16, s32, char *, ...);
extern s32 func_08890E48(Unk08A631A8 *, char *);
extern void func_08890E38(Unk08A631A8 *, s8);
extern void func_08838B08(Unk089CBBEC *, s16, s16, s16, s16, u32, u8);
extern void func_088920A8(Unk08A631A8 *, s16, s16, char *, ...);
extern u8 func_09A60448_option_task(char *);
extern void func_09A604F0_option_task(char *, s32, s32, s32, s8);

void func_09A5FE00_option_task(char *arg0) {
    s8 *vals;
    s32 y;
    s32 i;
    s32 j;
    s32 col;
    u16 *msg;
    u16 **tbl;
    u16 *p;
    char *s;
    s32 x;
    s32 sel;
    s32 idx;

    vals = (s8 *)((char *)D_089CC438 + 0x6ADD8);
    y = 0x38;
    i = 0;
    func_08890E08(D_08A631A8, 0);
    j = 0;
    msg = D_089ACF50;
    tbl = D_09A60C18_option_task;
    do {
        func_08890DE8(D_08A631A8, 0xE, 0xE);
        if (j == *(s32 *)(arg0 + 0x20) && *(s32 *)(arg0 + 0x1C) < 5) {
            col = 3;
        } else if (i == 7) {
            if (func_09A60448_option_task(arg0) == 1) {
                col = 9;
            } else {
                col = 0;
            }
        } else {
            col = 0;
        }
        func_088915B0(D_08A631A8, 0x3A, (s16)y, col, func_0885151C(D_089CC438, *msg));
        p = *tbl;
        if (p != 0) {
            if (i == 1) {
                s = func_0885151C(D_089CC438, p[vals[i] - 1]);
            } else if ((u32)(i - 2) < 2) {
                s = func_0885151C(D_089CC438, p[0]);
            } else if (i == 0) {
                s = func_0885151C(D_089CC438, p[vals[i] - 1]);
            } else {
                s = func_0885151C(D_089CC438, p[vals[i]]);
            }
            x = 0x159 - func_08890E48(D_08A631A8, s) * 14 / 2 / 2;
            if ((u32)(i - 2) < 2) {
                func_088915B0(D_08A631A8, 0x10C, (s16)y, col, func_0885151C(D_089CC438, (*tbl)[0]));
                func_088915B0(D_08A631A8, 0x191, (s16)y, col, func_0885151C(D_089CC438, (*tbl)[1]));
                func_09A604F0_option_task(arg0, 0x128, y, (s8)col, vals[i]);
            } else {
                func_088915B0(D_08A631A8, (s16)x, (s16)y, col, s);
            }
        }
        j++;
        msg++;
        tbl++;
        i++;
        y += 0x10;
    } while (j < 8);
    func_08890E38(D_08A631A8, 0);
    if (*(s32 *)(arg0 + 0x20) != 7) {
        sel = 8;
    } else {
        sel = 9;
    }
    {
        Box boxes[7] = {
        {0x0168,0x00AF,0x0148,0x00AD,0x009A,0x0011},{0x0158,0x00AF,0x0148,0x00AD,0x009A,0x0011},{0x0130,0x00AF,0x0120,0x00AD,0x00C4,0x0011},{0x0130,0x00AF,0x0120,0x00AD,0x00C4,0x0011},{0x0130,0x00AF,0x0120,0x00AD,0x00C4,0x0011},{0x0130,0x00AF,0x0120,0x00AD,0x00C4,0x0011},{0x0168,0x00AF,0x0148,0x00AD,0x009A,0x0011}};
    idx = *(s32 *)((char *)D_08A631A0 + 0xF80000 - 0x5A8C);
    func_08838B08(D_089CBBEC, boxes[idx].a, boxes[idx].b, boxes[idx].c, boxes[idx].d, 0x801D3905, 0x81);
    func_088920A8(D_08A631A8, boxes[idx].x, boxes[idx].y, D_09A60C98_option_task,
                  func_0885151C(D_089CC438, D_089ACF50[sel]));
    }
}
