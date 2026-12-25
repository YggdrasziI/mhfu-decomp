/* unit_09AE5050: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AE5050_lobby_task.
 */
#include "unk_box.h"
#include "unk_game.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern Unk089CC438 *D_089CC438;
extern s32 D_09B0ADB0_lobby_task[];

extern void func_09AE6AC0_lobby_task(Unk09B22D70_A888 *);
extern void func_09AE7828_lobby_task(Unk09B22D70_A888 *, s32);
extern s32 func_09AEA558_lobby_task(Unk09B22D70_A888 *, s32);
extern void func_09AEA080_lobby_task(Unk09B22D70_A888 *, s32, s32, s32, char *, s32);
extern void func_09AEA9F8_lobby_task(Unk09B22D70_A888 *, s32, char *, s32, s32, s32, s32);

void func_09AE5050_lobby_task(Unk09B22D70_A888 *o) {
    s32 flags = 0;
    s32 sel = -1;
    char *p = (char *)&D_089CC438->unk4A0.unk4334[o->unk7F];

    switch (o->unk3A) {
    case 0:
        flags |= 1;
        if (*(u16 *)p == 0xFFFF) {
            flags |= 4;
        }
        func_09AE7828_lobby_task(o, 1);
        break;
    case 1:
        sel = o->unk80;
        p = (char *)&o->unkA2;
        flags |= 8;
        func_09AEA080_lobby_task(o, D_09B0ADB0_lobby_task[o->unk80], o->unk82, func_09AEA558_lobby_task(o, D_09B0ADB0_lobby_task[sel]), p, 1);
        func_09AE7828_lobby_task(o, 1);
        break;
    case 2:
        sel = o->unk80;
        p = (char *)&o->unkA2;
        flags |= 0xA;
        func_09AE7828_lobby_task(o, 0);
        func_09AEA080_lobby_task(o, D_09B0ADB0_lobby_task[o->unk80], o->unk82, func_09AEA558_lobby_task(o, D_09B0ADB0_lobby_task[o->unk80]), p, 0);
        break;
    case 3:
        func_09AE6AC0_lobby_task(o);
        sel = o->unk80;
        p = (char *)&o->unkA2;
        flags |= 0xA;
        func_09AEA080_lobby_task(o, D_09B0ADB0_lobby_task[o->unk80], o->unk82, func_09AEA558_lobby_task(o, D_09B0ADB0_lobby_task[sel]), p, 0);
        break;
    case 4:
        func_09AE6AC0_lobby_task(o);
        break;
    case 6:
        func_09AE6AC0_lobby_task(o);
        break;
    case 5:
        break;
    }
    func_09AEA9F8_lobby_task(o, o->unk54, p, o->unk7F, sel, 0x14, flags);
}
