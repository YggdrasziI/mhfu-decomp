/* unit_09A61C10: module edit_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A61C10_edit_task.
 */
#include "unk_pad.h"
#include "unk_sound.h"
#include "unk_game.h"

typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned char u8;

extern Unk089CC438 *D_089CC438;
extern Unk08A62C64 *D_08A62C64;
extern s32 D_08A62C6C;
extern Unk08A62D8C *D_08A62D8C;
extern s32 func_088530C4(Unk089CC438 *, char *, s32);
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);
extern void func_09A61150_edit_task(char *, char *, s16, s16);
extern void func_09A61380_edit_task(char *);
extern u8 func_09A660C8_edit_task(char *, char *);

static inline u16 stick_turn(void) {
    u16 r = 0;
    s32 x = *(s8 *)&D_08A62C64->unk2;

    if (x < -0x50) {
        r = 0xFC00;
    } else if (x > 0x50) {
        r = 0x400;
    }
    return r;
}

s32 func_09A61C10_edit_task(char *arg0) {
    u16 turn;

    if ((D_08A62C6C & 0x4000) && *(s32 *)(arg0 + 0x20) == 0) {
        return 0;
    }
    if (D_08A62C6C & 0x2000) {
        return 1;
    }
    if ((D_08A62C6C & 0x4008) && *(s32 *)(arg0 + 0x20) == 7) {
        if (*(u16 *)(arg0 + 0x7E) != 0) {
            if ((u8)func_088530C4(D_089CC438, arg0 + 0x7E, 0) == 0 &&
                func_09A660C8_edit_task(arg0, arg0 + 0x7E) == 0) {
                return 2;
            }
            return 3;
        }
        return 4;
    }
    if (*(s32 *)(arg0 + 0x20) == 5 && (D_08A62C6C & 0x4000)) {
        return 5;
    }
    if (*(s32 *)(arg0 + 0x20) != 7 && (D_08A62C6C & 8)) {
        *(s32 *)(arg0 + 0x20) = 7;
        func_09A61150_edit_task(arg0, *(char **)(arg0 + 0x60), 0, 0);
        func_08883988(D_08A62D8C, 0, 0x17, 0, 0, 0, 0, 0, 0);
        return 6;
    }
    turn = stick_turn();
    *(s32 *)(*(char **)(arg0 + 0x60) + 0x1F4) += turn;
    *(u16 *)(*(char **)(arg0 + 0x60) + 0x320) = *(s32 *)(*(char **)(arg0 + 0x60) + 0x1F4);
    *(s32 *)(*(char **)(arg0 + 0x64) + 0x1F4) += turn;
    *(u16 *)(*(char **)(arg0 + 0x64) + 0x320) = *(s32 *)(*(char **)(arg0 + 0x64) + 0x1F4);
    func_09A61380_edit_task(arg0);
    return 6;
}
