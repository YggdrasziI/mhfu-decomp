/* unit_09A94020: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A94020_lobby_task.
 */
#include "unk_lobby_parts.h"
#include "unk_village.h"

/* Draws the item list: highlighted in state 2, plain in state 3. */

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

extern Unk09CFBBF0 *D_09CFBBF0;

extern void func_09C2B008(Unk09CFBBF0 *, s32, s32, s32, Ent *, s32);

void func_09A94020_lobby_task(Unk09B22D70_12B58 *arg0) {
    switch (*(s8 *)arg0) {
    case 2:
        func_09C2B008(D_09CFBBF0, arg0->unk2, 0x8000C040, 0, (Ent *)((char *)arg0 + 0x10), arg0->unkC);
        break;
    case 3:
        func_09C2B008(D_09CFBBF0, arg0->unk2, 0x80808080, 0, (Ent *)((char *)arg0 + 0x10), arg0->unkC);
        break;
    }
}
