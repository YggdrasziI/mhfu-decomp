/* unit_09AE5978: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AE5978_lobby_task.
 */
#include "unk_box.h"
#include "unk_text.h"
#include "unk_lobby.h"
#include "unk_ui.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Skin {
    u8 head;
    u8 r;
    u8 g;
    u8 b;
} Skin;

typedef union Col {
    u32 w;
    u8 c[4];
} Col;

typedef struct Box {
    u16 tx;
    u16 ty;
    u16 tw;
    u8 unk6[6];
    s16 x;
    s16 y;
    s16 h;
    s16 unk12;
    char *tex;
    s32 color;
    u16 bx;
    u16 by;
    u16 bw;
    u16 bh;
    s16 cx;
} Box;

extern Unk089CBBEC *D_089CBBEC;
extern Unk089CC438 *D_089CC438;
extern Unk08A631A8 *D_08A631A8;
extern const u16 D_089AC57E;
extern u32 D_089B7E54[];
extern u16 D_09B050D8_lobby_task[];
extern char D_09B0AE20_lobby_task[];
extern char D_09B0AF50_lobby_task[];
extern u16 D_09B0AF68_lobby_task[];
extern u16 D_09B0AF6A_lobby_task;
extern char D_09B0AF80_lobby_task[];
extern char D_09B0AF88_lobby_task[];
extern char D_09B0AF90_lobby_task[];
extern char D_09B0AF98_lobby_task[];
extern char D_09B0AFA0_lobby_task[];
extern Unk09B22D70 *D_09B22D70_lobby_task;

extern int sprintf(char *, char *, ...);
extern void func_0882D6F0(Unk089CBBEC *, u16, u16, u16, u16, u8, u8, u8);
extern void func_0882F580(Unk089CBBEC *, Box *, char *, s32, s32, s32);
extern void func_0882F9A8(Unk089CBBEC *, u16 *, char *, s32, s32, s32);
extern void func_0882FA24(Box *, char *, char *, s16, s16);
extern void func_08832684(Unk089CBBEC *, u16, u16, u16, u16, s32);
extern char *func_0885151C(Unk089CC438 *, u16);
extern void func_08890E38(Unk08A631A8 *, s8);
extern void func_08891474(Unk08A631A8 *, s16, s16, char *, ...);
extern u32 func_088DCB00(void);
extern char *func_09A7B790_lobby_task(Unk09B22D70 *, u16);
extern void func_09AE6698_lobby_task(Unk09B22D70_A888 *, s32);
extern void func_09AEBE60_lobby_task(Unk09B22D70_A888 *, s32, s32, s32, s32, s32, u8);
extern u8 func_09AEE320_lobby_task(Unk09B22D70_A888 *, u8, s32);
extern u8 func_09AEE458_lobby_task(Unk09B22D70_A888 *);
extern s32 func_09AEE5A8_lobby_task(Unk09B22D70_A888 *, u8);

static inline Skin get_skin(u8 idx) {
    return ((Skin *)D_089CC438->unk4A0.unk6A79E)[idx];
}

static inline Skin get_skin2(u8 idx) {
    Skin t = *(Skin *)((char *)D_089CC438 + idx * 4 + 0x6AC3E);

    return t;
}

static inline u8 has_flag(u32 x, u32 k) {
    return (x & k) != 0;
}

static inline f32 sin_vfpu(f32 x) {
    f32 r;
    f32 *pr = &r;
    f32 *px = &x;
    asm {
        lv.s S000, 0(px)
        vcst.s S001, VFPU_2_PI
        vmul.s S000, S000, S001
        vsin.s S010, S000
        sv.s S010, 0(pr)
    }
    return r;
}

static inline f32 ratio(u8 v) {
    return 0.003921569f * v;
}

static inline void draw_values(s32 px, s32 py, u8 r, u8 g, u8 b) {
    func_08891474(D_08A631A8, px, py, D_09B0AFA0_lobby_task, r);
    func_08891474(D_08A631A8, px + 0x1C, py, D_09B0AFA0_lobby_task, g);
    func_08891474(D_08A631A8, px + 0x38, py, D_09B0AFA0_lobby_task, b);
}

static inline void draw_bars(s32 x, s16 y, Col *val, Col *red, Col *green, Col *blue) {
    s16 h;

    h = 188.0f * ratio(val->c[0]);
    func_0882D6F0(D_089CBBEC, x, y + 0xC0 - h, 0xA, h, red->c[0], red->c[1], red->c[2]);
    h = 188.0f * ratio(val->c[1]);
    func_0882D6F0(D_089CBBEC, x + 0x1C, y + 0xC0 - h, 0xA, h, green->c[0], green->c[1], green->c[2]);
    h = 188.0f * ratio(val->c[2]);
    func_0882D6F0(D_089CBBEC, x + 0x38, y + 0xC0 - h, 0xA, h, blue->c[0], blue->c[1], blue->c[2]);
}

static inline void draw_labels(s32 px, s16 py) {
    func_08891474(D_08A631A8, px, py, D_09B0AF88_lobby_task);
    func_08891474(D_08A631A8, px + 0x1C, py, D_09B0AF90_lobby_task);
    func_08891474(D_08A631A8, px + 0x38, py, D_09B0AF98_lobby_task);
}

void func_09AE5978_lobby_task(Unk09B22D70_A888 *self) {
    Skin cur = get_skin(self->unk69);
    u8 show = 0;

    switch (self->unk66) {
    case 0:
    case 1: {
        Box box;
        Skin skin;
        Col out;
        s16 x;
        s16 y;
        s32 i;
        s32 font;

        func_0882FA24(&box, D_09B0AF50_lobby_task, 0, 0, 0);
        func_0882F580(D_089CBBEC, &box, 0, self->unk65, 0xFF, 1);
        x = box.x;
        y = box.y;
        for (i = 0; i < 6; i++) {
            func_08890E38(D_08A631A8, 0);
            font = 0;
            switch (i) {
            case 0:
                if (func_09AEE320_lobby_task(self, 3, 5) == 0) {
                    font = 9;
                }
                break;
            case 1:
            case 2:
            case 3:
            case 4:
            case 5:
                if (func_09AEE320_lobby_task(self, 3, func_09AEE5A8_lobby_task(self, i)) == 0) {
                    font = 9;
                }
                skin = get_skin2(func_09AEE5A8_lobby_task(self, i));
                break;
            }
            if (font == 0 && i != 0) {
                if (((u32)(skin.head << 24) >> 28) == 1) {
                    out.w = func_088DCB00();
                } else {
                    out.c[0] = skin.r;
                    out.c[1] = skin.g;
                    out.c[2] = skin.b;
                }
                func_09AEBE60_lobby_task(self, x + 1, y + 1, out.c[0], out.c[1], out.c[2], 0);
            }
            func_08890E38(D_08A631A8, font);
            func_08891474(D_08A631A8, x + 0xE, y, D_09B0AE20_lobby_task,
                          func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B050D8_lobby_task[i]));
            y += box.h;
        }
        break;
    }
    case 2:
    case 3:
        show = 1;
        break;
    }
    if (show == 1) {
        char buf[32];
        Col red;
        Col green;
        Col blue;
        Col val;
        Col col;
        u32 *tbl;
        s32 i;
        s32 x;
        s32 x2;
        s32 x3;
        s32 n;
        s32 alpha;
        s16 px;
        s16 py;

        alpha = (u8)(u32)(207.0f + 48.0f * sin_vfpu(6.2831855f * (360.0f * (f32)(D_089CC438->unk1C << 10) / 65536.0f / 360.0f)));
        x = D_09B0AF68_lobby_task[0] + 0x1D;
        x2 = D_09B0AF68_lobby_task[0] + 0xE;
        x3 = D_09B0AF68_lobby_task[0] + 0x70;
        sprintf(buf, D_09B0AF80_lobby_task,
                      func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B050D8_lobby_task[self->unk65]));
        func_0882F9A8(D_089CBBEC, D_09B0AF68_lobby_task, buf, -1, 0xFF, 0);
        switch (self->unk67) {
        case 1:
        case 2:
        case 3:
            func_08832684(D_089CBBEC, x + 4 + (self->unk67 - 1) * 28, D_09B0AF6A_lobby_task + 0x1D, 0xE, 0xC0, alpha);
            break;
        }
        px = x + 7;
        py = D_09B0AF6A_lobby_task + 0xE0;
        draw_labels(px, py);
        px = x;
        if (((u32)(cur.head << 24) >> 28) == 1 || (self->unk65 == 0 && func_09AEE458_lobby_task(self) == 0)) {
            func_08890E38(D_08A631A8, 9);
            blue.w = green.w = red.w = 0xFF808080;
            val.w = 0xFFFFFFFF;
        } else {
            func_08890E38(D_08A631A8, 0);
            red.w = 0xFF0000FF;
            green.w = 0xFF00FF00;
            blue.w = 0xFFFF0000;
            val.c[0] = cur.r;
            val.c[1] = cur.g;
            val.c[2] = cur.b;
            draw_values(px, py + 0xC, cur.r, cur.g, cur.b);
        }
        px = x + 6;
        py = D_09B0AF6A_lobby_task + 0x1B;
        draw_bars(px, py, &val, &red, &green, &blue);
        n = has_flag(D_089CC438->unk4A0.unk6A79D, 2) == 1 ? 12 : 11;
        px = x2;
        py = D_09B0AF6A_lobby_task + 0x24;
        tbl = D_089B7E54;
        for (i = 0; i < n; i++, tbl++) {
            if (i == 11) {
                col.w = func_088DCB00();
            } else {
                col.w = *tbl;
            }
            if (self->unk67 == 0 && i == self->unk68) {
                func_09AEBE60_lobby_task(self, px, py, col.c[0], col.c[1], col.c[2], 1);
            } else {
                func_09AEBE60_lobby_task(self, px, py, col.c[0], col.c[1], col.c[2], 0);
            }
            py += 0xE;
        }
        px = x3;
        py = D_09B0AF6A_lobby_task + 0xC6;
        alpha = 0xFF;
        if (self->unk67 != 4) {
            alpha = 0x80;
        }
        func_08832684(D_089CBBEC, px - 3, py + 1, 0x24, 0x14, alpha);
        func_08890E38(D_08A631A8, 0);
        func_08891474(D_08A631A8, px + 1, py + 5, func_0885151C(D_089CC438, D_089AC57E));
        func_09AE6698_lobby_task(self, 2);
    }
}
