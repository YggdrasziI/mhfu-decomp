/* unit_09B59C40: 0x09B59C40-0x09B59E00, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B59C40_game_task.
 */
#include "unk_objects.h"
#include "unk_nodes.h"

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern Unk09C18FD0 *D_09C18FD0_game_task;
extern "C" void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern "C" u8 func_08864348(f32, char *, s32);
extern "C" void func_09B585A0_game_task(UnkObj_A *);
extern "C" void func_09B63D30_game_task(Unk09C18FD0 *, UnkObj_A *, s32, s32, s32, s32, s32);

/* func_09B59C40_game_task: three-step state machine on the byte at +0x1D5;
 * the s8 argument selects the timer at +0x414 (0x28, 0x32 or 0x3C).
 */
extern "C" void func_09B59C40_game_task(char *o, s8 kind) {
    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        (*(u8 *)(o + 0x1D5))++;
        o[0x1D6] = 0;
        o[0x280] = 2;
        switch (kind) {
        case 0:
            *(s32 *)(o + 0x414) = 0x28;
            break;
        case 1:
            *(s32 *)(o + 0x414) = 0x32;
            break;
        case 2:
            *(s32 *)(o + 0x414) = 0x3C;
            break;
        }
        func_09AC5228_game_task((UnkObj_A *)o, 0xE, 0, 0);
        break;
    case 1:
        if (--*(s32 *)(o + 0x414) <= 0) {
            (*(u8 *)(o + 0x1D5))++;
            func_09AC5228_game_task((UnkObj_A *)o, 0xF, 0, 0);
        }
        break;
    case 2:
        if (!((bool)(*(u16 *)(o + 0xBC) & 1) != 0)) {
            func_09B585A0_game_task((UnkObj_A *)o);
        } else if ((u8)func_08864348(8.0f, o + 0x80, 0) != 0) {
            switch (kind) {
            case 0:
                func_09B63D30_game_task(D_09C18FD0_game_task, (UnkObj_A *)o, 0x13, 0x18, 0, 0x2000, 0);
                break;
            case 1:
                func_09B63D30_game_task(D_09C18FD0_game_task, (UnkObj_A *)o, 0x13, 0x18, 0, 0x2000, 0);
                break;
            case 2:
                func_09B63D30_game_task(D_09C18FD0_game_task, (UnkObj_A *)o, 0x13, 0x18, 0, 0x2000, 0);
                break;
            }
        }
        break;
    }
}
