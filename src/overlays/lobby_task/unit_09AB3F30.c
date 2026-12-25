/* unit_09AB3F30: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AB3F30_lobby_task.
 */
#include "unk_lobby_parts.h"
#include "unk_village.h"
#include "unk_text.h"
#include "unk_stage.h"
#include "unk_lobby.h"
#include "unk_camera.h"
#include "unk_ui.h"
#include "unk_nodes.h"
#include "unk_objects.h"
#include "unk_game.h"

/* State byte at +0x1D5: aims (angle at +0x320, height at +0x2C4) and draws the prompt. */

#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

extern Unk09CFBBF0 *D_09CFBBF0;
extern Unk09B22D70_12B94 *D_09B23940_lobby_task;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern Unk09A4F060 *D_09A4F060;
extern Unk089CBBE4 *D_089CBBE4;
extern Unk089CBBEC *D_089CBBEC;
extern Unk089CC438 *D_089CC438;
extern Unk08A631A8 *D_08A631A8;
extern Unk09D19760 *D_09D19760;
extern u16 D_09B04DE0_lobby_task[];
extern u16 D_09B05288_lobby_task[];
extern char D_09B07CA8_lobby_task[];

extern void func_088C60FC(Unk09A4F060 *, s32, char *, s32, s32, s32);
extern void func_08813388(Unk089CBBE4 *, s32);
extern void func_08813560(Unk089CBBE4 *, s8, UnkObj_A *, s8);
extern char *func_09C33980(Unk09D19760 *, s32);
extern void func_08890E08(Unk08A631A8 *, s8);
extern void func_08825DA8(Unk089CBBEC *);
extern void func_08890E38(Unk08A631A8 *, s8);
extern void func_08890DE8(Unk08A631A8 *, s8, u8);
extern void func_08891474(Unk08A631A8 *, s16, s16, char *, ...);
extern s32 func_08890E48(Unk08A631A8 *, char *);
extern void func_08838B08(Unk089CBBEC *, s16, s16, s16, s16, u32, u8);
extern void func_0882A9DC(Unk089CBBEC *, u16, u16, s32);
extern void func_09AAEE70_lobby_task(UnkObj_A *, s32, s32, s32);
extern char *func_09A7B790_lobby_task(Unk09B22D70 *, u16);
extern s32 func_09A93AF8_lobby_task(Unk09B22D70_12B94 *);
extern void func_09AB5098_lobby_task(UnkObj_A *);

#define W(o, k) (*(s32 *)((o) + (k)))
#define F(o, k) (*(f32 *)((o) + (k)))
#define H(o, k) (*(s16 *)((o) + (k)))
#define UH(o, k) (*(u16 *)((o) + (k)))
#define B(o, k) (*(u8 *)((o) + (k)))
#define SB(o, k) (*(s8 *)((o) + (k)))

static inline f32 flip(f32 d) {
    if (D_089CC438->unk6ADDF == 2) {
        return -d;
    }
    return d;
}

void func_09AB3F30_lobby_task(char *p) {
    Unk089CBBEC *g;
    char *s;
    char *e;
    s32 i;
    s32 n;
    s32 v;
    s16 w;
    f32 d;

    switch (B(p, 0x1D5)) {
    case 0:
        W(p, 0x614) |= 0x1000;
        B(p, 0x1D5)++;
        break;
    case 1:
        if (W(p, 0x484) & 0x4000) {
            if (F(p, 0x2C4) > 0.0f) {
                n = (u32)(78.0f + 55.0f * (0.02f * F(p, 0x2C4)));
            } else {
                n = (u32)(78.0f + 55.0f * (0.01f * F(p, 0x2C4)));
            }
            func_088C60FC(D_09A4F060, 0, p, n, 0, 0);
            B(p, 0x1D6) = 0x28;
            B(p, 0x1D5)++;
        } else if (W(p, 0x480) & 0xF00000) {
            if (UH(p, 0x49E) >= 0x28) {
                v = 0x4C;
                if (UH(p, 0x49E) >= 0x7B) {
                    W(p, 0x618)++;
                } else {
                    W(p, 0x618) = 0;
                }
                if (UH(p, 0x49E) >= 0x7B && *(u32 *)(p + 0x618) >= 12) {
                    v = 0x190;
                } else if (UH(p, 0x49E) >= 0x5A) {
                    v = 0xD7;
                } else if (UH(p, 0x49E) >= 0x3C) {
                    v = 0x80;
                }
                if (W(p, 0x480) & 0x800000) {
                    B(p, 0x564) = 10;
                    if (D_089CC438->unk6ADDF == 2) {
                        UH(p, 0x320) = UH(p, 0x320) - v;
                    } else {
                        UH(p, 0x320) = UH(p, 0x320) + v;
                    }
                }
                if (W(p, 0x480) & 0x200000) {
                    B(p, 0x564) = 10;
                    if (D_089CC438->unk6ADDF == 2) {
                        UH(p, 0x320) = UH(p, 0x320) + v;
                    } else {
                        UH(p, 0x320) = UH(p, 0x320) - v;
                    }
                }
                if (H(p, 0x320) > 0x238E) {
                    H(p, 0x320) = 0x238E;
                } else if (H(p, 0x320) < -0x71B) {
                    UH(p, 0x320) = -0x71B;
                }
                if (W(p, 0x480) & 0x500000) {
                    d = 4.0f;
                    d = flip(d);
                    if (W(p, 0x480) & 0x100000) {
                        F(p, 0x2C4) += d;
                    } else {
                        F(p, 0x2C4) -= d;
                    }
                    if (F(p, 0x2C4) > 50.0f) {
                        F(p, 0x2C4) = 50.0f;
                    } else if (F(p, 0x2C4) < -100.0f) {
                        F(p, 0x2C4) = -100.0f;
                    }
                    B(p, 0x564) = 5;
                }
            }
        }
        func_09AB5098_lobby_task((UnkObj_A *)p);
        H(p, 0x680) = (s32)(0.5f + 65536.0f * (10.0f * (F(p, 0x2C4) / 100.0f)) / 360.0f);
        g = D_089CBBEC;
        g->unk534 = 9;
        func_08890E08(D_08A631A8, 0);
        func_08825DA8((Unk089CBBEC *)g);
        func_08890E38(D_08A631A8, 0);
        func_08890DE8(D_08A631A8, 14, 14);
        w = 0x78;
        s = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04DE0_lobby_task[0]);
        func_08891474(D_08A631A8, 0x24, 0x12, D_09B07CA8_lobby_task, s,
                      func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B05288_lobby_task[0]));
        s = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B05288_lobby_task[0]);
        if (s != 0) {
            w = (func_08890E48(D_08A631A8, s) + 4) * 7 + 0x24;
        }
        func_08838B08(D_089CBBEC, 0, 0x10, w, 0x10, 0x801D3905, 0);
        func_0882A9DC(D_089CBBEC, 0x10, 0x10, 0x33);
        break;
    case 2:
    default:
        B(p, 0x1D6)--;
        if (B(p, 0x1D6) == 0) {
            func_08813388(D_089CBBE4, 1);
            func_08813560(D_089CBBE4, 0x58, 0, 0);
            n = D_09D19760->unk19030.unk4;
            for (i = 0; i < n; i++) {
                e = func_09C33980(D_09D19760, i);
                if ((u8)((W(e, 0x20) & 0xFF000000) >> 24) == 8) {
                    W(e, 0x48) |= 8;
                }
            }
            B((char *)D_09B23940_lobby_task, 6) = func_09A93AF8_lobby_task(D_09B23940_lobby_task);
            B(p, 0x564) = 0;
            W(p, 0x614) &= ~0x1000;
            D_09CFBBF0->unk8 = 2;
            func_09AAEE70_lobby_task((UnkObj_A *)p, 8, 0x10, 0);
        }
        break;
    }
}
