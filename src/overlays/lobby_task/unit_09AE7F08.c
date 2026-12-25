/* unit_09AE7F08: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AE7F08_lobby_task.
 */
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

/* 1 when the stack (by default the one under the cursor) can be split. */
u8 func_09AE7F08_lobby_task(Unk09B22D70_A888 *self, Unk089CC438_390 *e) {
    if (e == 0) {
        e = (Unk089CC438_390 *)D_089CC438->unk4A0.unk2F88 + self->unk40[0];
    }
    if (D_0899D19B[e->unk0].v == 0xFF) {
        return 0;
    }
    return e->unk2 != 1;
}
