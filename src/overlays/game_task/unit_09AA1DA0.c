/* unit_09AA1DA0: 0x09AA1DA0-0x09AA2278, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AA1DA0_game_task.
 */
#include "unk_monsters.h"
#include "unk_sound.h"
#include "unk_ui.h"
#include "unk_game.h"

/* func_09AA1DA0_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef signed char s8;
typedef float f32;

typedef struct Obj {
    char pad0[0x80];
    char a80[0x9C - 0x80];
    f32 f9C;
    char padA0[0xBC - 0xA0];
    u16 hBC;
    char padBE[0x1D5 - 0xBE];
    u8 b1D5;
    u8 b1D6;
    u8 b1D7;
    char pad1D8[0x1E6 - 0x1D8];
    u16 h1E6;
    char pad1E8[0x29A - 0x1E8];
    u16 h29A;
    char pad29C[0x2BA - 0x29C];
    s16 h2BA;
    char pad2BC[0x35E - 0x2BC];
    s16 h35E;
    char pad360[0x3F4 - 0x360];
    s32 w3F4;
    char pad3F8[0x410 - 0x3F8];
    s32 w410;
    char pad414[0x472 - 0x414];
    s16 h472;
    char pad474[0x636 - 0x474];
    u8 b636;
    char pad637;
    s32 w638;
    char pad63C[0x64A - 0x63C];
    s16 h64A;
    char pad64C[0x692 - 0x64C];
    s16 h692;
    u16 h694;
} Obj;

#define B(o, k) (*(u8 *)((char *)(o) + (k)))

extern Unk089CC438 *D_089CC438;
extern Unk089CBBEC *D_089CBBEC;
extern Unk08A62D90 *D_08A62D90;
extern Unk09C121B0 *D_09C121B0_game_task;

extern s32 func_088268E0(Unk089CBBEC *, u16 *);
extern void func_09A6F4C0_game_task(Obj *obj, s32 arg1, s16 a, s16 b);
extern void func_08865A64(Obj *, s32);
extern void func_088D5C74(Obj *, s32, s32, s32);
extern u8 func_08864348(float, UnkObj_A_80 *, s32);
extern u8 func_0884FA5C(Unk089CC438 *, s32);
extern s32 func_088D72A4(Obj *, u16, s16, u8);
extern u8 func_08830728(Unk089CBBEC *, s8, s16, s32);
extern s16 func_08831FF8(Unk089CBBEC *, Obj *, u16, s32, u8, s32);
extern void func_08885E3C(Unk08A62D90 *, s16);
extern void func_088862A8(Unk08A62D90 *, s32);
extern void func_09A677F8_game_task(Obj *, s32, s32, s32);
extern void func_0884FAC4(Unk089CC438 *, s32);

static inline char *get_entry(Unk09C121B0 *base, s32 i) {
    if (i < 0 || i >= 20) {
        return 0;
    }
    return (char *)base->unk1220[i];
}

void func_09AA1DA0_game_task(Obj *o) {
    u8 st;
    s32 i;
    s32 j;
    Obj *e;

    if ((s32)(o->h1E6 == D_089CC438->unk28) == 1) {
        func_088268E0(D_089CBBEC, (u16 *)&o->h64A);
    }
    o->h2BA = 2;
    o->h35E = 2;
    st = o->b1D5;
    switch (st) {
    case 0:
        o->b1D5 = st + 1;
        o->b1D6 = 0;
        o->b1D7 = 0;
        o->h472 = 0;
        o->w3F4 = 0;
        func_09A6F4C0_game_task(o, 0, 0, 0);
        func_08865A64(o, 0x80000);
        o->w410 &= ~8;
        for (i = 0; i < 20; i++) {
            e = (Obj *)get_entry(D_09C121B0_game_task, i);
            if (e != 0 && e->h29A == o->h29A &&
                (s32)((e->w638 & 0x40) != 0) == 1 && e->b636 == o->h1E6) {
                o->b1D6 = 1;
                break;
            }
        }
        func_088D5C74(o, 0x327, 2, 0);
        return;
    case 1:
        if (o->b1D6 == 0) {
            if (func_08864348(118.0f, (UnkObj_A_80 *)o->a80, 0)) {
                o->b1D5++;
                func_088D5C74(o, 0x328, 2, 0);
            } else {
                for (j = 0; j < 20; j++) {
                    e = (Obj *)get_entry(D_09C121B0_game_task, j);
                    if (e != 0 && e->h29A == o->h29A &&
                        (s32)((e->w638 & 0x40) != 0) == 1 && e->b636 == o->h1E6) {
                        o->b1D6 = 1;
                        break;
                    }
                }
            }
        } else if (func_08864348(o->f9C, (UnkObj_A_80 *)o->a80, 0) != 0) {
            o->b1D7++;
            if (o->b1D7 >= 2) {
                o->b1D5 = 3;
                o->b1D6 = 0;
                func_088D5C74(o, 0x32A, 4, 0);
                if ((u8)func_0884FA5C(D_089CC438, 1) == 0) {
                    func_088D72A4(o, o->h694, -1, 0);
                }
            }
        }
        break;
    case 2:
    default:
        if ((s32)(o->h1E6 == D_089CC438->unk28) == 1 && o->b1D6 == 0 &&
            func_08864348(104.0f, (UnkObj_A_80 *)o->a80, 0)) {
            o->b1D6 = 1;
            func_088862A8(D_08A62D90, 4);
        }
        if (func_08864348(120.0f, (UnkObj_A_80 *)o->a80, 0)) {
            if ((s32)(o->h1E6 == D_089CC438->unk28) == 1 &&
                (u8)func_0884FA5C(D_089CC438, 1) == 0) {
                func_08830728(D_089CBBEC, 1, 0xB, o->h692);
                if ((s32)(o->h1E6 == D_089CC438->unk28) == 1) {
                    func_08885E3C(D_08A62D90, 0x18F6);
                }
                func_088D72A4(o, o->h694, -1, 0);
                if (func_08831FF8(D_089CBBEC, o, *(u16 *)&o->h692, o->h64A, 0, 1) == 3) {
                    func_08830728(D_089CBBEC, 1, 3, o->h692);
                }
            }
        }
        if (!(o->hBC & 1)) {
            func_09A677F8_game_task(o, 0, 2, 0);
        }
        break;
    case 3:
        if (!(o->hBC & 1)) {
            o->b1D5 = st + 1;
            func_088D5C74(o, 0xD8, 2, 0x24);
        }
        break;
    case 4:
        if (!(o->hBC & 1)) {
            func_09A677F8_game_task(o, 0, 4, 0);
            func_0884FAC4(D_089CC438, 8);
        }
        break;
    }
}
