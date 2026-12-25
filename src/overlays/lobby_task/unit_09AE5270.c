/* unit_09AE5270: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AE5270_lobby_task.
 */
#include "unk_box.h"
#include "unk_game.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern Unk089CC438 *D_089CC438;

extern void func_09AE6AC0_lobby_task(Unk09B22D70_A888 *);
extern void func_09AE7828_lobby_task(Unk09B22D70_A888 *, s32);
extern void func_09AEA9F8_lobby_task(Unk09B22D70_A888 *, s32, char *, s32, s32, s32, s32);
extern u8 func_09AEC338_lobby_task(Unk09B22D70_A888 *, u8 *, s32);

void func_09AE5270_lobby_task(Unk09B22D70_A888 *o) {
    u8 slot = o->unk7F;
    s32 flags;
    char *p;

    p = (char *)&D_089CC438->unk4A0.unk4334[o->unk7F];
    flags = 0;

    switch (o->unk3A) {
    case 0:
        if ((u8)func_09AEC338_lobby_task(o, &slot, 1) == 1) {
            if (slot != o->unk7F) {
                flags |= 1;
            }
        }
        if (*(u16 *)p == 0xFFFF) {
            flags |= 4;
        }
        func_09AE7828_lobby_task(o, 1);
        break;
    case 1:
        if (*(u16 *)p == 0xFFFF) {
            flags |= 4;
        }
        func_09AE6AC0_lobby_task(o);
        break;
    }
    func_09AEA9F8_lobby_task(o, o->unk54, p, o->unk7F, -1, 0x14, flags);
}
