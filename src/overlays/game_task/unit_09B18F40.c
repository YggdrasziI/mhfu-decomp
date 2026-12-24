/* unit_09B18F40: 0x09B18F40-0x09B19170, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B18F40_game_task.
 */
#include "unk_objects.h"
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

extern Unk09C18FD0 *D_09C18FD0_game_task;

extern u8 func_08864348(float, char *, s32);
extern u8 func_08864408(float, char *, s32);
extern void func_08865E40(UnkObj_A *);
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09AC8DE0_game_task(UnkObj_A *, char *);
extern s32 func_09AD9B50_game_task(UnkObj_A *, u16, u8);
extern void func_09B16F60_game_task(UnkObj_A *, s32, s32);
extern void func_09B64778_game_task(Unk09C18FD0 *, UnkObj_A *, s32);

void func_09B18F40_game_task(char *o)
{
    char *sub = o + 0x790;
    s32 flag = 0;

    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        (*(u8 *)(o + 0x1D5))++;
        func_09AC5228_game_task((UnkObj_A *)o, 0x14, 0, 0);
        func_08865E40((UnkObj_A *)o);
        *(f32 *)(o + 0x244) = 75.0f;
        *(f32 *)(o + 0x254) = -10.0f;
        *(f32 *)(o + 0x248) = 100.0f;
        *(f32 *)(o + 0x258) = -0.75f;
        *(s32 *)(sub + 0x0) = 0;
        *(s32 *)(sub + 0x4) = 0;
        *(s32 *)(sub + 0x8) = 0;
        *(s32 *)(sub + 0x10) = 0;
        *(s32 *)(sub + 0x14) = 0;
        *(s32 *)(sub + 0x18) = 0;
        break;
    case 1:
        if (func_08864348(40.0f, o + 0x80, 0)) {
            func_09B64778_game_task(D_09C18FD0_game_task, (UnkObj_A *)o, 3);
        }
        if (func_08864408(22.0f, o + 0x80, 0)) {
            *(u8 *)(o + 0x280) = 2;
            *(s32 *)(sub + 0x20) = 0;
            *(s32 *)(sub + 0x24) = *(s32 *)(o + 0x1F4);
            *(s32 *)(sub + 0x28) = 0;
            flag = 1;
            if (*(u32 *)(o + 0x278) & 0xF000000F) {
                *(f32 *)(sub + 0x8) = *(f32 *)(o + 0x248);
                *(s32 *)(o + 0x248) = 0;
            }
            func_09AC8DE0_game_task((UnkObj_A *)o, sub + 0x20);
            if (*(f32 *)(sub + 0x8) != 0.0f) {
                *(f32 *)(o + 0x248) = *(f32 *)(sub + 0x8);
                *(f32 *)(sub + 0x8) = 0.0f;
            }
            if (*(f32 *)(o + 0x248) < 10.0f) {
                *(f32 *)(o + 0x248) = 10.0f;
                *(s32 *)(o + 0x258) = 0;
            }
        }
        if (*(u8 *)(o + 0x637) != 0 && *(u8 *)(o + 0x280) == 2) {
            func_09AD9B50_game_task((UnkObj_A *)o, 0x100, 0);
        }
        if (flag && *(f32 *)(o + 0x204) <= *(f32 *)(o + 0x2CC)) {
            (*(u8 *)(o + 0x1D5))++;
            *(u8 *)(o + 0x280) = 0;
            *(f32 *)(o + 0x204) = *(f32 *)(o + 0x2CC);
            func_09AC5228_game_task((UnkObj_A *)o, 0x15, 0, 0);
        }
        break;
    case 2:
        if ((s32)((*(u16 *)(o + 0xBC) & 1) != 0) == 0) {
            func_09B16F60_game_task((UnkObj_A *)o, 0, 0);
        }
        break;
    }
}
