/* unit_09AE7E80: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AE7E80_lobby_task.
 */
#include "unk_equip.h"
#include "unk_box.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct {
    u8 v;
    u8 pad[0x17];
} ItemByte;


extern Unk089CC438 *D_089CC438;
extern ItemByte D_0899D19B[];

extern "C" u8 func_09AE7F08_lobby_task(Unk09B22D70_A888 *, Unk089CC438_390 *);

/* 1 when the pouch has room for two more of the item. */
extern "C" bool func_09AE7E80_lobby_task(Unk09B22D70_A888 *self) {
    char *g = (char *)&D_089CC438->unk4A0;
    char *e;

    if (func_09AE7F08_lobby_task(self, 0) == 0) {
        return 0;
    }
    e = (char *)((Unk089CC438_390 *)(g + 0x3F28) + self->unk46);
    return D_0899D19B[((Unk089CC438_390 *)e)->unk0].v - ((Unk089CC438_390 *)e)->unk2 >= 2;
}
