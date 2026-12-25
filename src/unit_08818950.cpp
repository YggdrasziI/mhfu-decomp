/* unit_08818950: 0x08818950-0x08818C94 (ULES01213)
 *
 * Bounds (hypothesis): 1 function. Same shape as func_0883E4B8, without the last window. The frame record D_0893B0F4 is a global
 * copied whole (member by member in C++).
 */
#include "unk_text.h"
#include "unk_ui.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;

typedef struct Box {
    u8 unk0[0xC];
    s16 x;
    u16 y;
    u16 h;
    u8 unk12[2];
    u16 *ids;
    s32 color;
    u8 unk1C[0xC];
} Box;

typedef struct Frame {
    u16 x;
    u16 y;
    u16 w;
    u16 h;
    u8 b0;
    u8 b1;
    u8 b2;
    u8 b3;
    u16 u;
    u16 v;
    s32 color;
} Frame;

extern "C" {
extern s32 D_0893AA94[];
extern s32 D_0893AAB0[];
extern const Frame D_0893B0F4;
extern char D_0893B108;
extern char D_0893B11C;
extern char D_0893B130;
extern u16 D_089AC600[];
extern u16 D_089AC84C;
extern u16 D_089AC84E;
extern u16 D_089AC9FE;
extern Unk089CC438 *D_089CC438;
extern Unk08A631A8 *D_08A631A8;

extern void sprintf(char *, char *, ...);
extern void func_08819128(Unk089CBBEC *, u8, u16, s32);
extern void func_088197A0(Unk089CBBEC *, s32, s32, s32, s32);
extern void func_0882A9DC(Unk089CBBEC *, u16, u16, s32);
extern void func_0882F580(Unk089CBBEC *, Box *, char *, s32, s32, s32);
extern void func_0882F9A8(Unk089CBBEC *, char *, char *, s32, s32, s32);
extern void func_0882FA24(Box *, char *, char *, s16, s16);
extern void func_0882FC50(Unk089CBBEC *, Frame *, char *, s32);
extern char *func_0885151C(Unk089CC438 *, u16);
extern char *func_08851528(Unk089CC438 *, u16);
extern s32 func_08890E48(Unk08A631A8 *, char *);
extern void func_088915B0(Unk08A631A8 *, s32, s16, s8, char *, ...);
}

extern "C" void func_08818950(Unk089CBBEC *p) {
    s8 lvl;
    s32 n;

    if (p->unk52F <= 2) {
        return;
    }
    func_088197A0(p, p->unk586, D_0893AA94[p->unk52F], 0x10, 0);
    if (p->unk592 == 0) {
        Frame f = D_0893B0F4;

        n = func_08890E48(D_08A631A8, func_0885151C(D_089CC438, D_089AC84C));
        n = n * f.b0;
        f.u = 0xF0 - (n >> 2);
        f.w = ((n >> 1) + 0x20) / 16 * 16;
        f.x = 0xF0 - (f.w >> 1);
        func_0882FC50(p, &f, func_0885151C(D_089CC438, D_089AC84C), 0xFF);
        p->unk530->unk614 &= ~1;
    } else {
        lvl = p->unk593;
        if (lvl < 2) {
            func_0882FC50(p, (Frame *)&D_0893B108, func_08851528(D_089CC438, p->unk590), 0xFF);
        } else {
            char buf[64];

            sprintf(buf, func_0885151C(D_089CC438, D_089AC84E), func_08851528(D_089CC438, p->unk590), lvl);
            func_0882FC50(p, (Frame *)&D_0893B11C, buf, 0xFF);
        }
    }
    func_08819128(p, 1, p->unk58E, -1);
    switch (p->unk52F) {
    case 4:
        if (p->unk5DA == 0) {
            func_0882A9DC(p, 0x10E, 0x50, 0x35);
            func_088915B0(D_08A631A8, 0x120, 0x52, 0, func_0885151C(D_089CC438, D_089AC9FE));
        }
    case 3: {
        Box box;

        func_0882FA24(&box, &D_0893B130, 0, 0, 0);
        box.ids = D_089AC600;
        box.color = D_0893AAB0[p->unk52F];
        func_0882F580(p, &box, 0, p->unk58C, 0xFF, 0);
        break;
    }
    case 5:
        func_0882F9A8(p, &D_0893B130, 0, p->unk537, 0xFF, 0);
    }
}
