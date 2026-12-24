/* unit_09A609F8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A609F8_lobby_task.
 */
#include "unk_lobby.h"
#include "unk_ui.h"

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

extern u16 D_08A62C68;
extern u16 D_08A62C6C;
extern u16 D_08A62C70;
extern u16 D_08A62C74;
extern Unk089CBBEC *D_089CBBEC;
extern s32 D_09B02C08_lobby_task[];
extern Unk09B22D70 *D_09B22D70_lobby_task;

extern s32 func_0881C2E4(Unk089CBBEC *, u8 *, u16, u8);
extern s32 func_0881C45C(Unk089CBBEC *, u8 *, u16, u8);
extern u8 func_09A60C00_lobby_task(char *, s32, s32);
extern void func_09A7BA50_lobby_task(Unk09B22D70 *, s32);

s32 func_09A609F8_lobby_task(char *arg0, u16 pad) {
    s32 dir;
    u16 held;
    u16 rel;
    u16 trig;
    u16 rep;

    if (pad & 0x2000) {
        return 3;
    }
    if (pad & 0x4000) {
        switch (*(u8 *)(arg0 + 0x2B)) {
        case 3:
            *(s32 *)(arg0 + 0x30) = D_09B02C08_lobby_task[*(u8 *)(arg0 + 0x2D)];
            func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 0);
            return 2;
        case 4:
            func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 0);
            return 0;
        }
    }
    if (func_0881C2E4(D_089CBBEC, (u8 *)(arg0 + 0x2B), pad, 5) == 0) {
        switch (*(u8 *)(arg0 + 0x2B)) {
        case 0:
        case 1:
        case 2:
            if (*(u8 *)(arg0 + 0x3F) == 0) {
                held = D_08A62C68;
                rel = D_08A62C70;
                trig = D_08A62C6C;
                rep = D_08A62C74;
                dir = 0;
                if (*(u8 *)(arg0 + 0x2C) == 0) {
                    if (rep & 0x80) {
                        dir = -1;
                        if ((trig & 0x80) == 0) {
                            *(u8 *)(arg0 + 0x2C) = 1;
                        }
                    } else if (rep & 0x20) {
                        dir = 1;
                        if ((trig & 0x20) == 0) {
                            *(u8 *)(arg0 + 0x2C) = 1;
                        }
                    }
                } else {
                    if (held & 0x80) {
                        dir = -1;
                    } else if (held & 0x20) {
                        dir = 1;
                    }
                    if (rel & 0xA0) {
                        *(u8 *)(arg0 + 0x2C) = 0;
                    }
                }
                ((u8 *)(arg0 + 0x30))[*(u8 *)(arg0 + 0x2B)] =
                    func_09A60C00_lobby_task(arg0, ((u8 *)(arg0 + 0x30))[*(u8 *)(arg0 + 0x2B)], dir);
            }
            break;
        case 3:
            func_0881C45C(D_089CBBEC, (u8 *)(arg0 + 0x2D), pad, 0x10);
            break;
        }
    }
    return 2;
}
