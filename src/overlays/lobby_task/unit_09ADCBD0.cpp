/* unit_09ADCBD0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ADCBD0_lobby_task.
 */
#include "unk_sound.h"
#include "unk_camera.h"
#include "unk_ui.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

/* Main step of the menu: select shows or hides it, then the page list (+0x38
 * is 0) or the open page (+0x36) runs; cancel sets the closing step. */

struct C {
    void func_09ADD010_lobby_task();
};
typedef void (C::*PMF)();

extern "C" {
extern Unk089CBBE4 *D_089CBBE4;
extern Unk089CBBEC *D_089CBBEC;
extern Unk089CC438 *D_089CC438;
extern Unk08A62D8C *D_08A62D8C;

extern u16 func_0884FB6C(Unk089CC438 *);
extern s32 func_0881C2E4(Unk089CBBEC *, u8 *, u16, u8);
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);
extern u16 func_09ADD070_lobby_task(char *, u16);
extern u16 func_09ADD8B8_lobby_task(char *, u16);
extern u16 func_09ADEB30_lobby_task(char *, u16);
extern u16 func_09ADF650_lobby_task(char *, u16);
extern u16 func_09AE2C00_lobby_task(char *, u16);
extern u16 func_09AE2FF0_lobby_task(char *, u16);
extern void func_09AE37F8_lobby_task(char *);
}

#define SOUND(a, b) func_08883988(D_08A62D8C, a, b, 0, 0, 0, 0, 0, 0)
#define U8(k) (*(u8 *)(arg0 + (k)))
#define U16(k) (*(u16 *)(arg0 + (k)))
#define FLAGS (*(s32 *)(arg0 + 0x30))

extern "C" s32 func_09ADCBD0_lobby_task(char *arg0) {
    PMF pm;
    u16 pad;
    u16 ret;

    pad = func_0884FB6C(D_089CC438);
    if (U8(0x34) != 0) {
        pad &= ~8;
    }
    if (pad & 8) {
        U8(0x60) = !U8(0x60);
        if (U8(0x60) != 0) {
            D_089CBBE4->unkAA9 = 0;
            SOUND(0, 0x11);
        } else {
            D_089CBBE4->unkAA9 = 1;
            SOUND(0, 0x13);
        }
    }
    if (U8(0x60) == 0) {
        pad = 0;
    }
    ret = pad;
    switch (U8(0x38)) {
    case 0:
        D_089CBBEC->unk5E8 &= ~4;
        if (ret & 0x2000) {
            break;
        }
        func_0881C2E4(D_089CBBEC, (u8 *)(arg0 + 0x36), pad, 6);
        if (!(ret & 0x4000)) {
            break;
        }
        pad = 0;
        if (U8(0x34) != 0 && U8(0x36) == 3) {
            SOUND(0, 0x15);
            break;
        }
        U8(0x37) = 0;
        U16(0x40) = U16(0x42) = U8(0x46) = 0;
        U8(0x5D) = 0;
        U8(0x54) = 0;
        *(s8 *)(arg0 + 0x5C) = -1;
        U16(0x5A) = 0xFFFF;
        U8(0x5F) = 0;
        U8(0x35) = 0;
        U8(0x38)++;
        U8(0x3A) = 0;
        U8(0x39) = 0;
        D_089CBBEC->unk5FF = 0;
        SOUND(0, 0x13);
        switch (U8(0x36)) {
        case 1:
        case 2:
        case 4:
        case 5:
            FLAGS |= 1;
            break;
        case 3:
            FLAGS |= 2;
            break;
        }
    case 1:
        D_089CBBEC->unk5E8 |= 4;
        switch (U8(0x36)) {
        case 0:
            ret = func_09ADD070_lobby_task(arg0, pad);
            break;
        case 1:
            ret = func_09ADD8B8_lobby_task(arg0, pad);
            break;
        case 2:
            ret = func_09ADEB30_lobby_task(arg0, pad);
            break;
        case 3:
            ret = func_09ADF650_lobby_task(arg0, pad);
            break;
        case 4:
            ret = func_09AE2C00_lobby_task(arg0, pad);
            break;
        case 5:
            ret = func_09AE2FF0_lobby_task(arg0, pad);
            break;
        }
        if (ret & 0x2000) {
            D_089CBBEC->unk5E8 &= ~4;
            ret &= ~0x2000;
            U8(0x38) = 0;
            FLAGS &= ~1;
            FLAGS &= ~2;
            FLAGS &= ~4;
            SOUND(0, 0x14);
        }
        break;
    }
    if (ret & 0x2000) {
        pm = &C::func_09ADD010_lobby_task;
        if (pm) {
            *(PMF *)(arg0 + 0x24) = pm;
        }
    }
    func_09AE37F8_lobby_task(arg0);
    return 1;
}
