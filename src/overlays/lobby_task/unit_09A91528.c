/* unit_09A91528: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A91528_lobby_task.
 */
#include "unk_lobby_parts.h"
#include "unk_empty.h"
#include "unk_objects.h"
#include "unk_player.h"
#include "unk_lobby.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct Entry {
    u16 id;
    u16 bag;      /* count held in the bag */
    u16 unk4;
} Entry;

typedef struct Used {
    u16 id;
    u16 bag;
    u16 box;
} Used;

extern Unk089CC438 *D_089CC438;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk08A62C50 *D_08A62C50;
extern u16 D_09B04C08_lobby_task[];
extern Unk09B22D70 *D_09B22D70_lobby_task;

extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern void func_09A95C08_lobby_task(Unk09B22D70 *, UnkObj_A *);
extern s32 func_0885C75C(Unk08A62C50 *, u16 *, s32, void *);
extern u8 func_09A92478_lobby_task(Unk09B22D70_12BB0 *);
extern void func_09A9F840_lobby_task(Unk09B22D70 *, s32, s32);
extern u8 func_0884FB38(Unk089CC438 *, s32);
extern void func_0884FAC4(Unk089CC438 *, s32);
extern void func_09A92C80_lobby_task(Unk09B22D70_12BB0 *);
extern s32 func_09A9F0C0_lobby_task(Unk09B22D70 *, s32);
extern s32 func_09A92A58_lobby_task(Unk09B22D70_12BB0 *);
extern u8 func_09A91D68_lobby_task(Unk09B22D70_12BB0 *, u16);
extern u8 func_09A91D10_lobby_task(Unk09B22D70_12BB0 *, u8);
extern u8 func_09A91D38_lobby_task(Unk09B22D70_12BB0 *, u8);
extern void func_09A92118_lobby_task(Unk09B22D70_12BB0 *);
extern s32 func_09A91B10_lobby_task(Unk09B22D70_12BB0 *);
extern void func_09A91E88_lobby_task(Unk09B22D70_12BB0 *);
extern void func_09A92D50_lobby_task(Unk09B22D70_12BB0 *);
extern void func_09A91AB0_lobby_task(Unk09B22D70_12BB0 *);
extern void func_09A924D0_lobby_task(Unk09B22D70_12BB0 *);

void func_09A91528_lobby_task(Unk09B22D70_12BB0 *o) {
    Unk09B22D70 *m = D_09B22D70_lobby_task;
    char *arg = *(char **)((char *)func_088DCEBC(D_09A4F0C4, D_089CC438->unk28) + 0x2F4);
    Unk089CC438_6A238 *b;

    switch (o->unk0) {
    case 0:
        func_09A95C08_lobby_task((Unk09B22D70 *)m, (UnkObj_A *)arg);
        o->unk4C = func_0885C75C(D_08A62C50, D_09B04C08_lobby_task, 0xF, (Entry *)&o->unk50);
        if (func_09A92478_lobby_task((Unk09B22D70_12BB0 *)o) == 1) {
            func_09A9F840_lobby_task((Unk09B22D70 *)m, 0x14, 0);
            o->unk0 = 8;
        } else if (func_0884FB38(D_089CC438, 0x62) == 0) {
            func_0884FAC4(D_089CC438, 0x62);
            func_09A9F840_lobby_task((Unk09B22D70 *)m, 5, 0);
            o->unk0 = 1;
        } else {
            func_09A9F840_lobby_task((Unk09B22D70 *)m, 8, 0);
            o->unk0 = 2;
        }
        func_09A92C80_lobby_task((Unk09B22D70_12BB0 *)o);
        break;
    case 1:
        if (func_09A9F0C0_lobby_task((Unk09B22D70 *)m, 0) == 0) {
            func_09A9F840_lobby_task((Unk09B22D70 *)m, 8, 0);
            o->unk0 = 2;
        }
        break;
    case 2:
        switch (func_09A9F0C0_lobby_task((Unk09B22D70 *)m, 0)) {
        case 0:
            if (o->unk4C > 0) {
                o->unk3 = 0;
                o->unk0 = 3;
            } else {
                func_09A9F840_lobby_task((Unk09B22D70 *)m, 0x12, 0);
                o->unk0 = 8;
            }
            break;
        case 3:
            func_09A9F840_lobby_task((Unk09B22D70 *)m, 0x10, 0);
            o->unk0 = 8;
            break;
        }
        break;
    case 3:
        o->unk2 = -1;
        o->unk4C = func_0885C75C(D_08A62C50, D_09B04C08_lobby_task, 0xF, (Entry *)&o->unk50);
        if (o->unk4C == 8 && o->unk3 == 8) {
            o->unk3 = 0;
        }
        switch (func_09A92A58_lobby_task((Unk09B22D70_12BB0 *)o)) {
        case 0:
            o->unk2 = 0;
            if (func_09A91D68_lobby_task((Unk09B22D70_12BB0 *)o, ((Entry *)&o->unk50)[o->unk3].id) == 1) {
                o->unk1 = 0;
                o->unk0 = 4;
                if (func_09A91D10_lobby_task((Unk09B22D70_12BB0 *)o, 0) == 1 && func_09A91D38_lobby_task((Unk09B22D70_12BB0 *)o, 0) == 0) {
                    o->unk2 = 0;
                } else if (func_09A91D10_lobby_task((Unk09B22D70_12BB0 *)o, 1) == 1 && func_09A91D38_lobby_task((Unk09B22D70_12BB0 *)o, 1) == 0) {
                    o->unk2 = 1;
                } else {
                    o->unk2 = 2;
                }
            } else if (((Entry *)&o->unk50)[o->unk3].id == 0x44) {
                func_09A92118_lobby_task((Unk09B22D70_12BB0 *)o);
                o->unk4 = 0x1E;
                o->unk1 = 2;
                o->unk0 = 5;
            } else {
                o->unk1 = 1;
                o->unk0 = 4;
                b = &D_089CC438->unk4A0.unk69D98;
                if (func_09A91D10_lobby_task((Unk09B22D70_12BB0 *)o, 0) == 1 && b->unkB0[0].unk2 < 2) {
                    o->unk2 = 0;
                } else if (func_09A91D10_lobby_task((Unk09B22D70_12BB0 *)o, 1) == 1 && b->unkB0[1].unk2 < 2) {
                    o->unk2 = 1;
                } else {
                    o->unk2 = 2;
                }
            }
            break;
        case 3:
            if (o->unk48 == 0) {
                func_09A9F840_lobby_task((Unk09B22D70 *)m, 0x10, 0);
                o->unk0 = 8;
            } else {
                func_09A9F840_lobby_task((Unk09B22D70 *)m, 9, 0);
                o->unk0 = 6;
            }
            break;
        }
        break;
    case 4:
        switch (func_09A91B10_lobby_task((Unk09B22D70_12BB0 *)o)) {
        case 0:
            if (func_09A91D68_lobby_task((Unk09B22D70_12BB0 *)o, ((Entry *)&o->unk50)[o->unk3].id) == 1) {
                func_09A91E88_lobby_task((Unk09B22D70_12BB0 *)o);
                o->unk0 = 3;
            } else {
                func_09A92118_lobby_task((Unk09B22D70_12BB0 *)o);
                o->unk4 = 0x1E;
                o->unk0 = 5;
            }
            break;
        case 3:
            o->unk0 = 3;
            break;
        }
        break;
    case 5:
        if (--o->unk4 <= 0) {
            o->unk0 = 3;
        }
        break;
    case 6:
        switch (func_09A9F0C0_lobby_task((Unk09B22D70 *)m, 0)) {
        case 0:
            func_09A9F840_lobby_task((Unk09B22D70 *)m, 0x10, 0);
            o->unk0 = 8;
            break;
        case 3:
            func_09A9F840_lobby_task((Unk09B22D70 *)m, 0xA, 0);
            o->unk0 = 7;
            break;
        }
        break;
    case 7:
        switch (func_09A9F0C0_lobby_task((Unk09B22D70 *)m, 0)) {
        case 0:
            func_09A92D50_lobby_task((Unk09B22D70_12BB0 *)o);
            func_09A9F840_lobby_task((Unk09B22D70 *)m, 0x10, 0);
            o->unk0 = 8;
            break;
        case 3:
            o->unk3 = 0;
            o->unk0 = 3;
            break;
        }
        break;
    case 8:
        if (func_09A9F0C0_lobby_task((Unk09B22D70 *)m, 0) == 0) {
            func_09A91AB0_lobby_task((Unk09B22D70_12BB0 *)o);
        }
        break;
    }
    func_09A924D0_lobby_task((Unk09B22D70_12BB0 *)o);
}
