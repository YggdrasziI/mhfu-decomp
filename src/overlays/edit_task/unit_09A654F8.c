/* unit_09A654F8: module edit_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A654F8_edit_task.
 */
#include "unk_pad.h"
#include "unk_sound.h"
#include "unk_ui.h"
#include "unk_game.h"

typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk089CC438 *D_089CC438;
extern Unk089CBBEC *D_089CBBEC;
extern Unk08A62C64 *D_08A62C64;
extern s32 D_08A62C68;
extern s32 D_08A62C6C;
extern s32 D_08A62C70;
extern s32 D_08A62C74;
extern Unk08A62D8C *D_08A62D8C;
extern s32 D_09A66D80_edit_task[];
extern s32 func_0881C2E4(Unk089CBBEC *, u8 *, u16, u8);
extern s32 func_0881C45C(Unk089CBBEC *, u8 *, u16, u8);
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);
extern s32 func_09A610C8_edit_task(char *, s32, s32, s32, s32);

s32 func_09A654F8_edit_task(u8 *arg0) {
    u8 *p = (u8 *)&D_089CC438->unk4A0;
    s32 step = 0;
    u16 turn;
    s8 x;

    if (D_08A62C6C & 0x4000) {
        if (arg0[0x24] == 3) {
            *(s32 *) (p + 0x1C) = D_09A66D80_edit_task[arg0[0x25]];
            func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
        } else if (arg0[0x24] == 4) {
            func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
            return 1;
        }
    } else if (D_08A62C6C & 0x2000) {
        *(s32 *) (p + 0x1C) = *(s32 *) (arg0 + 0x2C);
        func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
        return 1;
    } else if (func_0881C2E4(D_089CBBEC, arg0 + 0x24, (u16) D_08A62C74, 5) == 0) {
        if (arg0[0x28] == 0) {
            if (D_08A62C74 & 0x80) {
                step = -1;
                if (!(D_08A62C6C & 0x80)) {
                    arg0[0x28] = 1;
                }
            } else if (D_08A62C74 & 0x20) {
                step = 1;
                if (!(D_08A62C6C & 0x20)) {
                    arg0[0x28] = step;
                }
            }
        } else {
            if (D_08A62C68 & 0x80) {
                step = -1;
            } else if (D_08A62C68 & 0x20) {
                step = 1;
            }
            if (D_08A62C70 & 0xA0) {
                arg0[0x28] = 0;
            }
        }
        switch (arg0[0x24]) {
            case 0:
                p[0x1C] = func_09A610C8_edit_task((char *) arg0, p[0x1C], 0, 0xFF, step);
                break;
            case 1:
                p[0x1D] = func_09A610C8_edit_task((char *) arg0, p[0x1D], 0, 0xFF, step);
                break;
            case 2:
                p[0x1E] = func_09A610C8_edit_task((char *) arg0, p[0x1E], 0, 0xFF, step);
                break;
            case 3:
                func_0881C45C(D_089CBBEC, arg0 + 0x25, (u16) D_08A62C74, 0x10);
                break;
            case 4:
                break;
        }
    }
    turn = 0;
    x = *(s8 *)&D_08A62C64->unk2;
    if (x < -0x50) {
        turn = 0xFC00;
    } else if (x > 0x50) {
        turn = 0x400;
    }
    *(s32 *) (*(char **) (arg0 + 0x60) + 0x1F4) += turn;
    *(u16 *) (*(char **) (arg0 + 0x60) + 0x320) = *(s32 *) (*(char **) (arg0 + 0x60) + 0x1F4);
    *(s32 *) (*(char **) (arg0 + 0x64) + 0x1F4) += turn;
    *(u16 *) (*(char **) (arg0 + 0x64) + 0x320) = *(s32 *) (*(char **) (arg0 + 0x64) + 0x1F4);
    return 0;
}
