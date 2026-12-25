/* unit_09B18F40: 0x09B18F40-0x09B19170, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B18F40_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"
#include "unk_nodes.h"

/* func_09B18F40_game_task: three-step state machine on the byte at +0x1D5.
 * Step 0 sets up the motion and the record at +0x790; step 1 waits for two
 * animation frames, updates the angle record and moves to the next step
 * once +0x204 reaches +0x2CC; step 2 calls func_09B16F60_game_task unless
 * bit 0 of +0xBC is set. Names and structures are hypotheses read from the
 * code.
 */
typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern "C" {
extern Unk09C18FD0 *D_09C18FD0_game_task;

extern u8 func_08864348(float, UnkObj_A_80 *, s32);
extern u8 func_08864408(float, UnkObj_A_80 *, s32);
extern void func_08865E40(UnkObj_A *);
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09AC8DE0_game_task(UnkObj_A *, char *);
extern u8 func_09AD9B50_game_task(UnkObj_A *, u16, u8);
extern void func_09B16F60_game_task(Unk09AC46B0 *, s32, s32);
extern void func_09B64778_game_task(Unk09C18FD0 *, Unk09AC46B0 *, s32);
void func_09B18F40_game_task(Unk089BC950 *o);
}

void func_09B18F40_game_task(Unk089BC950 *o)
{
    Unk089BC950_790 *sub = &o->unk790;
    s32 flag = 0;

    switch (o->unk1D5) {
    case 0:
        (o->unk1D5)++;
        func_09AC5228_game_task((UnkObj_A *)o, 0x14, 0, 0);
        func_08865E40((UnkObj_A *)o);
        o->unk244 = 75.0f;
        o->unk254 = -10.0f;
        o->unk248 = 100.0f;
        o->unk258 = -0.75f;
        sub->unk0 = 0;
        sub->unk4 = 0;
        sub->unk8 = 0;
        sub->unk10 = 0;
        sub->unk14 = 0;
        sub->unk18 = 0;
        break;
    case 1:
        if (func_08864348(40.0f, &o->unk80, 0)) {
            func_09B64778_game_task(D_09C18FD0_game_task, o, 3);
        }
        if (func_08864408(22.0f, &o->unk80, 0)) {
            o->unk280 = 2;
            sub->unk20 = 0;
            sub->unk24 = o->unk1F4;
            sub->unk28 = 0;
            flag = 1;
            if (o->unk278 & 0xF000000F) {
                sub->unk8 = o->unk248;
                *(s32 *)&o->unk248 = 0;
            }
            func_09AC8DE0_game_task((UnkObj_A *)o, (char *)&sub->unk20);
            if (sub->unk8 != 0.0f) {
                o->unk248 = sub->unk8;
                sub->unk8 = 0.0f;
            }
            if (o->unk248 < 10.0f) {
                o->unk248 = 10.0f;
                *(s32 *)&o->unk258 = 0;
            }
        }
        if (o->unk637 != 0 && o->unk280 == 2) {
            func_09AD9B50_game_task((UnkObj_A *)o, 0x100, 0);
        }
        if (flag && o->unk204 <= o->unk2CC) {
            (o->unk1D5)++;
            o->unk280 = 0;
            o->unk204 = o->unk2CC;
            func_09AC5228_game_task((UnkObj_A *)o, 0x15, 0, 0);
        }
        break;
    case 2:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            func_09B16F60_game_task((Unk09AC46B0 *)(char *)o, 0, 0);
        }
        break;
    }
}
