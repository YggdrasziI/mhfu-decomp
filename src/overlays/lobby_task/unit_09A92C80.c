/* unit_09A92C80: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A92C80_lobby_task.
 */
#include "unk_lobby_parts.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct Block {
    u8 last;      /* 0x00 */
    char pad1[0xAF];
    Unk089CC438_6A2E8 rec[3];   /* 0xB0 */
} Block;

extern Unk089CC438 *D_089CC438;

extern void *memset(void *, int, unsigned int);

void func_09A92C80_lobby_task(Unk09B22D70_12BB0 *o) {
    Unk089CC438_6A2E8 *r = (Unk089CC438_6A2E8 *)D_089CC438->unk4A0.unk69D98.unkB0;

    o->unk3C[0] = r[0].unk0;
    o->unk42[0] = r[0].unk2;
    o->unk3C[1] = r[1].unk0;
    o->unk42[1] = r[1].unk2;
    o->unk3C[2] = r[2].unk0;
    o->unk42[2] = r[2].unk2;
    memset(o->unk6, 0, sizeof(o->unk6));
    o->unk48 = 0;
}
