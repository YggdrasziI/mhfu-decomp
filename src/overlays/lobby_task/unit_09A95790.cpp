/* unit_09A95790: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A95790_lobby_task.
 */
#include "unk_village.h"
#include "unk_lobby.h"
#include "unk_camera.h"
#include "unk_objects.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern "C" {
extern Unk089CBBE4 *D_089CBBE4;
extern Unk089CC438 *D_089CC438;
extern Unk09CFB798 *D_09CFB798_game_sub;

extern void *memset(void *, int, unsigned int);
extern void func_09ABD3B8_lobby_task(UnkObj_A *, s32, u16);
extern void func_09A959A8_lobby_task(Unk09B22D70 *, UnkObj_A *, s32);
extern void func_088131FC(Unk089CBBE4 *, char *, u8);
extern void func_09ABE3A8_lobby_task(UnkObj_A *);
extern u8 func_09C19580(Unk09CFB798 *, u16);
extern u8 func_0884FB38(Unk089CC438 *, s32);
extern void *func_09A9F320_lobby_task(Unk09B22D70 *, u8);
extern u16 func_09A9F850_lobby_task(Unk09B22D70 *);
void func_09A95790_lobby_task(Unk09B22D70 *p, Unk088CE05C *a1);
}

void func_09A95790_lobby_task(Unk09B22D70 *p, Unk088CE05C *a1) {
    memset((s32 *)&p->unk2C, 0, sizeof(p->unk2C));
    if (a1->unk480 == 0x1D && p->unk1C != 0) {
        return;
    }
    p->unk8 = 1;
    if ((u32)(a1->unk299 - 0x70) < 2) {
        p->unk0 = 6;
    } else {
        p->unk0 = 5;
    }
    func_09ABD3B8_lobby_task(a1, 0, 0x64);
    *(u8 *)&a1->unk484 = 0;
    func_09A959A8_lobby_task(p, a1, 0);
    switch (a1->unk480) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 14:
    case 15:
    case 16:
    case 17:
    case 18:
    case 21:
    case 22:
    case 23:
    case 24:
    case 25:
    case 27:
    case 28:
    case 30:
    case 31:
    case 32:
        func_088131FC(D_089CBBE4, (char *)a1, 0);
        func_09ABE3A8_lobby_task(a1);
        break;
    case 26:
        if (func_09C19580(D_09CFB798_game_sub, 0x5F) == 0) {
            func_088131FC(D_089CBBE4, (char *)a1, 0);
        }
        break;
    case 29:
        if (p->unk1C == 0) {
            if (func_0884FB38(D_089CC438, 0x1D) == 0) {
                *(void **)&p->unk2C = func_09A9F320_lobby_task(p, a1->unk480);
                p->unk2C.unk10 = 4;
                p->unk2C.unk8 = 0;
                p->unk2C.unkC = 0;
                p->unk2C.unkF = a1->unk480;
                p->unk2C.unk12 = func_09A9F850_lobby_task(p);
            }
            p->unk0 = 0xE;
            func_088131FC(D_089CBBE4, (char *)a1, 0);
        }
        break;
    case 8:
    case 9:
    case 10:
    case 11:
    case 12:
    case 13:
    case 19:
    case 20:
        break;
    }
}
