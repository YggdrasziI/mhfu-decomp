/* unit_09A6D148: module arcade_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6D148_arcade_task.
 */
#include "unk_text.h"
#include "unk_net.h"
#include "unk_ui.h"
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

extern Unk089CBBEC *D_089CBBEC;
extern Unk08A631A8 *D_08A631A8;
extern Unk09A0B544 *D_09A0B544;
extern u16 D_089B8120[];
extern u16 D_089B812C[][2];
extern u16 D_089B812E;
extern u16 D_089B8180[];
extern u16 D_089B8196;
extern s8 D_09A6E9A8_arcade_task[];
extern char D_09A6E9B0_arcade_task[];
extern char D_09A6E9B8_arcade_task[];

extern void func_08890E08(Unk08A631A8 *, s8);
extern void func_08825DA8(Unk089CBBEC *);
extern void func_08890DE8(Unk08A631A8 *, u8, u8);
extern void func_08890E38(Unk08A631A8 *, s8);
extern u32 func_0882E7B4(Unk089CBBEC *);
extern void func_0882BE60(Unk089CBBEC *, u16, u16, u16, u16, s32, s32, s32, s32);
extern void func_0882B94C(Unk089CBBEC *, u16, u16, u8, u8, u8, u8, s32);
extern void func_0889198C(Unk08A631A8 *, s16, s16, s32, s8, char *, s16, s16);
extern int sprintf(char *, char *, ...);
extern char *func_09A6E348_arcade_task(char *, u16);

typedef struct {
    s8 id[6];
    char pad6[0x4F];
    u8 max;
    u8 num;
    char pad57[5];
    u8 kind;
    u8 rank;
    char pad5E[6];
} Entry;

static inline s32 entry_used(Entry *r) {
    return (r->id[0] | r->id[1] | r->id[2] | r->id[3] | r->id[4] | r->id[5]) != 0;
}

/* Draws the four entries of a list, the selected one shifted by 8. */
void func_09A6D148_arcade_task(char *arg0) {
    char buf[0x80];
    u32 col;
    s32 sel;
    s32 i;
    s16 x;
    s32 tx;
    s32 used;
    s8 color;
    Entry *r;
    s32 c;
    u8 *info;
    Unk089CBBEC *g;
    char *text;
    char *num;
    char *sep;

    col = func_0882E7B4(D_089CBBEC);
    g = D_089CBBEC;
    g->unk534 = 0xA;
    func_08890E08(D_08A631A8, 1);
    func_08825DA8((Unk089CBBEC *)g);
    func_08890E38(D_08A631A8, 0);
    r = (Entry *)(&D_09A0B544->unk12DC);
    sel = *(s8 *)(arg0 + 0xA3);
    for (i = 0; i < 4; i++, r++) {
        x = i == sel ? -8 : 0;
        used = entry_used(r);
        if (used && r->num < r->max) {
            color = 5;
            c = 0xFF;
        } else {
            color = 9;
            c = 0x80;
        }
        func_0882BE60(D_089CBBEC, x + 0x110, i * 0x24 + 0x20, 0xC8, 0x20, c, c, c, 0xAE);
        if (i == sel) {
            func_0882B94C(D_089CBBEC, 0x100, i * 0x24 + 0x28, col >> 16, col >> 8, col, col >> 24, 0x8E);
        }
        func_08890DE8(D_08A631A8, 0x12, 0x10);
        sprintf(buf, D_09A6E9B0_arcade_task, i + 1);
        func_0889198C(D_08A631A8, x + 0x118, i * 0x24 + 0x28, 1, color, buf, 2, 2);
        info = &r->kind;
        if (used && r->num < r->max) {
            text = func_09A6E348_arcade_task(arg0, D_089B8120[info[1]]);
            tx = x + 0x12C;
            func_0889198C(D_08A631A8, tx, i * 0x24 + 0x21, 1, D_09A6E9A8_arcade_task[info[1]], text, 2, 2);
            func_0889198C(D_08A631A8, tx, i * 0x24 + 0x31, 1, color,
                          func_09A6E348_arcade_task(arg0, *(u16 *)((char *)D_089B812C[info[0]] + 0x2A)), 2, 2);
            func_08890DE8(D_08A631A8, 0x10, 0x10);
            num = func_09A6E348_arcade_task(arg0, D_089B8180[r->num]);
            sep = func_09A6E348_arcade_task(arg0, D_089B8196);
            sprintf(buf, D_09A6E9B8_arcade_task, num, sep, func_09A6E348_arcade_task(arg0, D_089B8180[r->max]));
            func_0889198C(D_08A631A8, x + 0x1B8, i * 0x24 + 0x21, 1, color, buf, 2, 2);
        } else if (used && r->num >= r->max) {
            func_08890DE8(D_08A631A8, 0x10, 0x10);
            func_0889198C(D_08A631A8, x + 0x12C, i * 0x24 + 0x28, 1, 6, func_09A6E348_arcade_task(arg0, D_089B812E), 2, 2);
        } else {
            func_08890DE8(D_08A631A8, 0x10, 0x10);
            func_0889198C(D_08A631A8, x + 0x12C, i * 0x24 + 0x28, 1, color,
                          func_09A6E348_arcade_task(arg0, D_089B812C[0][0]), 2, 2);
        }
    }
}
