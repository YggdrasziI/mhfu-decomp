/* unit_09AE7AA8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AE7AA8_lobby_task.
 */
#include "unk_box.h"
#include "unk_sound.h"
#include "unk_game.h"

#pragma exceptions off
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern "C" {

extern Unk089CC438 *D_089CC438;
extern u16 D_08A62C68;
extern Unk08A62D8C *D_08A62D8C;

extern s16 func_08850EFC(Unk089CC438 *, s32);
extern s16 func_08850E58(Unk089CC438 *);
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);

#define SE(n) func_08883988(D_08A62D8C, 0, n, 0, 0, 0, 0, 0, 0)

/* Moves a cursor in pages of 100 cells (10 x 10). */
void Unk09B22D70_A888::func_09AE7AA8_lobby_task(u16 *cur, u16 btn, s8 mode) {
    s16 n = func_08850EFC(D_089CC438, *(s16 *)cur);
    s16 page = n / 100;
    s16 cell = n % 100;
    u8 turned = 0;
    s16 max = func_08850E58(D_089CC438);
    u16 pad = D_08A62C68;
    u8 x;
    u8 y;
    s16 v;

    if (this->unk60 == 0) {
        pad = 0;
    }
    switch (mode) {
    case 0:
        if (btn & 0x300) {
            turned = 1;
            if (btn & 0x200) {
                page++;
                if (page >= max) {
                    page = 0;
                }
            } else if (page == 0) {
                page = max - 1;
            } else {
                page--;
            }
        }
        break;
    case 1:
        if ((pad & 0x300) != 0x300) {
            if (((btn & 0x1000) && (pad & 0x200)) || ((pad & 0x1000) && (btn & 0x200))) {
                page++;
                turned = 1;
                if (page >= max) {
                    page = 0;
                }
            }
            if (((btn & 0x1000) && (pad & 0x100)) || ((pad & 0x1000) && (btn & 0x100))) {
                turned = 1;
                if (page == 0) {
                    page = max - 1;
                } else {
                    page--;
                }
            }
        }
        break;
    }
    x = cell % 10;
    y = cell / 10;
    if (btn & 0x80) {
        if (x == 0) {
            x = 9;
        } else {
            x--;
        }
    }
    if (btn & 0x20) {
        if (x >= 9) {
            x = 0;
        } else {
            x++;
        }
    }
    if (btn & 0x10) {
        if (y == 0) {
            y = 9;
        } else {
            y--;
        }
    }
    if (btn & 0x40) {
        if (y >= 9) {
            y = 0;
        } else {
            y++;
        }
    }
    v = x % 10 + page * 100 + y % 10 * 10;
    if (*cur != v) {
        *cur = v;
        if (turned == 0) {
            SE(0x17);
        } else {
            SE(0x11);
        }
    }
}

}
