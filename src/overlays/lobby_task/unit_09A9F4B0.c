/* unit_09A9F4B0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A9F4B0_lobby_task.
 */
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk089CC438 *D_089CC438;

extern u16 func_0884FB6C(Unk089CC438 *);
extern void func_09A7BA50_lobby_task(char *, s32);
extern s32 func_09A9F480_lobby_task(char *, u16);

/* Input of a message box: the timer at +0x34 is negative while the text is still written;
 * returns 1 when the box is closed or refused. */
s8 func_09A9F4B0_lobby_task(char *arg0, s8 arg1) {
    u16 pad = func_0884FB6C(D_089CC438);
    s32 type = func_09A9F480_lobby_task(arg0, *(u16 *)(arg0 + 0x3C));

    if (*(s32 *)(arg0 + 0x34) >= 0) {
        (*(s32 *)(arg0 + 0x34))++;
    }
    if (*(s8 *)(arg0 + 0x3A) == 0) {
        if (!(arg1 & 1)) {
            if (pad & 0x4000) {
                if (type == 1) {
                    *(s32 *)(arg0 + 0x34) = 0;
                    if (*(s8 *)(arg0 + 0x38) != 1) {
                        if (!(arg1 & 2)) {
                            func_09A7BA50_lobby_task(arg0, 0);
                        }
                    } else {
                        if (!(arg1 & 2)) {
                            func_09A7BA50_lobby_task(arg0, 3);
                        }
                    }
                } else {
                    *(s32 *)(arg0 + 0x34) = 0;
                    if (!(arg1 & 2)) {
                        func_09A7BA50_lobby_task(arg0, 3);
                    }
                }
                return 1;
            }
            if (pad & 0x2000) {
                if (type == 1) {
                    if (*(s8 *)(arg0 + 0x38) != 1) {
                        *(s8 *)(arg0 + 0x38) = 1;
                        func_09A7BA50_lobby_task(arg0, 3);
                    } else {
                        *(s32 *)(arg0 + 0x34) = 0;
                        if (!(arg1 & 2)) {
                            func_09A7BA50_lobby_task(arg0, 3);
                        }
                        return 1;
                    }
                } else {
                    *(s32 *)(arg0 + 0x34) = 0;
                    if (!(arg1 & 2)) {
                        func_09A7BA50_lobby_task(arg0, 3);
                    }
                    return 1;
                }
                return 0;
            }
            if (type == 1) {
                if (pad & 0x80) {
                    if (*(s8 *)(arg0 + 0x38) != 0) {
                        func_09A7BA50_lobby_task(arg0, 1);
                        *(s8 *)(arg0 + 0x38) = 0;
                    }
                } else if (pad & 0x20) {
                    if (*(s8 *)(arg0 + 0x38) != 1) {
                        func_09A7BA50_lobby_task(arg0, 1);
                        *(s8 *)(arg0 + 0x38) = 1;
                    }
                }
            }
        }
    } else {
        if (!(arg1 & 1)) {
            if (pad & 0x6000) {
                *(s32 *)(arg0 + 0x34) = -1;
            }
        }
    }
    return 0;
}
