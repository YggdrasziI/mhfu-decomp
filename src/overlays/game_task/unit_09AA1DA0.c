/* unit_09AA1DA0: 0x09AA1DA0-0x09AA2278, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AA1DA0_game_task.
 */
#include "unk_monsters.h"
#include "unk_sound.h"
#include "unk_ui.h"
#include "unk_game.h"
#include "unk_objects.h"

/* func_09AA1DA0_game_task (game_task.ovl, ULES01213) */

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef signed char s8;
typedef float f32;

extern Unk089CC438 *D_089CC438;
extern Unk089CBBEC *D_089CBBEC;
extern Unk08A62D90 *D_08A62D90;
extern Unk09C121B0 *D_09C121B0_game_task;

extern s32 func_088268E0(Unk089CBBEC *, u16 *);
extern void func_09A6F4C0_game_task(Unk088CE05C *obj, s32 arg1, s16 a, s16 b);
extern void func_08865A64(Unk088CE05C *, s32);
extern void func_088D5C74(Unk088CE05C *, s32, s32, s32);
extern u8 func_08864348(float, UnkObj_A_80 *, s32);
extern u8 func_0884FA5C(Unk089CC438 *, s32);
extern s16 func_088D72A4(Unk088CE05C *, u16, s16, u8);
extern u8 func_08830728(Unk089CBBEC *, s8, s16, s16);
extern s16 func_08831FF8(Unk089CBBEC *, Unk088CE05C *, u16, s32, u8, s16);
extern void func_08885E3C(Unk08A62D90 *, s32);
extern void func_088862A8(Unk08A62D90 *, s32);
extern void func_09A677F8_game_task(Unk088CE05C *, s32, s32, s32);
extern void func_0884FAC4(Unk089CC438 *, s32);

static inline char *get_entry(Unk09C121B0 *base, s32 i) {
    if (i < 0 || i >= 20) {
        return 0;
    }
    return (char *)base->unk1220[i];
}

void func_09AA1DA0_game_task(Unk088CE05C *o) {
    u8 st;
    s32 i;
    s32 j;
    Unk088CE05C *e;

    if ((s32)(o->unk1E6 == D_089CC438->unk28) == 1) {
        func_088268E0(D_089CBBEC, (u16 *)&o->unk64A);
    }
    o->unk2BA = 2;
    o->unk35E = 2;
    st = o->unk1D5;
    switch (st) {
    case 0:
        o->unk1D5 = st + 1;
        o->unk1D6 = 0;
        o->unk1D7 = 0;
        o->unk472 = 0;
        o->unk3F4 = 0;
        func_09A6F4C0_game_task(o, 0, 0, 0);
        func_08865A64(o, 0x80000);
        o->unk410 &= ~8;
        for (i = 0; i < 20; i++) {
            e = (Unk088CE05C *)get_entry(D_09C121B0_game_task, i);
            if (e != 0 && e->unk29A == o->unk29A &&
                (s32)((*(s32 *)&e->unk634[4] & 0x40) != 0) == 1 && e->unk634[2] == o->unk1E6) {
                o->unk1D6 = 1;
                break;
            }
        }
        func_088D5C74(o, 0x327, 2, 0);
        return;
    case 1:
        if (o->unk1D6 == 0) {
            if (func_08864348(118.0f, &o->unk80, 0)) {
                o->unk1D5++;
                func_088D5C74(o, 0x328, 2, 0);
            } else {
                for (j = 0; j < 20; j++) {
                    e = (Unk088CE05C *)get_entry(D_09C121B0_game_task, j);
                    if (e != 0 && e->unk29A == o->unk29A &&
                        (s32)((*(s32 *)&e->unk634[4] & 0x40) != 0) == 1 && e->unk634[2] == o->unk1E6) {
                        o->unk1D6 = 1;
                        break;
                    }
                }
            }
        } else if (func_08864348(o->unk80.unk10[0].unkC, &o->unk80, 0) != 0) {
            o->unk1D7++;
            if (o->unk1D7 >= 2) {
                o->unk1D5 = 3;
                o->unk1D6 = 0;
                func_088D5C74(o, 0x32A, 4, 0);
                if ((u8)func_0884FA5C(D_089CC438, 1) == 0) {
                    func_088D72A4(o, o->unk694, -1, 0);
                }
            }
        }
        break;
    case 2:
    default:
        if ((s32)(o->unk1E6 == D_089CC438->unk28) == 1 && o->unk1D6 == 0 &&
            func_08864348(104.0f, &o->unk80, 0)) {
            o->unk1D6 = 1;
            func_088862A8(D_08A62D90, 4);
        }
        if (func_08864348(120.0f, &o->unk80, 0)) {
            if ((s32)(o->unk1E6 == D_089CC438->unk28) == 1 &&
                (u8)func_0884FA5C(D_089CC438, 1) == 0) {
                func_08830728(D_089CBBEC, 1, 0xB, o->unk692);
                if ((s32)(o->unk1E6 == D_089CC438->unk28) == 1) {
                    func_08885E3C(D_08A62D90, 0x18F6);
                }
                func_088D72A4(o, o->unk694, -1, 0);
                if (func_08831FF8(D_089CBBEC, o, *(u16 *)&o->unk692, o->unk64A, 0, 1) == 3) {
                    func_08830728(D_089CBBEC, 1, 3, o->unk692);
                }
            }
        }
        if (!(o->unk80.unk10[0].unk2C & 1)) {
            func_09A677F8_game_task(o, 0, 2, 0);
        }
        break;
    case 3:
        if (!(o->unk80.unk10[0].unk2C & 1)) {
            o->unk1D5 = st + 1;
            func_088D5C74(o, 0xD8, 2, 0x24);
        }
        break;
    case 4:
        if (!(o->unk80.unk10[0].unk2C & 1)) {
            func_09A677F8_game_task(o, 0, 4, 0);
            func_0884FAC4(D_089CC438, 8);
        }
        break;
    }
}
