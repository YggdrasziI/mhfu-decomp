/* unit_09AE5448: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AE5448_lobby_task.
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

typedef struct { s16 x, y; u8 a, b, c, d; s16 w; u16 n; s32 unk_0C; u32 color; } Box;
typedef struct { s16 w[6]; s16 x, y, h; u16 n; s16 r[10]; } Out;

extern Unk089CBBEC *D_089CBBEC;
extern Unk089CC438 *D_089CC438;
extern Unk08A631A8 *D_08A631A8;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern char D_09B0AE20_lobby_task[];
extern u32 D_089B7E54[];
extern u16 D_09B050BC_lobby_task;
extern u16 D_09B050C0_lobby_task[];
extern u16 D_09B050D8_lobby_task[];
extern Box D_09B0AF20_lobby_task;
extern Box D_09B0AF38_lobby_task;

extern void func_0882FA24(Out *, Box *, char *, s16, s16);
extern void func_0882F580(Unk089CBBEC *, Out *, char *, s32, s32, s32);
extern void func_08890E38(Unk08A631A8 *, s8);
extern void func_08891474(Unk08A631A8 *, s16, s16, char *, ...);
extern void func_08892148(Unk08A631A8 *, s16, s16, s8, char *, ...);
extern u32 func_088DCB00(void);
extern int sprintf(char *, char *, ...);
extern char *func_09A7B790_lobby_task(Unk09B22D70 *, u16);
extern void func_09AE6698_lobby_task(Unk09B22D70_A888 *, s32);
extern u8 func_09AEE320_lobby_task(Unk09B22D70_A888 *, u8, s32);
extern s32 func_09AEE5A8_lobby_task(Unk09B22D70_A888 *, u8);
extern void func_09AEBD28_lobby_task(Unk09B22D70_A888 *, s32, s32, u8, u8, u8);

#define TXT(id) func_09A7B790_lobby_task(D_09B22D70_lobby_task, id)

typedef union { u8 v; struct { u8 lo : 4, hi : 4; } b; } Kind;
typedef struct { Kind k; u8 b, c, d; } Slot;
typedef struct { char pad[0x6AC3E]; Slot slot[5]; } Save;
typedef union { u32 w; u8 b[4]; } Color;

static inline u8 slotKind(u8 i) {
    Slot s = ((Save *)D_089CC438)->slot[i];

    return s.k.v;
}

static inline u32 slotColor(u32 k) {
    if (k == 11) {
        return func_088DCB00();
    }
    return D_089B7E54[k];
}

void func_09AE5448_lobby_task(Unk09B22D70_A888 *o) {
    Slot cur = *(Slot *)((char *)(o->unk69 * 4) + (s32)(char *)D_089CC438 + 0x6AC3E);
    Out out;
    Kind kind;
    s16 y;

    switch (o->unk66) {
    case 0:
    case 1: {
        Color c;
        s32 i;
        s16 x;
        s32 color;

        func_0882FA24(&out, &D_09B0AF20_lobby_task, 0, 0, 0);
        func_0882F580(D_089CBBEC, &out, 0, o->unk65, 0xFF, 1);
        x = out.x;
        y = out.y;
        for (i = 0; i < 6; i++) {
            color = 0;
            switch (i) {
            case 0:
                if ((u8)func_09AEE320_lobby_task(o, 2, 5) == 0) {
                    color = 9;
                }
                break;
            case 1:
            case 2:
            case 3:
            case 4:
            case 5:
                if ((u8)func_09AEE320_lobby_task(o, 2, func_09AEE5A8_lobby_task(o, i)) == 0) {
                    color = 9;
                }
                kind.v = slotKind(func_09AEE5A8_lobby_task(o, i));
                break;
            }
            if (color == 0 && i != 0) {
                c.w = slotColor(kind.b.lo);
                func_09AEBD28_lobby_task(o, x, y + 1, c.b[0], c.b[1], c.b[2]);
            }
            func_08890E38(D_08A631A8, color);
            func_08891474(D_08A631A8, x + 14, y, D_09B0AE20_lobby_task, TXT(D_09B050D8_lobby_task[i]));
            y += out.h;
        }
        func_08890E38(D_08A631A8, 0);
        break;
    }
    case 2: {
        char title[0x20];
        Color tmp;
        u8 one;
        s8 color;
        s32 sel;
        s32 i;
        s32 i2;

        func_0882FA24(&out, &D_09B0AF38_lobby_task, title, 0, 0);
        if (D_089CC438->unk4A0.unk6A79D & 2) {
            out.w[3] = 0xE0;
            out.n = 12;
        } else {
            out.w[3] = 0xD0;
            out.n = 11;
        }
        sprintf(title, D_09B0AE20_lobby_task, TXT(D_09B050BC_lobby_task));
        func_0882F580(D_089CBBEC, &out, title, o->unk67, 0xFF, 1);
        y = out.y;
        one = 1;
        sel = -1;
        if (o->unk65 == 0) {
            s32 j;

            for (j = 0; j < 5; j++) {
                if ((u8)func_09AEE320_lobby_task(o, 2, (u8)j) == 1) {
                    s32 v;

                    kind.v = slotKind(j);
                    v = ((volatile Kind *)&kind)->b.lo;
                    if (sel != v) {
                        if (sel >= 0) {
                            one = 0;
                            break;
                        }
                        sel = v;
                    }
                }
            }
        } else {
            sel = cur.k.b.lo;
        }
        for (i = 0; i < out.n; i++) {
            color = 0;
            if (one == 1) {
                color = i == sel ? 5 : 0;
            }
            func_08892148(D_08A631A8, (u16)out.x + 0x1C, y, color, TXT(D_09B050C0_lobby_task[i]));
            y += out.h;
        }
        y = (u16)out.y + 1;
        for (i2 = 0; i2 < out.n; i2++) {
            u8 *c;

            if (i2 < 11) {
                c = (u8 *)&D_089B7E54[i2];
            } else {
                tmp.w = func_088DCB00();
                c = tmp.b;
            }
            func_09AEBD28_lobby_task(o, (u16)out.x + 5, y, c[0], c[1], c[2]);
            y += out.h;
        }
        func_09AE6698_lobby_task(o, 2);
        break;
    }
    }
}
