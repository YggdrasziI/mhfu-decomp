/* unit_09A878D0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A878D0_lobby_task.
 */
#include "unk_lobby.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

typedef struct {
    char pad0[0x58];
    u16 unk58;
    u8 unk5A;
    char pad5B[5];
    s16 unk60;
    s16 unk62;
    char pad64[2];
    s8 unk66;
    s8 unk67;
    char pad68;
    s8 unk69;
    char pad6A;
    s8 unk6B;
    char *unk6C;
    s32 unk70;
    char pad74[0xC];
    u16 unk80[13][80];
    char pad8A0[0xD];
    s8 unk8AD[13];
    char pad8BA[0x10];
    s16 unk8CA;
} Menu;

extern Unk089CC438 *D_089CC438;
extern Unk09B22D70 *D_09B22D70_lobby_task;

extern u16 func_0884FB6C(Unk089CC438 *);
extern void func_09A7BA50_lobby_task(Unk09B22D70 *, s32);
extern s32 func_09A7BE60_lobby_task(Unk09B22D70 *, s32, s32);
extern s8 func_09A87A90_lobby_task(Menu *);
extern s8 func_09A87AF8_lobby_task(Menu *, s8);

s32 func_09A878D0_lobby_task(Menu *arg0) {
    u16 pad = func_0884FB6C(D_089CC438);
    s16 sel;

    if (pad & 0x4000) {
        sel = arg0->unk62;
        switch (arg0->unk69) {
        case 0:
            if (sel >= 6) {
                sel += 3;
            }
            break;
        case 1:
            sel += 6;
            break;
        case 2:
            if (sel >= 5) {
                sel += 6;
            }
            break;
        case 3:
            sel += 5;
            if (sel >= 8) {
                sel += 3;
            }
            break;
        case 4:
            sel += 8;
            break;
        }
        if (func_09A87AF8_lobby_task(arg0, sel) == 0) {
            arg0->unk6B = sel;
            arg0->unk5A = sel;
            func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 0);
            return 0;
        }
        func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 7);
        return 2;
    }
    if (pad & 0x2000) {
        func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 3);
        return 3;
    }
    switch (arg0->unk69) {
    default:
        arg0->unk62 = func_09A7BE60_lobby_task(D_09B22D70_lobby_task, arg0->unk62, func_09A87A90_lobby_task(arg0) + 2);
        break;
    case 0:
    case 1:
        arg0->unk62 = func_09A7BE60_lobby_task(D_09B22D70_lobby_task, arg0->unk62, func_09A87A90_lobby_task(arg0) + 1);
        break;
    }
    return 2;
}
