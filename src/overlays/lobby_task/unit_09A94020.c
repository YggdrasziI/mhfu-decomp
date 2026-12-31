/* unit_09A94020: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A94020_lobby_task.
 */
#include "unk_lobby_parts.h"
#include "unk_village.h"
#include "unk_types_game_sub.h"

/* Draws the item list: highlighted in state 2, plain in state 3. */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk09CFBBF0 *D_09CFBBF0_game_sub;

extern void func_09C2B008(Unk09CFBBF0 *, s32, s32, s32, Unk09C2B008_4 *, s32);

void func_09A94020_lobby_task(Unk09B22D70_12B58 *arg0) {
    switch (arg0->unk0) {
    case 2:
        func_09C2B008(D_09CFBBF0_game_sub, arg0->unk2, 0x8000C040, 0, (Unk09C2B008_4 *)(&arg0->unk10), arg0->unkC);
        break;
    case 3:
        func_09C2B008(D_09CFBBF0_game_sub, arg0->unk2, 0x80808080, 0, (Unk09C2B008_4 *)(&arg0->unk10), arg0->unkC);
        break;
    }
}
