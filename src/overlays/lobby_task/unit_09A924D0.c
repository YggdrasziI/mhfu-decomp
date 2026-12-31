/* unit_09A924D0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A924D0_lobby_task.
 */
#include "unk_lobby_parts.h"
#include "unk_village.h"
#include "unk_types_game_sub.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct Used {
    u16 id;
    u16 bag;
    u16 box;
} Used;

extern Unk09CFBBF0 *D_09CFBBF0_game_sub;

extern void func_09A92560_lobby_task(Unk09B22D70_12BB0 *);
extern void func_09C2B008(Unk09CFBBF0 *, s32, u32, s32, Unk09C2B008_4 *, s32);

void func_09A924D0_lobby_task(Unk09B22D70_12BB0 *o) {
    u32 color = 0x80808080;

    switch (o->unk0) {
    case 3:
        color = 0x8000C040;
    case 4:
    case 5:
        func_09A92560_lobby_task(o);
        func_09C2B008(D_09CFBBF0_game_sub, o->unk3, color, 1, (Unk09C2B008_4 *)&o->unk50, o->unk4C);
        break;
    }
}
