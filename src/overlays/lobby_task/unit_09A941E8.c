/* unit_09A941E8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A941E8_lobby_task.
 */
#include "unk_lobby_parts.h"
#include "unk_village.h"
#include "unk_empty.h"
#include "unk_objects.h"
#include "unk_player.h"
#include "unk_lobby.h"
#include "unk_game.h"

/* State machine of a dialogue that asks for two units of one item. */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct Ent {
    /* 0x0 */ u16 id;
    /* 0x2 */ u16 unk2;
    /* 0x4 */ u16 unk4;
} Ent;

extern Unk089CC438 *D_089CC438;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern Unk09CFBBF0 *D_09CFBBF0;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk08A62C50 *D_08A62C50;
extern u16 D_09B04D30_lobby_task[];

extern void func_09C2B008(Unk09CFBBF0 *, s32, s32, s32, Ent *, s32);
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern void func_09A95C08_lobby_task(Unk09B22D70 *, UnkObj_A *);
extern s32 func_0885C75C(Unk08A62C50 *, u16 *, s32, Ent *);
extern u8 func_0884FB38(Unk089CC438 *, s32);
extern void func_0884FAC4(Unk089CC438 *, s32);
extern void func_09A9F840_lobby_task(Unk09B22D70 *, s32, s32);
extern s32 func_09A9F0C0_lobby_task(Unk09B22D70 *, s32);
extern void func_09A944B8_lobby_task(Unk09B22D70_12C64 *);
extern void func_09A94488_lobby_task(Unk09B22D70_12C64 *);
extern void func_09A7B988_lobby_task(Unk09B22D70 *);

void func_09A941E8_lobby_task(Unk09B22D70_12C64 *arg0) {
    char *obj = (char *)arg0;
    Unk09B22D70 *m = D_09B22D70_lobby_task;
    char *w = *(char **)((char *)func_088DCEBC(D_09A4F0C4, D_089CC438->unk28) + 0x2F4);

    switch (*(s8 *)obj) {
    case 0:
        func_09A95C08_lobby_task((Unk09B22D70 *)m, (UnkObj_A *)w);
        *(s32 *)(obj + 4) = func_0885C75C(D_08A62C50, D_09B04D30_lobby_task, 1, (Ent *)(obj + 8));
        if (func_0884FB38(D_089CC438, 0x3D) == 1) {
            func_09A9F840_lobby_task((Unk09B22D70 *)m, 0xA, 0);
            *(s8 *)obj = 3;
        } else if (func_0884FB38(D_089CC438, 0x3C) == 0) {
            func_0884FAC4(D_089CC438, 0x3C);
            func_09A9F840_lobby_task((Unk09B22D70 *)m, 0xC, 0);
            *(s8 *)obj = 5;
        } else {
            func_09A9F840_lobby_task((Unk09B22D70 *)m, 5, 0);
            *(s8 *)obj = 1;
        }
        break;
    case 1:
        switch (func_09A9F0C0_lobby_task((Unk09B22D70 *)m, 0)) {
        case 0:
            if (*(s32 *)(obj + 4) <= 0 || *(u16 *)(obj + 0xA) + *(u16 *)(obj + 0xC) < 2) {
                func_09A9F840_lobby_task((Unk09B22D70 *)m, 8, 0);
                *(s8 *)obj = 3;
            } else {
                *(s8 *)obj = 2;
                func_09A9F840_lobby_task((Unk09B22D70 *)m, 7, 0);
                m->unk2C.unk8 = -1;
            }
            break;
        case 3:
            func_09A9F840_lobby_task((Unk09B22D70 *)m, 9, 0);
            *(s8 *)obj = 3;
            break;
        }
        break;
    case 2:
        switch (func_09A9F0C0_lobby_task((Unk09B22D70 *)m, 0)) {
        case 0:
            func_09A944B8_lobby_task((Unk09B22D70_12C64 *)obj);
            *(s8 *)obj = 4;
            break;
        case 3:
            func_09A9F840_lobby_task((Unk09B22D70 *)m, 9, 0);
            *(s8 *)obj = 3;
            break;
        }
        func_09C2B008(D_09CFBBF0, 0, 0x80808080, 0, (Ent *)(obj + 8), *(s32 *)(obj + 4));
        break;
    case 3:
        if (func_09A9F0C0_lobby_task((Unk09B22D70 *)m, 0) == 0) {
            func_09A94488_lobby_task((Unk09B22D70_12C64 *)obj);
        }
        break;
    case 4:
        func_09A7B988_lobby_task((Unk09B22D70 *)m);
        break;
    case 5:
        if (func_09A9F0C0_lobby_task((Unk09B22D70 *)m, 0) == 0) {
            *(s8 *)obj = 4;
        }
        break;
    }
}
