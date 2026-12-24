/* unit_09A91630: 0x09A91630-0x09A917C8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A91630_game_task.
 */
#include "unk_player.h"
#include "unk_objects.h"
#include "unk_game.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;

extern Unk089CC438 *D_089CC438;
extern Unk09A4F0C4 *D_09A4F0C4;

extern void func_09AA9128_game_task(UnkObj_A *);
extern void func_08865A9C(UnkObj_A *, s32);
extern void func_09A6F4C0_game_task(UnkObj_A *obj, s32 arg1, s16 a, s16 b);
extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern void func_08865CEC(UnkObj_A *arg0, s16 arg1);
extern s32 func_09C556E0(char *, s32, s32, f32 *, s32, s32);
extern void func_09C6B460(char *, s32);
extern void func_088DB534(Unk09A4F0C4 *, u8);
extern void func_088DBE70(Unk09A4F0C4 *, s32);
extern void func_08865D84(UnkObj_A *);

void func_09A91630_game_task(Unk09A652A0 *p) {
    p->unk35E = 10;
    p->unk2BA = 10;
    func_09AA9128_game_task((UnkObj_A *)p);
    p->unk614 &= ~2;
    p->unk614 &= ~0x200;
    p->unk552 = 0;
    func_08865A9C((UnkObj_A *)p, 0x80000);
    p->unk204 = p->unk2CC;
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        func_09A6F4C0_game_task((UnkObj_A *)p, 0, 0, 0);
        func_088D5C74((UnkObj_A *)p, 0xD2, 0, 0);
        func_08865CEC((UnkObj_A *)p, 0);
        func_09C556E0((char *)p, 0x22, 0, (f32 *)((char *)p + 0x200), 1, 0);
        func_08865A9C((UnkObj_A *)p, 2);
        func_08865A9C((UnkObj_A *)p, 0x8000);
        p->unk410 &= ~8;
        p->unk414 = 300;
        if (p->unk1138 != 0) {
            p->unk1138 = 0;
            func_09C6B460((char *)p, 4);
        }
        break;
    case 1:
        if (--p->unk414 <= 0) {
            p->unk1D5 += 1;
        }
        break;
    case 2:
    default:
        if (p->unk1E6 != D_089CC438->unk28) {
            func_088DB534(D_09A4F0C4, p->unk1E6);
            func_088DBE70(D_09A4F0C4, p->unk1E6);
            func_08865D84((UnkObj_A *)p);
        }
        break;
    }
}
