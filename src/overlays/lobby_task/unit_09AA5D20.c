/* unit_09AA5D20: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AA5D20_lobby_task.
 */
#include "unk_shop.h"
#include "unk_empty.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct { char pad[0xA8]; Unk089CC438_4C0 box[1]; } Work;

extern Unk089CC438 *D_089CC438;
extern Unk08A62C54 *D_08A62C54;

extern u16 func_08850724(Unk089CC438 *, u8, u16, s16);
extern u8 func_08850C9C(Unk089CC438 *, s32);
extern void func_0885E348(Unk08A62C54 *, s16);
extern void func_0885E3D4(Unk08A62C54 *, s16, s32);
extern void func_0885E478(Unk08A62C54 *, s16, s32);
extern void func_0885E528(Unk08A62C54 *, s16, s32);
extern void func_0885E5C0(Unk08A62C54 *, s16, s32);
extern u8 func_09AA6678_lobby_task(Unk09B23698 *, u8, u16);
extern void func_09AA66D0_lobby_task(Unk09B23698 *);

s32 func_09AA5D20_lobby_task(Unk09B23698 *o, u8 kind, u16 id) {
    Unk089CC438_4A0 *w = &D_089CC438->unk4A0;
    s32 i;

    if (o->unk25 == 1) {
        i = o->unk1C;
        if (kind < 5) {
            w->unkA8[i].unk0 = 1;
            w->unkA8[i].unk1 = kind;
            w->unkA8[i].unk2 = id;
            w->unkA8[i].unk4++;
            if ((u8)func_08850C9C(D_089CC438, i) == 1) {
                func_09AA66D0_lobby_task(o);
            }
        } else if ((u8)func_09AA6678_lobby_task(o, kind, id) == 0) {
            w->unkA8[i].unk0 = 1;
            w->unkA8[i].unk1 = kind;
            w->unkA8[i].unk2 = id;
            w->unkA8[i].unk4 = 0;
            w->unkA8[i].unk6.unk0[0] = 0;
            w->unkA8[i].unk6.unk0[1] = 0;
            w->unkA8[i].unk6.unk0[2] = 0;
            if ((u8)func_08850C9C(D_089CC438, i) == 1) {
                func_09AA66D0_lobby_task(o);
            }
        } else {
            w->unkA8[i].unk0 = 1;
            w->unkA8[i].unk1 = kind;
            w->unkA8[i].unk2 = id;
            switch (o->unk10[o->unk40].unkE) {
            case 0:
                func_0885E348(D_08A62C54, i);
                break;
            case 1:
                func_0885E3D4(D_08A62C54, i, 0);
                break;
            case 2:
                func_0885E3D4(D_08A62C54, i, 1);
                break;
            case 3:
            case 9:
                func_0885E478(D_08A62C54, i, 0);
                break;
            case 4:
            case 10:
                func_0885E478(D_08A62C54, i, 1);
                break;
            case 5:
                func_0885E528(D_08A62C54, i, 0);
                break;
            case 6:
                func_0885E528(D_08A62C54, i, 1);
                break;
            case 7:
                func_0885E5C0(D_08A62C54, i, 0);
                break;
            case 8:
                func_0885E5C0(D_08A62C54, i, 1);
                break;
            }
            if ((u8)func_08850C9C(D_089CC438, i) == 1) {
                func_09AA66D0_lobby_task(o);
            }
        }
    } else {
        i = func_08850724(D_089CC438, kind, id, 0);
    }
    return i;
}
