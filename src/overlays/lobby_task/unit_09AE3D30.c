/* unit_09AE3D30: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AE3D30_lobby_task.
 */
#include "unk_empty.h"
#include "unk_text.h"
#include "unk_main.h"
#include "unk_ui.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct { s16 x, y, w, h; u8 a, b, c, d; } Frame;
typedef struct { u16 x, y; } Pos;
typedef struct { s16 x, y; u8 a, b, c, d; s16 w; u16 n; char *unk_0C; u32 color; } Box;
typedef struct { Frame frame; u16 x, y; s32 line; } Panel;
typedef struct { s16 w[6]; s16 x, y, h; u16 n; s16 r[10]; } Out;

extern Unk089CBBEC *D_089CBBEC;
extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern Unk08A631A8 *D_08A631A8;
extern Unk08A62C50 *D_08A62C50;
extern char D_09B0AE20_lobby_task[];
extern char D_09B0AED8_lobby_task[];
extern s8 D_0893AF2C[];
extern u16 D_089AC834[];
extern u16 D_089AC836;
extern u16 D_089AC838;
extern u16 D_089AC83A;
extern u16 D_089AC83C;
extern u16 D_089AC83E;
extern u16 D_089AC840;
extern u16 D_089AC846;
extern Frame D_09B0AE28_lobby_task;
extern Frame D_09B0AE40_lobby_task;
extern Pos D_09B0AE34_lobby_task;
extern Pos D_09B0AE4C_lobby_task;
extern s32 D_09B0AE38_lobby_task;
extern s32 D_09B0AE50_lobby_task;

extern char D_089AC604[];

extern void func_08819CF8(Unk089CBBEC *, u8);
extern char *func_08851528(Unk089CC438 *, u16);
extern char *func_0885151C(Unk089CC438 *, u16);
extern s32 func_0885C33C(Unk08A62C50 *, u16);
extern void func_0882FA24(Out *, Box *, char *, s16, s16);
extern void func_0882F580(Unk089CBBEC *, Out *, char *, s32, s32, s32);
extern void func_0882FC50(Unk089CBBEC *, Frame *, char *, s32);
extern void func_08890E38(Unk08A631A8 *, s8);
extern void func_08891474(Unk08A631A8 *, s16, s16, char *, ...);
extern s32 func_0885BE08(Unk08A62C50 *, char *, s32);
extern u8 func_0885C718(s8);
extern char *func_08825104(Unk089CBBEC *, char *);
extern u8 func_09ADF580_lobby_task(char *, u16, u16, s32);
extern u8 func_09ADF4F8_lobby_task(u16, u16, s32);
extern void func_09AEC6A0_lobby_task(char *, s16, s32, s32);
extern void func_09AE6C08_lobby_task(char *, u8, u16, s32);
extern void func_09AE6AC0_lobby_task(char *);
extern void func_09AE49D0_lobby_task(char *, s16, s16, s8, u16, s32);
extern void func_09AE4800_lobby_task(char *, s16, s16, u16, u16, u8);

extern void func_088915B0(Unk08A631A8 *, s32, s32, s8, char *, ...);
#define SYS(id) func_0885151C(D_089CC438, id)
#define LINE(n) (panel.y + panel.line * (n))

typedef struct { u16 id, num; } Rec;
typedef struct { char pad[0x2F88]; Rec rec[1]; } Data;
typedef struct { s16 a, b; } Shift2;

void func_09AE3D30_lobby_task(char *o) {
    s16 shift[7] = {8, 0x20, 0x1F, 0x30, 0x20, 0x25, 8};
    /* 0x09B0AE68 */
    static Panel panel = {{0xEE, 0x60, 0x9C, 0x60, 0xE, 0xE, 5, 1}, 0xF6, 0x68, 0x10};
    /* 0x09B0AE80 */
    static Box box = {0x9E, 0xC0, 0xE, 0xE, 0, 1, 9, 2, D_089AC604, 0x8000C040};
    s32 lang = D_08A631A0->unkF7A574;
    Unk089CC438_4A0 *d = &D_089CC438->unk4A0;
    s32 flags;
    s16 x;

    if (*(u8 *)(o + 0x5F) != 0) {
        flags = 0x100;
        func_09AE6AC0_lobby_task(o);
    } else {
        flags = 0;
    }
    if (*(u8 *)(o + 0x39) == 1) {
        flags |= 0x800;
    } else if (*(u8 *)(o + 0x39) == 2) {
        flags |= 0x1000;
    } else {
        flags = 0x2020;
    }
    func_09AEC6A0_lobby_task(o, *(s16 *)(o + 0x40), flags, 0);
    switch (*(u8 *)(o + 0x39)) {
    case 3:
    case 4:
    case 5:
    case 6:
        switch (*(u8 *)(o + 0x9F)) {
        case 0:
        case 1:
            func_09AE6C08_lobby_task(o, 1, D_089CBBEC->unk5FC, -1);
            break;
        case 2:
            func_09AE6C08_lobby_task(o, 5, D_089CBBEC->unk5FC, -1);
            break;
        }
        if (*(u8 *)(o + 0x39) != 3) {
            break;
        }
    case 2:
        func_0882FC50(D_089CBBEC, &D_09B0AE40_lobby_task, SYS(D_089AC836), 0xFF);
        if (*(u8 *)(o + 0x39) == 2) {
            func_088915B0(D_08A631A8, (s16)(D_09B0AE4C_lobby_task.x + D_09B0AE50_lobby_task * 3 + shift[lang]), (s16)D_09B0AE4C_lobby_task.y, 3, D_09B0AE20_lobby_task, SYS(D_089AC846));
            if ((u8)func_09ADF580_lobby_task(o, *(u16 *)(o + 0x8A), d->unk2F88[*(u16 *)(o + 0x40)].unk0, 0) == 1) {
                func_09AE4800_lobby_task(o, D_09B0AE4C_lobby_task.x, D_09B0AE4C_lobby_task.y + D_09B0AE50_lobby_task, *(u16 *)(o + 0x40), d->unk2F88[*(u16 *)(o + 0x40)].unk0, 0);
            } else {
                func_09AE4800_lobby_task(o, D_09B0AE4C_lobby_task.x, D_09B0AE4C_lobby_task.y + D_09B0AE50_lobby_task, 0xFFFF, d->unk2F88[*(u16 *)(o + 0x40)].unk0, 0);
            }
        } else {
            func_09AE4800_lobby_task(o, D_09B0AE4C_lobby_task.x, D_09B0AE4C_lobby_task.y + D_09B0AE50_lobby_task, *(u16 *)(o + 0x8C), *(u16 *)(o + 0x8E), 1);
        }
    case 1:
        func_0882FC50(D_089CBBEC, &D_09B0AE28_lobby_task, SYS(D_089AC834[0]), 0xFF);
        if (*(u8 *)(o + 0x39) == 1) {
            func_088915B0(D_08A631A8, (s16)(D_09B0AE34_lobby_task.x + D_09B0AE38_lobby_task * 3 + shift[lang]), (s16)D_09B0AE34_lobby_task.y, 3, D_09B0AE20_lobby_task, SYS(D_089AC846));
            if ((u8)func_09ADF4F8_lobby_task(*(u16 *)(o + 0x40), d->unk2F88[*(u16 *)(o + 0x40)].unk0, 0) == 1) {
                func_09AE4800_lobby_task(o, D_09B0AE34_lobby_task.x, D_09B0AE34_lobby_task.y + D_09B0AE38_lobby_task, *(u16 *)(o + 0x40), d->unk2F88[*(u16 *)(o + 0x40)].unk0, 0);
            } else {
                func_09AE4800_lobby_task(o, D_09B0AE34_lobby_task.x, D_09B0AE34_lobby_task.y + D_09B0AE38_lobby_task, 0xFFFF, d->unk2F88[*(u16 *)(o + 0x40)].unk0, 0);
            }
        } else {
            func_09AE4800_lobby_task(o, D_09B0AE34_lobby_task.x, D_09B0AE34_lobby_task.y + D_09B0AE38_lobby_task, *(u16 *)(o + 0x88), *(u16 *)(o + 0x8A), 1);
        }
        if (*(u8 *)(o + 0x39) < 3) {
            if (*(u8 *)(o + 0x5F) == 0) {
                func_09AE6C08_lobby_task(o, 0, D_089CBBEC->unk5FC, -1);
                func_08819CF8(D_089CBBEC, 0);
            } else {
                func_09AE6C08_lobby_task(o, 5, D_089CBBEC->unk5FC, -1);
            }
        }
        break;
    case 0:
        break;
    }
    {
        Shift2 shift2[7] = {{0, 0}, {0, 0}, {0, 0}, {0, 0}, {-6, 6}, {-6, 6}, {0, 0}};

        panel.frame.w = shift2[lang].b + 0x9C;
    }
    x = panel.x + panel.frame.a * 5;
    switch (*(u8 *)(o + 0x39)) {
    case 3: {
        Out out;
        s16 dx[7] = {0, 0, 0x10, 0, 0, 0, 0};
        s16 dw[7] = {0, 0, 2, 0, 0, 0, 0};
        s32 l = D_08A631A0->unkF7A574;
        s32 color;

        box.x = 0x9E - dx[l];
        box.w = dw[l] + 9;
        func_0882FA24(&out, &box, 0, 0, 0);
        func_0882F580(D_089CBBEC, &out, 0, *(u8 *)(o + 0x47), 0xFF, 0);
        color = *(u8 *)(o + 0x9F) == 0 ? 0 : 10;
        func_088915B0(D_08A631A8, out.x, out.y, color, D_09B0AE20_lobby_task, SYS(D_089AC840));
    }
    case 4:
    case 5:
        func_0882FC50(D_089CBBEC, &panel.frame, SYS(D_089AC838), 0xFF);
        if (*(u8 *)(o + 0x98) == 0) {
            s8 level;

            func_08890E38(D_08A631A8, 0);
            func_08891474(D_08A631A8, panel.x, LINE(1), D_09B0AE20_lobby_task, func_08851528(D_089CC438, *(u16 *)(*(char **)(o + 0x90) + 2)));
            level = func_0885BE08(D_08A62C50, *(char **)(o + 0x90), 1);
            func_08890E38(D_08A631A8, D_0893AF2C[(u8)func_0885C718(level)]);
            func_08891474(D_08A631A8, x, LINE(2), SYS(D_089AC83C), level);
            func_08890E38(D_08A631A8, 0);
            func_08891474(D_08A631A8, x, LINE(3), D_09B0AE20_lobby_task, func_08825104(D_089CBBEC, *(char **)(o + 0x90)));
            func_09AE49D0_lobby_task(o, x, LINE(4), 0, *(u16 *)(o + 0x96), func_0885C33C(D_08A62C50, *(s16 *)(o + 0x96)));
        } else {
            char *none;

            func_08890E38(D_08A631A8, 10);
            none = SYS(D_089AC83A);
            func_08891474(D_08A631A8, panel.x, LINE(1), D_09B0AE20_lobby_task, none);
            func_08891474(D_08A631A8, x, LINE(2), D_09B0AE20_lobby_task, SYS(D_089AC83E));
            func_08891474(D_08A631A8, x, LINE(3), D_09B0AE20_lobby_task, none);
            func_08891474(D_08A631A8, x, LINE(4), D_09B0AE20_lobby_task, none);
        }
        break;
    case 6: {
        u16 title;
        u16 need;
        u16 have;

        if (*(s16 *)(o + 0x9A) != 0x9B) {
            title = 7;
            need = *(u8 *)(o + 0x9E);
        } else {
            title = 8;
            need = 1;
        }
        have = func_0885C33C(D_08A62C50, *(s16 *)(o + 0x9A));
        func_0882FC50(D_089CBBEC, &panel.frame, SYS(D_089AC834[title]), 0xFF);
        func_08890E38(D_08A631A8, 0);
        func_08891474(D_08A631A8, panel.x, LINE(1), D_09B0AE20_lobby_task, func_08851528(D_089CC438, *(s16 *)(o + 0x9A)));
        func_08891474(D_08A631A8, x, LINE(3), D_09B0AED8_lobby_task, need);
        func_09AE49D0_lobby_task(o, x, LINE(4), 0, *(u16 *)(o + 0x9A), have);
        break;
    }
    }
}
