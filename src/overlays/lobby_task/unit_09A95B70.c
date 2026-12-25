/* unit_09A95B70: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A95B70_lobby_task.
 */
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

extern Unk089CC438 *D_089CC438;
extern Unk09A4F0C4 *D_09A4F0C4;

extern UnkObj_A *func_088DCEBC(Unk09A4F0C4 *, s32);
extern void func_09A95C08_lobby_task(Unk09B22D70 *, UnkObj_A *);
extern s32 func_09A9EE50_lobby_task(Unk09B22D70 *, char *);

s32 func_09A95B70_lobby_task(Unk09B22D70 *p) {
    char *o = *(char **)((char *)func_088DCEBC(D_09A4F0C4, D_089CC438->unk28) + 0x2F4);

    if (o == 0) {
        p->unk0 = 0;
        return 3;
    }
    switch (p->unk2C.unkD) {
    case 0:
        func_09A95C08_lobby_task(p, (UnkObj_A *)o);
        p->unk2C.unkD++;
        break;
    case 1:
        return func_09A9EE50_lobby_task(p, o);
    }
    return 2;
}
