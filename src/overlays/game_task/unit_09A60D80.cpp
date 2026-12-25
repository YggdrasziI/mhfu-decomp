/* unit_09A60D80: 0x09A60D80-0x09A61180, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A60D80_game_task.
 */
#include "unk_task.h"
#include "unk_parts.h"
#include "unk_sound.h"
#include "unk_stage.h"
#include "unk_game.h"
#pragma optimize_for_size off
typedef int s32;
typedef unsigned short u16;
typedef struct V38_0 { virtual void vfunc_08(); virtual void vfunc_0C(); virtual void vfunc_10(); virtual void vfunc_14(); virtual s32 vfunc_18(u16); } V38_0;
typedef struct Ent { u16 id; u16 pad[3]; } Ent;

extern "C" {

extern Unk08A62D90 *D_08A62D90;
extern Unk08A62D8C *D_08A62D8C;
extern Unk09A4F060 *D_09A4F060;
extern Unk09A4F06C *D_09A4F06C;
extern Unk089CC438 *D_089CC438;
extern V38_0 *D_089CC434;
extern Ent D_09CE4F10[];

extern void func_08886134(Unk08A62D90 *);
extern s32 func_0888606C(Unk08A62D90 *);
extern s32 func_0888607C(Unk08A62D90 *, s32);
extern s32 func_088C6AD4(Unk09A4F060 *);
extern s32 func_08882CFC(Unk08A62D8C *, s32);
extern u16 func_08886124(Unk08A62D90 *);
extern s32 func_08882C9C(Unk08A62D8C *, s32);
extern void func_08882F58(Unk08A62D8C *, s32);
extern void func_08886074(Unk08A62D90 *, u16);
extern void func_08882F04(Unk08A62D8C *, s32, s32);
extern void func_09A65018_game_task(Unk08A62D90 *, u16);
extern s32 func_0888612C(Unk08A62D90 *);
extern s32 func_088CDD24(Unk09A4F06C *);
extern u16 func_09A650D8_game_task(Unk08A62D90 *);
extern s32 func_08881458(Unk08A62D8C *, s32, s32, s32, s32, s32);
extern u16 func_08886048(Unk08A62D90 *);
extern void func_088817E8(Unk08A62D8C *, s32, s32);
extern s32 func_088812B4(Unk08A62D8C *, s32, s32, s32, s32);
extern u16 func_08886050(Unk08A62D90 *, u16);

void func_09A60D80_game_task(Unk09A44C5C *arg0) {
    u16 a;
    u16 b;
    s32 found;
    Ent *e;
    s32 state;
    u16 c;

    func_08886134(D_08A62D90);
    if (func_0888607C(D_08A62D90, func_0888606C(D_08A62D90))) {
        a = func_08882CFC(D_08A62D8C, func_088C6AD4(D_09A4F060) + 0x12);
        b = func_08886124(D_08A62D90);
        for (e = D_09CE4F10, found = 0; e->id != 0xFFFF; e++) {
            if (e->id == D_089CC438->unk6AF0E) {
                found = 1;
                break;
            }
        }
        if (found == 1) {
            if (b != a && func_08882C9C(D_08A62D8C, func_0888606C(D_08A62D90)) >= 0x12) {
                func_08882F58(D_08A62D8C, 0);
                D_08A62D90->unkC = a;
                func_08886074(D_08A62D90, b);
            } else {
                func_08882F04(D_08A62D8C, 0, 1);
            }
        } else {
            func_08882F04(D_08A62D8C, 0, 1);
        }
    } else {
        func_08882F58(D_08A62D8C, 0);
    }
    func_09A65018_game_task(D_08A62D90, D_089CC438->unk6AF0E);
    state = func_0888612C(D_08A62D90);
    if (D_09A4F06C->unk88 == 1 && func_088CDD24(D_09A4F06C)) {
        state = 1;
    }
    switch (state) {
    case 0:
        break;
    case 1:
        if (D_09A4F06C->unk88 == 0) {
            func_08881458(D_08A62D8C, 0x12, func_09A650D8_game_task(D_08A62D90), 0xFFFF, 0xFFFF, 0);
        } else {
            a = func_08886048(D_08A62D90);
            func_088817E8(D_08A62D8C, 0x12, D_089CC434->vfunc_18(a));
            func_088812B4(D_08A62D8C, 0x12, a, 1, 0);
        }
        break;
    case 2:
        func_08881458(D_08A62D8C, 0x13, func_08886050(D_08A62D90, 0), 0xFFFF, 0xFFFF, 0);
        break;
    case 4:
        func_08881458(D_08A62D8C, 0x14, func_08886050(D_08A62D90, 1), 0xFFFF, 0xFFFF, 0);
        break;
    case 3:
        a = func_09A650D8_game_task(D_08A62D90);
        func_08881458(D_08A62D8C, 0x12, a, func_08886050(D_08A62D90, 0), 0xFFFF, 0);
        break;
    case 6:
        a = func_08886050(D_08A62D90, 0);
        func_08881458(D_08A62D8C, 0x13, a, func_08886050(D_08A62D90, 1), 0xFFFF, 0);
        break;
    case 5:
    case 7:
        b = func_09A650D8_game_task(D_08A62D90);
        a = func_08886050(D_08A62D90, 0);
        func_08881458(D_08A62D8C, 0x12, b, a, func_08886050(D_08A62D90, 1), 0);
        break;
    }
}

}
