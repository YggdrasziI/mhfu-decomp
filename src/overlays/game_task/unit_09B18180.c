/* unit_09B18180: 0x09B18180-0x09B18408, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B18180_game_task.
 */
#include "unk_objects.h"
#include "unk_nodes.h"

/* func_09B18180_game_task (game_task.ovl, ULES01213): three-step state
 * machine on +0x1D5. Offsets are raw. */
typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern Unk09C18FD0 *D_09C18FD0_game_task;
extern u8 func_08864348(char *, s32, float);
extern u8 func_08864408(char *, s32, float);
extern void func_08865E40(UnkObj_A *);
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09AC8DE0_game_task(UnkObj_A *, s32 *);
extern void func_09B16F60_game_task(UnkObj_A *, s32, s32);
extern void func_09B64778_game_task(Unk09C18FD0 *, UnkObj_A *, s32);

void func_09B18180_game_task(char *p) {
    char *s = p + 0x790;
    s32 flag = 0;

    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        (*(u8 *)(p + 0x1D5))++;
        p[0x280] = 0;
        func_09AC5228_game_task((UnkObj_A *)p, 0x14, 0, 0);
        func_08865E40((UnkObj_A *)p);
        *(f32 *)(p + 0x244) = 75.0f;
        *(f32 *)(p + 0x254) = -10.0f;
        *(f32 *)(p + 0x248) = 50.0f;
        *(f32 *)(p + 0x258) = -1.5f;
        *(s32 *)(s + 0x20) = 0;
        *(s32 *)(s + 0x28) = 0;
        *(s32 *)(s + 0x0) = 0;
        *(s32 *)(s + 0x4) = 0;
        *(s32 *)(s + 0x8) = 0;
        *(s32 *)(s + 0x10) = 0;
        *(s32 *)(s + 0x14) = 0;
        *(s32 *)(s + 0x18) = 0;
        break;
    case 1:
        if (func_08864348(p + 0x80, 0, 40.0f)) {
            switch (*(u8 *)(p + 0x1E8)) {
            case 0x1B:
                func_09B64778_game_task(D_09C18FD0_game_task, (UnkObj_A *)p, 3);
                break;
            case 0x1C:
                func_09B64778_game_task(D_09C18FD0_game_task, (UnkObj_A *)p, 8);
                break;
            case 0x1F:
                func_09B64778_game_task(D_09C18FD0_game_task, (UnkObj_A *)p, 9);
                break;
            case 0x4D:
                func_09B64778_game_task(D_09C18FD0_game_task, (UnkObj_A *)p, 3);
                break;
            }
        }
        if (func_08864408(p + 0x80, 0, 22.0f)) {
            p[0x280] = 2;
            *(s32 *)(s + 0x24) = *(s32 *)(p + 0x1F4);
            flag = 1;
            if (*(u32 *)(p + 0x278) & 0xF000000F) {
                *(f32 *)(s + 0x8) = *(f32 *)(p + 0x248);
                *(f32 *)(p + 0x248) = 0.0f;
            }
            func_09AC8DE0_game_task((UnkObj_A *)p, (s32 *)(s + 0x20));
            if (*(f32 *)(s + 0x8) != 0.0f) {
                *(f32 *)(p + 0x248) = *(f32 *)(s + 0x8);
                *(f32 *)(s + 0x8) = 0.0f;
            }
            if (*(f32 *)(p + 0x248) < 10.0f) {
                *(f32 *)(p + 0x248) = 10.0f;
                *(f32 *)(p + 0x258) = 0.0f;
            }
        }
        if (flag && *(f32 *)(p + 0x204) <= *(f32 *)(p + 0x2CC)) {
            (*(u8 *)(p + 0x1D5))++;
            p[0x280] = 0;
            *(f32 *)(p + 0x204) = *(f32 *)(p + 0x2CC);
            func_09AC5228_game_task((UnkObj_A *)p, 0x15, 0, 0);
        }
        break;
    case 2:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            func_09B16F60_game_task((UnkObj_A *)p, 0, 0);
        }
        break;
    }
}
